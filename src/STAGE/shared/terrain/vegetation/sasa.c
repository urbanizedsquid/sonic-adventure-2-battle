/* The Palmetto draw models share the Dry Lagoon 2P mesh and polygon data. */
#include "assets/stg46D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[88];
    Uint32 end;
} CnkDiffuseStream88;
size_assert(CnkDiffuseStream88,1420);
extern char dry_lagoon_dz_dl_palmetto_leaf128_label_3[23];
extern NJS_POINT3 dry_lagoon_palmetto_render_models_resource_payload_1[88];
extern Uint32 dry_lagoon_palmetto_render_models_resource_payload_2[88];
extern NJS_TEX dry_lagoon_palmetto_render_models_resource_payload_3[132];
extern GJS_ARRAY dry_lagoon_palmetto_render_models_resource_payload_4[4];
extern GJS_MATERIAL dry_lagoon_palmetto_render_models_resource_payload_5[10];
extern Uint8 dry_lagoon_palmetto_render_models_resource_payload_6[480];
extern GJS_MESHSET dry_lagoon_palmetto_render_models_resource_payload_7[1];
extern GJS_MODEL dry_lagoon_palmetto_render_models_model_8;
extern NJS_POINT3 dry_lagoon_palmetto_render_models_resource_payload_9[88];
extern Uint32 dry_lagoon_palmetto_render_models_resource_payload_10[88];
extern NJS_TEX dry_lagoon_palmetto_render_models_resource_payload_11[132];
extern GJS_ARRAY dry_lagoon_palmetto_render_models_resource_payload_12[4];
extern GJS_MATERIAL dry_lagoon_palmetto_render_models_resource_payload_13[10];
extern Uint8 dry_lagoon_palmetto_render_models_resource_payload_14[480];
extern GJS_MESHSET dry_lagoon_palmetto_render_models_resource_payload_15[1];
extern GJS_MODEL dry_lagoon_palmetto_render_models_model_16;
extern NJS_TEXNAME dry_lagoon_palmetto_render_models_resource_payload_17[1];
extern NJS_TEXLIST dry_lagoon_palmetto_render_models_texture_list_18;
extern Sint16 dry_lagoon_palmetto_render_models_resource_payload_19[431];
extern CnkDiffuseStream88 dry_lagoon_palmetto_render_models_resource_payload_20;
extern NJS_CNK_MODEL dry_lagoon_palmetto_render_models_resource_payload_21;
extern NJS_CNK_OBJECT dry_lagoon_palmetto_render_models_chunk_object_22;

char dry_lagoon_dz_dl_palmetto_leaf128_label_3[23] __attribute__((aligned(4))) = "dz_dl_palmetto_leaf128";

NJS_POINT3 dry_lagoon_palmetto_render_models_resource_payload_1[88] = {
ASSET_dry_lagoon_2p_render_objects_positions_01
};

Uint32 dry_lagoon_palmetto_render_models_resource_payload_2[88] = {
ASSET_dry_lagoon_2p_render_objects_colors_01_01
};

NJS_TEX dry_lagoon_palmetto_render_models_resource_payload_3[132] = {
ASSET_dry_lagoon_2p_render_objects_uvs_02_01
};

GJS_ARRAY dry_lagoon_palmetto_render_models_resource_payload_4[4] = {
#include "assets/stg46D/lagoon_2p_render_objects_vertex_components_01.inc"
    { lagoon_2p_render_objects_vertex_components_01_fields_0(dry_lagoon_palmetto_render_models_resource_payload_1) },
    { lagoon_2p_render_objects_vertex_components_01_fields_1(dry_lagoon_palmetto_render_models_resource_payload_2) },
    { lagoon_2p_render_objects_vertex_components_01_fields_2(dry_lagoon_palmetto_render_models_resource_payload_3) },
    { lagoon_2p_render_objects_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_palmetto_render_models_resource_payload_5[10] = {
ASSET_dry_lagoon_2p_render_objects_mesh_materials_01
};

Uint8 dry_lagoon_palmetto_render_models_resource_payload_6[480] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_render_objects_display_list_01
};

GJS_MESHSET dry_lagoon_palmetto_render_models_resource_payload_7[1] = {
#include "assets/stg46D/lagoon_2p_render_objects_opaque_mesh_sets_01.inc"
    { lagoon_2p_render_objects_opaque_mesh_sets_01_fields_0(dry_lagoon_palmetto_render_models_resource_payload_5, dry_lagoon_palmetto_render_models_resource_payload_6) },
};

GJS_MODEL dry_lagoon_palmetto_render_models_model_8 = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_model_01.inc"
    dry_lagoon_2p_render_objects_model_01_fields_0(dry_lagoon_palmetto_render_models_resource_payload_4, NULL, dry_lagoon_palmetto_render_models_resource_payload_7, NULL)
};

NJS_POINT3 dry_lagoon_palmetto_render_models_resource_payload_9[88] = {
ASSET_dry_lagoon_2p_render_objects_positions_02
};

Uint32 dry_lagoon_palmetto_render_models_resource_payload_10[88] = {
ASSET_dry_lagoon_2p_render_objects_colors_01_02
};

NJS_TEX dry_lagoon_palmetto_render_models_resource_payload_11[132] = {
ASSET_dry_lagoon_2p_render_objects_uvs_02_02
};

GJS_ARRAY dry_lagoon_palmetto_render_models_resource_payload_12[4] = {
#include "assets/stg46D/lagoon_2p_render_objects_vertex_components_02.inc"
    { lagoon_2p_render_objects_vertex_components_02_fields_0(dry_lagoon_palmetto_render_models_resource_payload_9) },
    { lagoon_2p_render_objects_vertex_components_02_fields_1(dry_lagoon_palmetto_render_models_resource_payload_10) },
    { lagoon_2p_render_objects_vertex_components_02_fields_2(dry_lagoon_palmetto_render_models_resource_payload_11) },
    { lagoon_2p_render_objects_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_palmetto_render_models_resource_payload_13[10] = {
ASSET_dry_lagoon_2p_render_objects_mesh_materials_02
};

Uint8 dry_lagoon_palmetto_render_models_resource_payload_14[480] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_render_objects_display_list_02
};

GJS_MESHSET dry_lagoon_palmetto_render_models_resource_payload_15[1] = {
#include "assets/stg46D/lagoon_2p_render_objects_opaque_mesh_sets_02.inc"
    { lagoon_2p_render_objects_opaque_mesh_sets_02_fields_0(dry_lagoon_palmetto_render_models_resource_payload_13, dry_lagoon_palmetto_render_models_resource_payload_14) },
};

GJS_MODEL dry_lagoon_palmetto_render_models_model_16 = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_model_02.inc"
    dry_lagoon_2p_render_objects_model_02_fields_0(dry_lagoon_palmetto_render_models_resource_payload_12, NULL, dry_lagoon_palmetto_render_models_resource_payload_15, NULL)
};

NJS_TEXNAME dry_lagoon_palmetto_render_models_resource_payload_17[1] = { { dry_lagoon_dz_dl_palmetto_leaf128_label_3, 0x0u, 0x0u } };

NJS_TEXLIST dry_lagoon_palmetto_render_models_texture_list_18 = { dry_lagoon_palmetto_render_models_resource_payload_17, 1 };

Sint16 dry_lagoon_palmetto_render_models_resource_payload_19[431] = {
ASSET_dry_lagoon_2p_render_objects_polygons
};

CnkDiffuseStream88 dry_lagoon_palmetto_render_models_resource_payload_20 = {
ASSET_dry_lagoon_2p_render_objects_vertices
};

NJS_CNK_MODEL dry_lagoon_palmetto_render_models_resource_payload_21 = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_model.inc"
    dry_lagoon_2p_render_objects_model_fields_0((Sint32*)&dry_lagoon_palmetto_render_models_resource_payload_20, dry_lagoon_palmetto_render_models_resource_payload_19)
};

NJS_CNK_OBJECT dry_lagoon_palmetto_render_models_chunk_object_22 = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_object.inc"
    dry_lagoon_2p_render_objects_object_fields_0(&dry_lagoon_palmetto_render_models_resource_payload_21, NULL, NULL)
};

size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_MDATA2 dry_lagoon_palmetto_render_models_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_palmetto_render_models_motion_tracks.inc"
    { dry_lagoon_palmetto_render_models_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION dry_lagoon_palmetto_render_models_motion = {
#include "assets/stg18D/dry_lagoon_palmetto_render_models_motion.inc"
    dry_lagoon_palmetto_render_models_motion_fields_0(dry_lagoon_palmetto_render_models_motion_tracks)
};

#include "assets/stg18D/sasa_part_02.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR dry_lagoon_stage_vectors_6[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_7[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_8[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_9[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_10[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_11[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_12[88];
extern NJS_MKEY_P dry_lagoon_stage_point_keys_2[7];
extern NJS_MDATA2 dry_lagoon_stage_motion_tracks_3[1];
extern NJS_MOTION dry_lagoon_stage_motions_3;

NJS_VECTOR dry_lagoon_stage_vectors_6[88] = {
ASSET_dry_lagoon_stage_vectors_6
};

NJS_VECTOR dry_lagoon_stage_vectors_7[88] = {
ASSET_dry_lagoon_stage_vectors_7
};

NJS_VECTOR dry_lagoon_stage_vectors_8[88] = {
ASSET_dry_lagoon_stage_vectors_8
};

NJS_VECTOR dry_lagoon_stage_vectors_9[88] = {
ASSET_dry_lagoon_stage_vectors_9
};

NJS_VECTOR dry_lagoon_stage_vectors_10[88] = {
ASSET_dry_lagoon_stage_vectors_10
};

NJS_VECTOR dry_lagoon_stage_vectors_11[88] = {
ASSET_dry_lagoon_stage_vectors_11
};

NJS_VECTOR dry_lagoon_stage_vectors_12[88] = {
ASSET_dry_lagoon_stage_vectors_12
};

NJS_MKEY_P dry_lagoon_stage_point_keys_2[7] = {
#include "assets/stg18D/dry_lagoon_stage_point_keys_2.inc"
    { dry_lagoon_stage_point_keys_2_fields_0(dry_lagoon_stage_vectors_6) },
    { dry_lagoon_stage_point_keys_2_fields_1(dry_lagoon_stage_vectors_7) },
    { dry_lagoon_stage_point_keys_2_fields_2(dry_lagoon_stage_vectors_8) },
    { dry_lagoon_stage_point_keys_2_fields_3(dry_lagoon_stage_vectors_9) },
    { dry_lagoon_stage_point_keys_2_fields_4(dry_lagoon_stage_vectors_10) },
    { dry_lagoon_stage_point_keys_2_fields_5(dry_lagoon_stage_vectors_11) },
    { dry_lagoon_stage_point_keys_2_fields_6(dry_lagoon_stage_vectors_12) },
};

NJS_MDATA2 dry_lagoon_stage_motion_tracks_3[1] = {
#include "assets/stg18D/dry_lagoon_stage_motion_tracks_3.inc"
    { dry_lagoon_stage_motion_tracks_3_fields_0(dry_lagoon_stage_point_keys_2, NULL) },
};

NJS_MOTION dry_lagoon_stage_motions_3 = {
#include "assets/stg18D/dry_lagoon_stage_motions_3.inc"
    dry_lagoon_stage_motions_3_fields_0(dry_lagoon_stage_motion_tracks_3)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

extern char dry_lagoon_dz_dl_palmetto_leaf128_label_3[23];

NJS_TEXNAME dry_lagoon_stage_texture_names_34[1] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_34.inc"
    { dry_lagoon_stage_texture_names_34_fields_0(dry_lagoon_dz_dl_palmetto_leaf128_label_3) },
};

#include "assets/stg18D/sasa_part_03.inc"

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];

typedef char CnkDiffuseStream88Layout[(
    sizeof(CnkDiffuseStream88) == 1420 &&
    offsetof(CnkDiffuseStream88, header) == 0 &&
    offsetof(CnkDiffuseStream88, range) == 4 &&
    offsetof(CnkDiffuseStream88, vertices) == 8 &&
    offsetof(CnkDiffuseStream88, end) == 1416
) ? 1 : -1];
extern NJS_TEXNAME dry_lagoon_stage_texture_names_34[1];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_34;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_33[432];
extern CnkDiffuseStream88 dry_lagoon_stage_vertex_commands_35;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_35;
extern NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_3;

NJS_TEXLIST dry_lagoon_stage_texture_lists_34 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_34.inc"
    dry_lagoon_stage_texture_lists_34_fields_0(dry_lagoon_stage_texture_names_34)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_33[432] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_33
};

CnkDiffuseStream88 dry_lagoon_stage_vertex_commands_35 = {
ASSET_dry_lagoon_stage_vertex_commands_35
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_35 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_35.inc"
    dry_lagoon_stage_chunk_models_35_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_35, dry_lagoon_stage_resource_signed_halfwords_bank_33)
};

NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_3 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_objects_3.inc"
    dry_lagoon_stage_chunk_objects_3_fields_0(&dry_lagoon_stage_chunk_models_35, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

NJS_MDATA2 dry_lagoon_stage_motion_tracks_4[1] = {
#include "assets/stg18D/dry_lagoon_stage_motion_tracks_4.inc"
    { dry_lagoon_stage_motion_tracks_4_fields_0(NULL, NULL) },
};
NJS_MOTION dry_lagoon_stage_motions_4 = {
#include "assets/stg18D/dry_lagoon_stage_motions_4.inc"
    dry_lagoon_stage_motions_4_fields_0(dry_lagoon_stage_motion_tracks_4)
};

#include "assets/stg18D/sasa.inc"

extern NJS_VECTOR dry_lagoon_stage_vectors_13[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_14[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_15[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_16[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_17[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_18[88];
extern NJS_VECTOR dry_lagoon_stage_vectors_19[88];
extern NJS_MKEY_P dry_lagoon_stage_point_keys_3[7];
extern NJS_MDATA2 dry_lagoon_stage_motion_tracks_5[1];
extern NJS_MOTION dry_lagoon_stage_motions_5;

NJS_VECTOR dry_lagoon_stage_vectors_13[88] = {
ASSET_dry_lagoon_stage_vectors_13
};

NJS_VECTOR dry_lagoon_stage_vectors_14[88] = {
ASSET_dry_lagoon_stage_vectors_14
};

NJS_VECTOR dry_lagoon_stage_vectors_15[88] = {
ASSET_dry_lagoon_stage_vectors_15
};

NJS_VECTOR dry_lagoon_stage_vectors_16[88] = {
ASSET_dry_lagoon_stage_vectors_16
};

NJS_VECTOR dry_lagoon_stage_vectors_17[88] = {
ASSET_dry_lagoon_stage_vectors_17
};

NJS_VECTOR dry_lagoon_stage_vectors_18[88] = {
ASSET_dry_lagoon_stage_vectors_18
};

NJS_VECTOR dry_lagoon_stage_vectors_19[88] = {
ASSET_dry_lagoon_stage_vectors_19
};

NJS_MKEY_P dry_lagoon_stage_point_keys_3[7] = {
#include "assets/stg18D/dry_lagoon_stage_point_keys_3.inc"
    { dry_lagoon_stage_point_keys_3_fields_0(dry_lagoon_stage_vectors_13) },
    { dry_lagoon_stage_point_keys_3_fields_1(dry_lagoon_stage_vectors_14) },
    { dry_lagoon_stage_point_keys_3_fields_2(dry_lagoon_stage_vectors_15) },
    { dry_lagoon_stage_point_keys_3_fields_3(dry_lagoon_stage_vectors_16) },
    { dry_lagoon_stage_point_keys_3_fields_4(dry_lagoon_stage_vectors_17) },
    { dry_lagoon_stage_point_keys_3_fields_5(dry_lagoon_stage_vectors_18) },
    { dry_lagoon_stage_point_keys_3_fields_6(dry_lagoon_stage_vectors_19) },
};

NJS_MDATA2 dry_lagoon_stage_motion_tracks_5[1] = {
#include "assets/stg18D/dry_lagoon_stage_motion_tracks_5.inc"
    { dry_lagoon_stage_motion_tracks_5_fields_0(dry_lagoon_stage_point_keys_3, NULL) },
};

NJS_MOTION dry_lagoon_stage_motions_5 = {
#include "assets/stg18D/dry_lagoon_stage_motions_5.inc"
    dry_lagoon_stage_motions_5_fields_0(dry_lagoon_stage_motion_tracks_5)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

extern GJS_MODEL dry_lagoon_palmetto_render_models_model_8;
extern GJS_MODEL dry_lagoon_palmetto_render_models_model_16;
extern NJS_CNK_OBJECT dry_lagoon_palmetto_render_models_chunk_object_22;
extern NJS_CNK_OBJECT dry_lagoon_stage_chunk_objects_3;
extern NJS_TEXLIST dry_lagoon_palmetto_render_models_texture_list_18;
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_34;
extern NJS_MOTION dry_lagoon_palmetto_render_models_motion;
extern NJS_MOTION dry_lagoon_stage_motions_4;
extern NJS_MOTION dry_lagoon_stage_motions_3;

NJS_CNK_OBJECT *dry_lagoon_stage_chunk_object_table[2] = { &dry_lagoon_palmetto_render_models_chunk_object_22, &dry_lagoon_stage_chunk_objects_3 };
GJS_MODEL *dry_lagoon_stage_ginja_model_table[2] = { &dry_lagoon_palmetto_render_models_model_8, &dry_lagoon_palmetto_render_models_model_16 };
NJS_TEXLIST *dry_lagoon_stage_texture_list_table_2[3] = {
#include "assets/stg18D/dry_lagoon_stage_texture_list_table_2.inc"
    dry_lagoon_stage_texture_list_table_2_fields_0(&dry_lagoon_palmetto_render_models_texture_list_18, &dry_lagoon_stage_texture_lists_34),
};
NJS_MOTION *dry_lagoon_stage_motion_table_1[2] = { &dry_lagoon_palmetto_render_models_motion, &dry_lagoon_stage_motions_4 };
NJS_MOTION *dry_lagoon_stage_motion_table_2[2] = { &dry_lagoon_stage_motions_3, &dry_lagoon_stage_motions_5 };
f32 dry_lagoon_sasa_height_factor =
ASSET_lbl_18_data_990C0
;
f32 dry_lagoon_sasa_contains_player_float_four =
ASSET_dry_lagoon_sasa_contains_player_float_four
;


#include <MAIN/ninja_chunk_motion_local.h>
#include <MAIN/sound_voice_api.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

extern GJS_MODEL *dry_lagoon_stage_ginja_model_table[2];
extern NJS_CNK_OBJECT *dry_lagoon_stage_chunk_object_table[2];
extern NJS_MOTION *dry_lagoon_stage_motion_table_1[2];
extern NJS_MOTION *dry_lagoon_stage_motion_table_2[2];
extern NJS_TEXLIST *dry_lagoon_stage_texture_list_table_2[];
extern f32 dry_lagoon_sasa_height_factor;
extern f32 dry_lagoon_sasa_contains_player_float_four;
extern s32 SasaSoundData[6];

void SasaUpdate(task *tp);
void SasaDraw(task *tp);
int SasaContainsPlayer(task *tp);
void ScaledChunkDraw(GJS_MODEL *model, f32 scale);
f32 fabsf(f32 value);

void SasaNoop(task *tp)
{
}

void SasaDestroy(task *tp);

void ObjectSasa(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = SasaDraw;
        tp->exec = SasaUpdate;
        tp->dest = SasaDestroy;
    }
}



void SasaDestroy(task *tp) {}

/* The original reevaluates this after calls, using the current task work. */

void SasaUpdate(task *tp)
{
    struct {
        taskwk *work;
        u32 count;
    } frames;

    if (!CheckRangeOut(tp)) {
        if (tp->work.l == 0) {
            f32 speed;
            if (SasaContainsPlayer(tp) &&
                GetPlayerRunningSpeed(0, &speed) && speed > 0.2f) {
                SE_Call(8, tp, 0, 0);
                SE_SetVoiceVolume(tp, -1, (s8)SasaSoundData[0]);
                tp->work.l = 1;
            }
        } else {
            tp->work.l = (s32)((u32)tp->work.l + 1U);
            frames.work = tp->twp;
            frames.count = dry_lagoon_stage_motion_table_2[(int)fabsf(frames.work->scl.z) % 2]->nbFrame;
            if ((u32)tp->work.l >= frames.count)
                tp->work.l = 0;
        }
    }
}

void SasaDraw(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(dry_lagoon_stage_texture_list_table_2[((int)fabsf(tp->twp->scl.z) % 2)]);
    if (tp->work.l == 0) {
        taskwk *currentWork = tp->twp;
        ScaledChunkDraw(dry_lagoon_stage_ginja_model_table[((int)fabsf(tp->twp->scl.z) % 2)], 1.0f + currentWork->scl.x);
    } else {
        njScale(NULL, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x,
                1.0f + tp->twp->scl.x);
        njCnkDrawDirectShapeMotion(dry_lagoon_stage_chunk_object_table[((int)fabsf(tp->twp->scl.z) % 2)],
                                   dry_lagoon_stage_motion_table_1[((int)fabsf(tp->twp->scl.z) % 2)],
                                   dry_lagoon_stage_motion_table_2[((int)fabsf(tp->twp->scl.z) % 2)], (f32)tp->work.l);
    }
    njPopMatrixEx();
}

int SasaContainsPlayer(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *player = &playertwp[0]->pos;
    f32 height;
    f32 dx;
    f32 dz;
    f32 radius;
    if (work->pos.y - 15.0f <= player->y) {
        if (player->y <= work->pos.y +
                             dry_lagoon_sasa_height_factor * (height = 1.0f + work->scl.x)) {
            dx = player->x - work->pos.x;
            dz = player->z - work->pos.z;
            radius = dry_lagoon_sasa_contains_player_float_four * height;
            return dx * dx + dz * dz < radius * radius;
        }
    }
    return 0;
}

/* The stage sound record stores the active volume in its first word. */
s32 SasaSoundData[6] = {50};
