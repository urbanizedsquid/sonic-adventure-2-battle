/** Meteor Herd interaction prompts, messages and linked stage interaction state. */
#include "assets/stg24D/f066_chunk_polygons.inc"
#include "assets/stg24D/shared_solid_motion_model_signed_halfwords.inc"
#include "assets/stg32D/interaction_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

char meteor_herd_interaction_models_sikake_22_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_22_64";

char meteor_herd_interaction_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME meteor_herd_interaction_models_texture_names[2] = {
#include "assets/stg32D/meteor_herd_interaction_models_texture_names.inc"
    { meteor_herd_interaction_models_texture_names_fields_0(meteor_herd_interaction_models_sikake_22_64_texture_name_01) },
    { meteor_herd_interaction_models_texture_names_fields_1(meteor_herd_interaction_models_sikake_31_128_name) },
};

NJS_TEXLIST meteor_herd_interaction_models_texture_list = {
#include "assets/stg32D/meteor_herd_interaction_models_texture_list.inc"
    meteor_herd_interaction_models_texture_list_fields_0(meteor_herd_interaction_models_texture_names)
};

Sint16 meteor_herd_interaction_models_model_01_polygons[224] = {
ASSET_shared_solid_motion_model_signed_halfwords
};

CnkNormalStream24 meteor_herd_interaction_models_01_vertices = {
ASSET_shared_solid_motion_model_cnk_normal_stream24_records
};

NJS_CNK_MODEL meteor_herd_interaction_models_model_01 = {
#include "assets/stg32D/meteor_herd_interaction_models_model_01.inc"
    meteor_herd_interaction_models_model_01_fields_0((Sint32*)&meteor_herd_interaction_models_01_vertices, meteor_herd_interaction_models_model_01_polygons)
};

#include "common/triggered_solid_motion.h"

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *meteor_herd_interaction_models_texture_list_table_01[4] = {
#include "assets/stg32D/meteor_herd_interaction_models_texture_list_table_01.inc"
    meteor_herd_interaction_models_texture_list_table_01_fields_0(&meteor_herd_interaction_models_texture_list, &RingGroupTextures, &DustTextureList),
};

SolidShakeHarmonic meteor_herd_kd_door_shake_y[3] = {
ASSET_lbl_32_data_74014
};

SolidShakeHarmonic meteor_herd_kd_door_shake_x[3] = {
ASSET_lbl_32_data_7402C
};

SolidShakeHarmonic meteor_herd_kd_door_shake_z[3] = {
ASSET_lbl_32_data_74044
};

CCL_INFO meteor_herd_interaction_models_collision_shapes_01[5] = {
ASSET_meteor_herd_interaction_models_collision_shapes_01
};

CCL_INFO meteor_herd_interaction_models_collision_shapes_02[5] = {
ASSET_meteor_herd_interaction_models_collision_shapes_02
};

f32 meteor_herd_kd_door_fragment_scale =
ASSET_lbl_32_data_7423C
;
f32 meteor_herd_kd_door_fragment_spread =
ASSET_lbl_32_data_74240
;
f32 meteor_herd_kd_door_fragment_velocity =
ASSET_lbl_32_data_74244
;



#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailGlowTextures;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *stg32_object_texture_groups_pointer_table_01[4] = { &RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures, NULL };

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";

char stg32_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME stg32_interaction_models_resource_storage[1] = {
    { stg32_sikake_33_128_name, 0x0u, 0x0u },
};

NJS_TEXLIST ActivationTrailGlowTextures = { stg32_interaction_models_resource_storage, 1 };

NJS_TEXLIST *stg32_object_texture_groups_pointer_table_02[4] = { &ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures, NULL };

Angle ActivationTrailGlowRate0 = 768;

Angle ActivationTrailGlowRate1 = 592;

f32 ActivationGCRadiusBase = 10.0f;

f32 ActivationGCRadiusFactor = 4.0f;



f32 ActivationGCWidth =
ASSET_meteor_herd_interaction_models_float_value_04
;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char meteor_herd_interaction_models_sikake_22_64_texture_name_02[13];
extern char meteor_herd_interaction_models_sikake_26_64_name[13];
extern char meteor_herd_interaction_models_sikake_27_64_name[13];
extern char meteor_herd_interaction_models_sikake_28_64_name[13];
extern NJS_TEXNAME meteor_herd_interaction_models_texture_names_01[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 meteor_herd_interaction_models_points_01[128];
extern NJS_VECTOR meteor_herd_interaction_models_vectors_01[128];
extern NJS_TEX meteor_herd_interaction_models_texcoords[268];
extern GJS_ARRAY meteor_herd_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_02[1];
extern GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_04[2];
extern GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_05[1];
extern Uint8 meteor_herd_interaction_models_byte_stream_01[224];
extern Uint8 meteor_herd_interaction_models_byte_stream_02[448];
extern Uint8 meteor_herd_interaction_models_byte_stream_03[160];
extern Uint8 meteor_herd_interaction_models_byte_stream_04[320];
extern Uint8 meteor_herd_interaction_models_byte_stream_05[96];
extern GJS_MESHSET meteor_herd_interaction_models_mesh_sets[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL meteor_herd_interaction_models_ninja_materials[1];
extern Sint16 meteor_herd_interaction_models_model_02_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 meteor_herd_interaction_models_model_02_mesh_sets[1];
extern NJS_POINT3 meteor_herd_interaction_models_points_02[56];
extern NJS_VECTOR meteor_herd_interaction_models_vectors_02[56];
extern NJS_MODEL meteor_herd_interaction_models_model_02;
#include <common/stage_interaction.h>

char meteor_herd_interaction_models_sikake_22_64_texture_name_02[13] __attribute__((aligned(32))) = "sikake_22_64";

char meteor_herd_interaction_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char meteor_herd_interaction_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char meteor_herd_interaction_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME meteor_herd_interaction_models_texture_names_01[4] = {
#include "assets/stg32D/meteor_herd_interaction_models_texture_names_01.inc"
    { meteor_herd_interaction_models_texture_names_01_fields_0(meteor_herd_interaction_models_sikake_22_64_texture_name_02) },
    { meteor_herd_interaction_models_texture_names_01_fields_1(meteor_herd_interaction_models_sikake_26_64_name) },
    { meteor_herd_interaction_models_texture_names_01_fields_2(meteor_herd_interaction_models_sikake_27_64_name) },
    { meteor_herd_interaction_models_texture_names_01_fields_3(meteor_herd_interaction_models_sikake_28_64_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg32D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(meteor_herd_interaction_models_texture_names_01)
};

NJS_POINT3 meteor_herd_interaction_models_points_01[128] = {
ASSET_meteor_herd_interaction_models_points_01
};

NJS_VECTOR meteor_herd_interaction_models_vectors_01[128] = {
ASSET_meteor_herd_interaction_models_vectors_01
};

NJS_TEX meteor_herd_interaction_models_texcoords[268] = {
ASSET_meteor_herd_interaction_models_texcoords
};

GJS_ARRAY meteor_herd_interaction_models_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_interaction_models_vertex_arrays.inc"
    { meteor_herd_interaction_models_vertex_arrays_fields_0(meteor_herd_interaction_models_points_01) },
    { meteor_herd_interaction_models_vertex_arrays_fields_1(meteor_herd_interaction_models_vectors_01) },
    { meteor_herd_interaction_models_vertex_arrays_fields_2(meteor_herd_interaction_models_texcoords) },
    { meteor_herd_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_01[10] = {
ASSET_meteor_herd_interaction_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_02[1] = {
ASSET_meteor_herd_interaction_models_ginja_materials_02
};

GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_03[1] = {
ASSET_meteor_herd_interaction_models_ginja_materials_03
};

GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_04[2] = {
ASSET_meteor_herd_interaction_models_ginja_materials_04
};

GJS_MATERIAL meteor_herd_interaction_models_ginja_materials_05[1] = {
ASSET_meteor_herd_interaction_models_ginja_materials_05
};

Uint8 meteor_herd_interaction_models_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_interaction_models_byte_stream_01
};

Uint8 meteor_herd_interaction_models_byte_stream_02[448] __attribute__((aligned(32))) = {
ASSET_meteor_herd_interaction_models_byte_stream_02
};

Uint8 meteor_herd_interaction_models_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_meteor_herd_interaction_models_byte_stream_03
};

Uint8 meteor_herd_interaction_models_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_meteor_herd_interaction_models_byte_stream_04
};

Uint8 meteor_herd_interaction_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_interaction_models_byte_stream_05
};

GJS_MESHSET meteor_herd_interaction_models_mesh_sets[5] = {
#include "assets/stg32D/meteor_herd_interaction_models_mesh_sets.inc"
    { meteor_herd_interaction_models_mesh_sets_fields_0(meteor_herd_interaction_models_ginja_materials_01, meteor_herd_interaction_models_byte_stream_01) },
    { meteor_herd_interaction_models_mesh_sets_fields_1(meteor_herd_interaction_models_ginja_materials_02, meteor_herd_interaction_models_byte_stream_02) },
    { meteor_herd_interaction_models_mesh_sets_fields_2(meteor_herd_interaction_models_ginja_materials_03, meteor_herd_interaction_models_byte_stream_03) },
    { meteor_herd_interaction_models_mesh_sets_fields_3(meteor_herd_interaction_models_ginja_materials_04, meteor_herd_interaction_models_byte_stream_04) },
    { meteor_herd_interaction_models_mesh_sets_fields_4(meteor_herd_interaction_models_ginja_materials_05, meteor_herd_interaction_models_byte_stream_05) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg32D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(meteor_herd_interaction_models_vertex_arrays, NULL, meteor_herd_interaction_models_mesh_sets, NULL)
};

NJS_MATERIAL meteor_herd_interaction_models_ninja_materials[1] = {
ASSET_meteor_herd_interaction_models_ninja_materials
};

Sint16 meteor_herd_interaction_models_model_02_mesh_sets_polygon_indices[136] = {
ASSET_meteor_herd_interaction_models_model_02_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 meteor_herd_interaction_models_model_02_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_interaction_models_model_02_mesh_sets.inc"
    { meteor_herd_interaction_models_model_02_mesh_sets_fields_0(meteor_herd_interaction_models_model_02_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 meteor_herd_interaction_models_points_02[56] = {
ASSET_meteor_herd_interaction_models_points_02
};

NJS_VECTOR meteor_herd_interaction_models_vectors_02[56] = {
ASSET_meteor_herd_interaction_models_vectors_02
};

NJS_MODEL meteor_herd_interaction_models_model_02 = {
#include "assets/stg32D/meteor_herd_interaction_models_model_02.inc"
    meteor_herd_interaction_models_model_02_fields_0(meteor_herd_interaction_models_points_02, meteor_herd_interaction_models_vectors_02, (NJS_MESHSET*)&meteor_herd_interaction_models_model_02_mesh_sets, meteor_herd_interaction_models_ninja_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg32D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&meteor_herd_interaction_models_model_02, NULL, NULL)
};

task *InteractionGCTaskSlots[8] = { NULL };
NJS_TEXLIST *meteor_herd_interaction_models_texture_list_table_02[2] = {
#include "assets/stg32D/meteor_herd_interaction_models_texture_list_table_02.inc"
    meteor_herd_interaction_models_texture_list_table_02_fields_0(&InteractionGCTextures),
};

#include <common/stage_interaction.h>
// Return the slot's task position, or the origin when its flag is set.
s32 InteractionGCGetPosition(s32 index, NJS_POINT3 *position)
{
    task *tp;
    if (index >= 8 || index < 0) return 0;
    if (stageInteractionFlags & (1 << index)) {
        position->x = 0.0f;
        position->y = 0.0f;
        position->z = 0.0f;
        return 1;
    }
    tp = InteractionGCTaskSlots[index];
    if (tp == NULL) return 0;
    *position = tp->twp->pos;
    return 1;
}

s32 InteractionGCGetState(s32 index)
{
    task *tp;
    if (index >= 8 || index < 0) return 0;
    if (stageInteractionFlags & (1 << index)) return 1;
    tp = InteractionGCTaskSlots[index];
    if (tp == NULL) return 0;
    return tp->twp->smode;
}

void InteractionGCCreate(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = syCalloc(1, sizeof(GC_INTERACTION_WORK));
        if (tp->mwp != NULL) {
            GC_INTERACTION_WORK *state;
            u32 flags;
            f32 range;
            s32 index;
            tp->disp = InteractionGCDisplayer;
            tp->exec = InteractionGCExecutor;
            tp->dest = InteractionGCDestroy;
            state = INTERACTION_WORK(tp);
            state->object = InteractionGCObjectTemplate;
            state->object.evalflags &= ~3;
            state->object.ang.y = work->ang.y;
            state->object.ang.x = state->object.ang.z = 0;
            state->object.pos.x = work->pos.x;
            state->object.pos.y = work->pos.y;
            state->object.pos.z = work->pos.z;
            flags = 0x81;
            range = 32.0f + state->object.model->r;
            if (!(range > 200.0f)) {
                if (range > 100.0f) flags |= 0x20000000;
                else if (range > 30.0f) flags |= 0x40000000;
                else flags |= 0x60000000;
            }
            LandAddMobileEntry(flags, tp, &state->object);
            index = work->ang.x & 15;
            index %= 8;
            if (InteractionGCTaskSlots[index] == NULL) InteractionGCTaskSlots[index] = tp;
        }
    }
}

void InteractionGCDestroy(task *tp)
{
    s32 i;
    task **slot;
    if (INTERACTION_WORK(tp)->messageTask != NULL) {
        DestroyTask(INTERACTION_WORK(tp)->messageTask);
        Serif_Stop();
        INTERACTION_WORK(tp)->messageTask = NULL;
    }
    if (INTERACTION_WORK(tp)->object.model != NULL) LandRemoveMobileEntry(tp, &INTERACTION_WORK(tp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
    slot = InteractionGCTaskSlots;
    for (i = 0; i < 8; ++i, ++slot) if (*slot == tp) *slot = NULL;
}

/** Offers the nearby player an interaction and turns that player toward it while the message is open. */
void InteractionGCExecutor(task *tp)
{
    taskwk *work = tp->twp;
    s32 player;
    GC_INTERACTION_MESSAGES *messages;
    if (CheckRangeOut(tp) != 0) return;
    player = EitherPlayerWithinSphere(&work->pos, 38.0f);
    if (player != 0) {
        s32 character;
        messages = InteractionGCGetMessages();
        if (messages != NULL) {
            character = GetPlayerCharacter(player - 1);
            if (character >= 0) messages += character;
        }
        if (!(stageInteractionFlags & (1 << ((work->ang.x & 15) % 8)))) {
            switch (playertwp[player - 1]->mode) {
            case 0x2D:
                SE_RestartAtPointForFrames(0x101E, work, 1, 0, 160, &work->pos);
                stageInteractionFlags |= 1 << ((work->ang.x & 15) % 8);
                work->btimer = 0;
                /* Retain the original timer test, even after the reset. */
                if (work->btimer > 10 && messages == NULL)
                    CreateOwnedMessageWindow(4, InteractionGCUnsupportedMessage, 200, INTERACTION_MESSAGE_MODE, &INTERACTION_WORK(tp)->messageTask);
                break;
            case 0x2E:
                SE_RestartAtPointForFrames(0x101E, work, 1, 0, 160, &work->pos);
                /* fall through */
            case 0x2F:
                if (work->btimer > 10 && playerpwp[0]->m.action == 0x53 && (s16)playerpwp[0]->m.lastaction == 0x52) {
                    if (messages != NULL) CreateOwnedMessageWindow(4, messages->first, 600, INTERACTION_MESSAGE_MODE, &INTERACTION_WORK(tp)->messageTask);
                    else CreateOwnedMessageWindow(4, InteractionGCUnavailableMessage, 200, INTERACTION_MESSAGE_MODE, &INTERACTION_WORK(tp)->messageTask);
                }
                work->btimer = 0;
                break;
            case 0x30:
                if (work->btimer > 10) {
                    if (messages != NULL) CreateOwnedMessageWindow(4, messages->first, 600, INTERACTION_MESSAGE_MODE, &INTERACTION_WORK(tp)->messageTask);
                    else CreateOwnedMessageWindow(4, InteractionGCUnavailableMessage, 200, INTERACTION_MESSAGE_MODE, &INTERACTION_WORK(tp)->messageTask);
                }
                work->btimer = 0;
                break;
            default:
                if (GetActiveMessageTask() == NULL) playerpwp[player - 1]->action_sel = 0x2D;
                break;
            }
        } else {
            taskwk *nearPlayer = playertwp[player - 1];
            if (nearPlayer->mode != 0x30 && nearPlayer->mode != 0x2E && nearPlayer->mode != 0x2F) {
                if (GetActiveMessageTask() == NULL) playerpwp[player - 1]->action_sel = 0x2E;
            } else if ((s32)nearPlayer->mode == 0x2E || (s32)nearPlayer->mode == 0x2F) {
                if (playerpwp[0]->m.action == 0x52) SE_RestartAtPointForFrames(0x101E, work, 1, 0, 160, &work->pos);
                if (playerpwp[0]->m.action == 0x53) {
                    if (work->btimer > 10) {
                        if (messages != NULL) CreateOwnedMessageWindow(4, messages->repeat, 600, INTERACTION_MESSAGE_MODE, &INTERACTION_WORK(tp)->messageTask);
                        else CreateOwnedMessageWindow(4, InteractionGCRepeatMessage, 200, INTERACTION_MESSAGE_MODE, &INTERACTION_WORK(tp)->messageTask);
                    }
                    work->btimer = 0;
                }
            }
        }
        if (work->btimer < 30) ++work->btimer;
    }
    if (player != 0 && INTERACTION_WORK(tp)->messageTask != NULL) {
        taskwk *playerWork = playertwp[player - 1];
        NJS_VECTOR delta;
        s32 angle;
        s32 difference;
        f32 turn;
        f32 *out = &delta.x;
        f32 *a = &work->pos.x;
        f32 *b = &playerWork->pos.x;
        *out++ = *a++ - *b++;
        *out++ = *a++ - *b++;
        *out = *a - *b;
        angle = (s32)((65536.0 / (2.0 * NJD_PI)) * atan2f(delta.x, delta.z));
        angle = 0x4000 - angle;
        difference = ((u32)angle - (u32)playerWork->ang.y) & 65535;
        turn = (f32)(s16)difference;
        turn *= 0.33333334f;
        playerWork->ang.y = (u32)playerWork->ang.y + (s16)(s32)turn;
        playermwp[player - 1]->ang_aim.y = playerWork->ang.y;
    }
    if (INTERACTION_WORK(tp)->object.model != NULL) {
        if (EitherPlayerWithinSphere(&INTERACTION_WORK(tp)->object.pos, 32.0f + INTERACTION_WORK(tp)->object.model->r)) work->flag |= 0x100;
        else work->flag &= ~0x100;
    }
}

#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>

extern NJS_TEXLIST InteractionGCTextures;
extern GJS_MODEL InteractionGCModel;

void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);
// Draw the interaction model with its shadow texture aligned to the task's yaw.
void InteractionGCDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    Angle yaw;
    Angle3 angles;

    angles.x = 0;
    yaw = work->ang.y;
    angles.y = yaw;
    angles.z = 0;
    njSetTexture(&InteractionGCTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);

    SelectShadowTextures(255, &work->pos, InteractionGCModel.r);
    gjSetTexMtx(&work->pos, &angles);
    gjDrawModel(&InteractionGCModel);
    njPopMatrixEx();
    ClearShadowTextureState();
}


/* The message system reads the original Shift-JIS strings. */
char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";

#include "assets/stg32D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80) == 1932) ? 1 : -1];
extern char meteor_herd_upgrade_item_model_sikake_22_64_texture_name[13];
extern NJS_TEXNAME meteor_herd_upgrade_item_model_texture_names_01[1];
#include <common/upgrade_item_effect_and_score_trigger.h>
extern Sint16 meteor_herd_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 meteor_herd_upgrade_item_model_vertex_commands;

char meteor_herd_upgrade_item_model_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME meteor_herd_upgrade_item_model_texture_names_01[1] = {
#include "assets/stg32D/meteor_herd_upgrade_item_model_texture_names_01.inc"
    { meteor_herd_upgrade_item_model_texture_names_01_fields_0(meteor_herd_upgrade_item_model_sikake_22_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg32D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(meteor_herd_upgrade_item_model_texture_names_01)
};

Sint16 meteor_herd_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_32_data_7610C
};

CnkNormalStream80 meteor_herd_upgrade_item_model_vertex_commands = {
ASSET_meteor_herd_upgrade_item_model_vertex_commands
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg32D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&meteor_herd_upgrade_item_model_vertex_commands, meteor_herd_upgrade_item_chunk_model_01_polygons)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "OBJECT/chunk_normal_stream4.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
extern char meteor_herd_upgrade_item_model_sikake_24_64_texture_name[13];
extern NJS_TEXNAME meteor_herd_upgrade_item_model_texture_names_02[1];

extern Sint16 meteor_herd_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 meteor_herd_sikake_23_24_models_vertex_commands_01;

extern char meteor_herd_upgrade_item_model_sikake_23_64_texture_name[13];
extern NJS_TEXNAME meteor_herd_upgrade_item_model_texture_names_03[1];

extern Sint16 meteor_herd_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 meteor_herd_sikake_23_24_models_vertex_commands_02;

char meteor_herd_upgrade_item_model_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME meteor_herd_upgrade_item_model_texture_names_02[1] = {
#include "assets/stg32D/meteor_herd_upgrade_item_model_texture_names_02.inc"
    { meteor_herd_upgrade_item_model_texture_names_02_fields_0(meteor_herd_upgrade_item_model_sikake_24_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg32D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(meteor_herd_upgrade_item_model_texture_names_02)
};

Sint16 meteor_herd_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_32_data_76E04
};

CnkNormalStream4 meteor_herd_sikake_23_24_models_vertex_commands_01 = {
ASSET_meteor_herd_sikake_23_24_models_vertex_commands_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg32D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&meteor_herd_sikake_23_24_models_vertex_commands_01, meteor_herd_upgrade_item_chunk_model_02_polygons)
};

char meteor_herd_upgrade_item_model_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME meteor_herd_upgrade_item_model_texture_names_03[1] = {
#include "assets/stg32D/meteor_herd_upgrade_item_model_texture_names_03.inc"
    { meteor_herd_upgrade_item_model_texture_names_03_fields_0(meteor_herd_upgrade_item_model_sikake_23_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg32D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(meteor_herd_upgrade_item_model_texture_names_03)
};

Sint16 meteor_herd_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_32_data_76EE0
};

CnkNormalStream30 meteor_herd_sikake_23_24_models_vertex_commands_02 = {
ASSET_meteor_herd_sikake_23_24_models_vertex_commands_02
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg32D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&meteor_herd_sikake_23_24_models_vertex_commands_02, meteor_herd_upgrade_item_chunk_model_03_polygons)
};
