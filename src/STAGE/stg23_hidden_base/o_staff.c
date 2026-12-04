/** Hidden Base rotating staff prop and its break animation. */
#include "assets/stg23D/hidden_base_egg_box_polygon_and_textures_signed_halfwords.inc"

#include "OBJECT/chunk_geometry.h"

char hidden_base_dz_hb_eggbox_base256_label[21] __attribute__((aligned(4))) = "dz_hb_eggbox_base256";

NJS_TEXNAME hidden_base_egg_box_polygon_and_textures_texture_list_names[1] = {
#include "assets/stg23D/hidden_base_egg_box_polygon_and_textures_texture_list_names.inc"
    { hidden_base_egg_box_polygon_and_textures_texture_list_names_fields_0(hidden_base_dz_hb_eggbox_base256_label) },
};

NJS_TEXLIST hidden_base_egg_box_polygon_and_textures_texture_list = {
#include "assets/stg23D/hidden_base_egg_box_polygon_and_textures_texture_list.inc"
    hidden_base_egg_box_polygon_and_textures_texture_list_fields_0(hidden_base_egg_box_polygon_and_textures_texture_list_names)
};

Sint16 hidden_base_egg_box_polygon_and_textures_signed_halfwords[386] = {
ASSET_hidden_base_egg_box_polygon_and_textures_signed_halfwords
};

#include "assets/stg23D/o_staff_part_02.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[51];
    Uint32 end;
} CnkDiffuseStream51;
typedef char CnkDiffuseStream51Layout[(
    sizeof(CnkDiffuseStream51) == 828 &&
    offsetof(CnkDiffuseStream51, header) == 0 &&
    offsetof(CnkDiffuseStream51, range) == 4 &&
    offsetof(CnkDiffuseStream51, vertices) == 8 &&
    offsetof(CnkDiffuseStream51, end) == 824
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CnkDiffuseStream16Layout[(
    sizeof(CnkDiffuseStream16) == 268 &&
    offsetof(CnkDiffuseStream16, header) == 0 &&
    offsetof(CnkDiffuseStream16, range) == 4 &&
    offsetof(CnkDiffuseStream16, vertices) == 8 &&
    offsetof(CnkDiffuseStream16, end) == 264
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef char CnkDiffuseStream18Layout[(
    sizeof(CnkDiffuseStream18) == 300 &&
    offsetof(CnkDiffuseStream18, header) == 0 &&
    offsetof(CnkDiffuseStream18, range) == 4 &&
    offsetof(CnkDiffuseStream18, vertices) == 8 &&
    offsetof(CnkDiffuseStream18, end) == 296
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef char CnkDiffuseStream17Layout[(
    sizeof(CnkDiffuseStream17) == 284 &&
    offsetof(CnkDiffuseStream17, header) == 0 &&
    offsetof(CnkDiffuseStream17, range) == 4 &&
    offsetof(CnkDiffuseStream17, vertices) == 8 &&
    offsetof(CnkDiffuseStream17, end) == 280
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[69];
    Uint32 end;
} CnkDiffuseStream69;
typedef char CnkDiffuseStream69Layout[(
    sizeof(CnkDiffuseStream69) == 1116 &&
    offsetof(CnkDiffuseStream69, header) == 0 &&
    offsetof(CnkDiffuseStream69, range) == 4 &&
    offsetof(CnkDiffuseStream69, vertices) == 8 &&
    offsetof(CnkDiffuseStream69, end) == 1112
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef char CnkDiffuseStream20Layout[(
    sizeof(CnkDiffuseStream20) == 332 &&
    offsetof(CnkDiffuseStream20, header) == 0 &&
    offsetof(CnkDiffuseStream20, range) == 4 &&
    offsetof(CnkDiffuseStream20, vertices) == 8 &&
    offsetof(CnkDiffuseStream20, end) == 328
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CnkDiffuseStream26Layout[(
    sizeof(CnkDiffuseStream26) == 428 &&
    offsetof(CnkDiffuseStream26, header) == 0 &&
    offsetof(CnkDiffuseStream26, range) == 4 &&
    offsetof(CnkDiffuseStream26, vertices) == 8 &&
    offsetof(CnkDiffuseStream26, end) == 424
) ? 1 : -1];
extern char hidden_base_dz_hb_eggbox_base256_label[21];
extern Sint16 hidden_base_egg_box_polygon_and_textures_signed_halfwords[386];
extern CnkDiffuseStream51 hidden_base_stage_vertex_commands_19;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_20;
extern NJS_TEXNAME hidden_base_stage_texture_names_12[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_12;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_20[182];
extern CnkDiffuseStream16 hidden_base_stage_vertex_commands_20;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_21;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_11;
extern NJS_TEXNAME hidden_base_stage_texture_names_13[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_13;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_21[102];
extern CnkDiffuseStream18 hidden_base_stage_vertex_commands_21;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_22;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_22[102];
extern CnkDiffuseStream18 hidden_base_stage_vertex_commands_22;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_23;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_23[102];
extern CnkDiffuseStream17 hidden_base_stage_vertex_commands_23;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_24;
extern NJS_TEXNAME hidden_base_stage_texture_names_14[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_14;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_24[386];
extern CnkDiffuseStream69 hidden_base_stage_vertex_commands_24;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_25;
extern NJS_TEXNAME hidden_base_stage_texture_names_15[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_15;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_25[182];
extern CnkDiffuseStream20 hidden_base_stage_vertex_commands_25;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_26;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_12;
extern NJS_TEXNAME hidden_base_stage_texture_names_16[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_16;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_26[102];
extern CnkDiffuseStream26 hidden_base_stage_vertex_commands_26;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_27;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_27[110];
extern CnkDiffuseStream17 hidden_base_stage_vertex_commands_27;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_28;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_28[102];
extern CnkDiffuseStream26 hidden_base_stage_vertex_commands_28;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_29;
extern NJS_MKEY_A hidden_base_stage_angle_keys[74];
extern NJS_MDATA2 hidden_base_stage_motion_tracks[1];
extern NJS_MOTION hidden_base_stage_motions;

CnkDiffuseStream51 hidden_base_stage_vertex_commands_19 = {
ASSET_hidden_base_stage_vertex_commands_19
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_20 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_20.inc"
    hidden_base_stage_chunk_models_20_fields_0((Sint32*)&hidden_base_stage_vertex_commands_19, hidden_base_egg_box_polygon_and_textures_signed_halfwords)
};

NJS_TEXNAME hidden_base_stage_texture_names_12[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_12.inc"
    { hidden_base_stage_texture_names_12_fields_0(hidden_base_dz_hb_eggbox_base256_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_12 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_12.inc"
    hidden_base_stage_texture_lists_12_fields_0(hidden_base_stage_texture_names_12)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_20[182] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_20
};

CnkDiffuseStream16 hidden_base_stage_vertex_commands_20 = {
ASSET_hidden_base_stage_vertex_commands_20
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_21 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_21.inc"
    hidden_base_stage_chunk_models_21_fields_0((Sint32*)&hidden_base_stage_vertex_commands_20, hidden_base_stage_resource_signed_halfwords_bank_20)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_11 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_11.inc"
    hidden_base_stage_chunk_objects_11_fields_0(&hidden_base_stage_chunk_models_21, NULL, NULL)
};

NJS_TEXNAME hidden_base_stage_texture_names_13[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_13.inc"
    { hidden_base_stage_texture_names_13_fields_0(hidden_base_dz_hb_eggbox_base256_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_13 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_13.inc"
    hidden_base_stage_texture_lists_13_fields_0(hidden_base_stage_texture_names_13)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_21[102] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_21
};

CnkDiffuseStream18 hidden_base_stage_vertex_commands_21 = {
ASSET_hidden_base_stage_vertex_commands_21
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_22 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_22.inc"
    hidden_base_stage_chunk_models_22_fields_0((Sint32*)&hidden_base_stage_vertex_commands_21, hidden_base_stage_resource_signed_halfwords_bank_21)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_22[102] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_22
};

CnkDiffuseStream18 hidden_base_stage_vertex_commands_22 = {
ASSET_hidden_base_stage_vertex_commands_22
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_23 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_23.inc"
    hidden_base_stage_chunk_models_23_fields_0((Sint32*)&hidden_base_stage_vertex_commands_22, hidden_base_stage_resource_signed_halfwords_bank_22)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_23[102] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_23
};

CnkDiffuseStream17 hidden_base_stage_vertex_commands_23 = {
ASSET_hidden_base_stage_vertex_commands_23
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_24 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_24.inc"
    hidden_base_stage_chunk_models_24_fields_0((Sint32*)&hidden_base_stage_vertex_commands_23, hidden_base_stage_resource_signed_halfwords_bank_23)
};

NJS_TEXNAME hidden_base_stage_texture_names_14[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_14.inc"
    { hidden_base_stage_texture_names_14_fields_0(hidden_base_dz_hb_eggbox_base256_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_14 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_14.inc"
    hidden_base_stage_texture_lists_14_fields_0(hidden_base_stage_texture_names_14)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_24[386] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_24
};

CnkDiffuseStream69 hidden_base_stage_vertex_commands_24 = {
ASSET_hidden_base_stage_vertex_commands_24
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_25 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_25.inc"
    hidden_base_stage_chunk_models_25_fields_0((Sint32*)&hidden_base_stage_vertex_commands_24, hidden_base_stage_resource_signed_halfwords_bank_24)
};

NJS_TEXNAME hidden_base_stage_texture_names_15[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_15.inc"
    { hidden_base_stage_texture_names_15_fields_0(hidden_base_dz_hb_eggbox_base256_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_15 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_15.inc"
    hidden_base_stage_texture_lists_15_fields_0(hidden_base_stage_texture_names_15)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_25[182] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_25
};

CnkDiffuseStream20 hidden_base_stage_vertex_commands_25 = {
ASSET_hidden_base_stage_vertex_commands_25
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_26 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_26.inc"
    hidden_base_stage_chunk_models_26_fields_0((Sint32*)&hidden_base_stage_vertex_commands_25, hidden_base_stage_resource_signed_halfwords_bank_25)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_12 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_12.inc"
    hidden_base_stage_chunk_objects_12_fields_0(&hidden_base_stage_chunk_models_26, NULL, NULL)
};

NJS_TEXNAME hidden_base_stage_texture_names_16[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_16.inc"
    { hidden_base_stage_texture_names_16_fields_0(hidden_base_dz_hb_eggbox_base256_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_16 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_16.inc"
    hidden_base_stage_texture_lists_16_fields_0(hidden_base_stage_texture_names_16)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_26[102] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_26
};

CnkDiffuseStream26 hidden_base_stage_vertex_commands_26 = {
ASSET_hidden_base_stage_vertex_commands_26
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_27 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_27.inc"
    hidden_base_stage_chunk_models_27_fields_0((Sint32*)&hidden_base_stage_vertex_commands_26, hidden_base_stage_resource_signed_halfwords_bank_26)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_27[110] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_27
};

CnkDiffuseStream17 hidden_base_stage_vertex_commands_27 = {
ASSET_hidden_base_stage_vertex_commands_27
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_28 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_28.inc"
    hidden_base_stage_chunk_models_28_fields_0((Sint32*)&hidden_base_stage_vertex_commands_27, hidden_base_stage_resource_signed_halfwords_bank_27)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_28[102] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_28
};

CnkDiffuseStream26 hidden_base_stage_vertex_commands_28 = {
ASSET_hidden_base_stage_vertex_commands_28
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_29 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_29.inc"
    hidden_base_stage_chunk_models_29_fields_0((Sint32*)&hidden_base_stage_vertex_commands_28, hidden_base_stage_resource_signed_halfwords_bank_28)
};

NJS_MKEY_A hidden_base_stage_angle_keys[74] = {
ASSET_hidden_base_stage_angle_keys
};

NJS_MDATA2 hidden_base_stage_motion_tracks[1] = {
#include "assets/stg23D/hidden_base_stage_motion_tracks.inc"
    { hidden_base_stage_motion_tracks_fields_0(NULL, hidden_base_stage_angle_keys) },
};

NJS_MOTION hidden_base_stage_motions = {
#include "assets/stg23D/hidden_base_stage_motions.inc"
    hidden_base_stage_motions_fields_0(hidden_base_stage_motion_tracks)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "OBJECT/ef_crash3D.h"

size_assert(ExplosionPiece_t, 32);

extern NJS_TEXLIST hidden_base_egg_box_polygon_and_textures_texture_list;

ExplosionPiece_t hidden_base_stage_resources_explosion_pieces_1[3] = {
#include "assets/stg23D/hidden_base_stage_resources_explosion_pieces_1.inc"
hidden_base_stage_resources_explosion_pieces_1_fields_0(&hidden_base_stage_texture_lists_13, &hidden_base_stage_chunk_models_23, &hidden_base_stage_texture_lists_13, &hidden_base_stage_chunk_models_22, &hidden_base_stage_texture_lists_13, &hidden_base_stage_chunk_models_24)
};

ExplosionPiece_t hidden_base_stage_resources_explosion_pieces_2[3] = {
#include "assets/stg23D/hidden_base_stage_resources_explosion_pieces_2.inc"
hidden_base_stage_resources_explosion_pieces_2_fields_0(&hidden_base_stage_texture_lists_16, &hidden_base_stage_chunk_models_29, &hidden_base_stage_texture_lists_16, &hidden_base_stage_chunk_models_27, &hidden_base_stage_texture_lists_16, &hidden_base_stage_chunk_models_28)
};

NJS_TEXLIST *hidden_base_stage_texture_list_table_4[7] = {
#include "assets/stg23D/hidden_base_stage_texture_list_table_4.inc"
    hidden_base_stage_texture_list_table_4_fields_0(&hidden_base_egg_box_polygon_and_textures_texture_list, &hidden_base_stage_texture_lists_12, &hidden_base_stage_texture_lists_13, &hidden_base_stage_texture_lists_14, &hidden_base_stage_texture_lists_15, &hidden_base_stage_texture_lists_16),
};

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

extern NJS_TEXLIST hidden_base_egg_box_polygon_and_textures_texture_list;
extern NJS_TEXLIST hidden_base_stage_texture_lists_14;
extern NJS_TEXLIST hidden_base_stage_texture_lists_12;
extern NJS_TEXLIST hidden_base_stage_texture_lists_15;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_20;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_25;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_11;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_12;
extern NJS_MOTION hidden_base_stage_motions;
extern CCL_INFO hidden_base_stage_collision_shapes_6[1];
extern task_exec hidden_base_stage_resources_task_callbacks[2];
extern ExplosionPiece_t hidden_base_stage_resources_explosion_pieces_1[3];
extern ExplosionPiece_t hidden_base_stage_resources_explosion_pieces_2[3];
extern s32 hidden_base_o_staff_signed_words;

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
        CCL_Init(tp, hidden_base_stage_collision_shapes_6, 1, 4);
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
        hidden_base_stage_resources_task_callbacks[tp->twp->mode](tp);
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
            njSetTexture(&hidden_base_egg_box_polygon_and_textures_texture_list);
            njCnkDrawDirectModel(&hidden_base_stage_chunk_models_20);
        } else {
            njSetTexture(&hidden_base_stage_texture_lists_14);
            njCnkDrawDirectModel(&hidden_base_stage_chunk_models_25);
        }
        break;
    case 1:
        if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
            njSetTexture(&hidden_base_stage_texture_lists_12);
            njCnkDrawDirectMotion(&hidden_base_stage_chunk_objects_11, &hidden_base_stage_motions,
                                  (f32)tp->twp->wtimer);
        } else {
            njSetTexture(&hidden_base_stage_texture_lists_15);
            njCnkDrawDirectMotion(&hidden_base_stage_chunk_objects_12, &hidden_base_stage_motions,
                                  (f32)tp->twp->wtimer);
        }
        break;
    }
    njPopMatrixEx();
}

void StaffApplyQueuedMode(task *tp)
{
    s32 pending = tp->work.l;

    if (pending != -1) {
        tp->twp->mode = (s8)pending;
        tp->work.l = -1;
    }
}

void StaffQueueMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


/** Keeps the staff turning until a hit starts its fragment effects and break motion. */
void StaffWaitForHit(task *tp)
{
    taskwk *work = tp->twp;
    work->ang.y += tp->twp->ang.z * (1.0 + 0.2 * njCos((Angle)((u32)work->ang.x << 8)));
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
    velocity.x = 0.0f;
    velocity.y = 0.7f;
    velocity.z = 0.0f;
    ground = GetShadowPos(position.x, 1.0f + position.y, position.z, &normal);
    if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
        DebrisCreateFragmentGroup(&position, work->ang.y,
                                  hidden_base_stage_resources_explosion_pieces_1, 3, 0.8f, 0.4f,
                                  ground, &velocity, 80);
    } else {
        DebrisCreateFragmentGroup(&position, work->ang.y,
                                  hidden_base_stage_resources_explosion_pieces_2, 3, 0.8f, 0.4f,
                                  ground, &velocity, 80);
    }
    SE_CallAtPoint(5, NULL, 0, (s16)hidden_base_o_staff_signed_words, &work->pos);
    tp->twp->wtimer = 0;
    SetConditionFlag(tp, 1);
}

void StaffUpdateBreakAnimation(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = work->wtimer;
    u32 frames;

    if (frame >= (frames = hidden_base_stage_motions.nbFrame) - 1) {
        return;
    }
    work->ang.y += tp->twp->ang.z * (1.0 + 0.2 * njCos((Angle)((u32)work->ang.x << 8))) *
                   (f32)((frames - frame) / frames);
    tp->twp->ang.x++;
    tp->twp->wtimer++;
}

#include "assets/stg23D/o_staff.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO hidden_base_stage_collision_shapes_6[1] = {
ASSET_hidden_base_stage_collision_shapes_6
};

#include <samt/sonic/task.h>

extern void StaffWaitForHit(task *tp);
extern void StaffUpdateBreakAnimation(task *tp);

s32 hidden_base_o_staff_signed_words = 50;
task_exec hidden_base_stage_resources_task_callbacks[2] = { StaffWaitForHit, StaffUpdateBreakAnimation };
