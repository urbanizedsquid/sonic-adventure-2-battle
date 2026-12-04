

#include "assets/stg17D/vertex_models.inc"
#include "assets/stg23D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char shared_vertex_models_sikake_22_64_texture_name[13];
extern char shared_vertex_models_sikake_26_64_texture_name[13];
extern char shared_vertex_models_sikake_27_64_texture_name[13];
extern char shared_vertex_models_sikake_28_64_texture_name[13];
extern NJS_TEXNAME shared_vertex_models_texture_names_copy[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 shared_vertex_models_points_copy[128];
extern NJS_VECTOR shared_vertex_models_vectors_copy[128];
extern NJS_TEX shared_vertex_models_texcoords_copy[268];
extern GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1];

char shared_vertex_models_sikake_22_64_texture_name[13] __attribute__((aligned(32))) = "sikake_22_64";

char shared_vertex_models_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char shared_vertex_models_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char shared_vertex_models_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME shared_vertex_models_texture_names_copy[4] = { { shared_vertex_models_sikake_22_64_texture_name, 0x0u, 0x0u }, { shared_vertex_models_sikake_26_64_texture_name, 0x0u, 0x0u }, { shared_vertex_models_sikake_27_64_texture_name, 0x0u, 0x0u }, { shared_vertex_models_sikake_28_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST InteractionGCTextures = { shared_vertex_models_texture_names_copy, 4 };

NJS_POINT3 shared_vertex_models_points_copy[128] = {
ASSET_shared_vertex_models_points_copy
};

NJS_VECTOR shared_vertex_models_vectors_copy[128] = {
ASSET_shared_vertex_models_vectors_copy
};

NJS_TEX shared_vertex_models_texcoords_copy[268] = {
ASSET_shared_vertex_models_texcoords_copy
};

GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4] = {
#include "assets/stg12D/shared_vertex_models_vertex_arrays_bank.inc"
    { shared_vertex_models_vertex_arrays_bank_fields_0(shared_vertex_models_points_copy) },
    { shared_vertex_models_vertex_arrays_bank_fields_1(shared_vertex_models_vectors_copy) },
    { shared_vertex_models_vertex_arrays_bank_fields_2(shared_vertex_models_texcoords_copy) },
    { shared_vertex_models_vertex_arrays_bank_fields_3(NULL) },
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10] = {
ASSET_shared_vertex_models_ginja_materials_bank_1
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1] = {
ASSET_shared_vertex_models_ginja_materials_bank_2
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1] = {
ASSET_shared_vertex_models_ginja_materials_bank_3
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2] = {
ASSET_shared_vertex_models_ginja_materials_bank_4
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1] = {
ASSET_shared_vertex_models_ginja_materials_bank_5
};
#include "assets/stg17D/stage_interaction.inc"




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










#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1];
extern Uint8 mission_street_stage_interaction_geometry_meshes_1_display_list[224];
extern Uint8 mission_street_stage_interaction_geometry_meshes_2_display_list[448];
extern Uint8 mission_street_stage_interaction_geometry_meshes_3_display_list[160];
extern Uint8 mission_street_stage_interaction_geometry_meshes_4_display_list[320];
extern Uint8 mission_street_stage_interaction_geometry_meshes_5_display_list[96];
extern GJS_MESHSET mission_street_stage_interaction_geometry_meshes[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL mission_street_stage_interaction_materials[1];
extern Sint16 mission_street_stage_interaction_model_meshes_1_indices[136];
extern NJS_MESHSET_GC24 mission_street_stage_interaction_model_meshes[1];
extern NJS_POINT3 mission_street_stage_interaction_points[56];
extern NJS_VECTOR mission_street_stage_interaction_vectors[56];
extern NJS_MODEL mission_street_stage_interaction_model;
extern NJS_OBJECT InteractionGCObjectTemplate;

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mission_street_stage_interaction_geometry_meshes_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_mission_street_stage_interaction_geometry_meshes_1_display_list
};

Uint8 mission_street_stage_interaction_geometry_meshes_2_display_list[448] __attribute__((aligned(32))) = {
ASSET_mission_street_stage_interaction_geometry_meshes_2_display_list
};

Uint8 mission_street_stage_interaction_geometry_meshes_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_mission_street_stage_interaction_geometry_meshes_3_display_list
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mission_street_stage_interaction_geometry_meshes_4_display_list[320] __attribute__((aligned(32))) = {
ASSET_mission_street_stage_interaction_geometry_meshes_4_display_list
};

Uint8 mission_street_stage_interaction_geometry_meshes_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_street_stage_interaction_geometry_meshes_5_display_list
};

GJS_MESHSET mission_street_stage_interaction_geometry_meshes[5] = {
#include "assets/stg17D/mission_street_stage_interaction_geometry_meshes.inc"
    { mission_street_stage_interaction_geometry_meshes_fields_0(shared_vertex_models_ginja_materials_bank_1, mission_street_stage_interaction_geometry_meshes_1_display_list) },
    { mission_street_stage_interaction_geometry_meshes_fields_1(shared_vertex_models_ginja_materials_bank_2, mission_street_stage_interaction_geometry_meshes_2_display_list) },
    { mission_street_stage_interaction_geometry_meshes_fields_2(shared_vertex_models_ginja_materials_bank_3, mission_street_stage_interaction_geometry_meshes_3_display_list) },
    { mission_street_stage_interaction_geometry_meshes_fields_3(shared_vertex_models_ginja_materials_bank_4, mission_street_stage_interaction_geometry_meshes_4_display_list) },
    { mission_street_stage_interaction_geometry_meshes_fields_4(shared_vertex_models_ginja_materials_bank_5, mission_street_stage_interaction_geometry_meshes_5_display_list) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg17D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_vertex_models_vertex_arrays_bank, NULL, mission_street_stage_interaction_geometry_meshes, NULL)
};

NJS_MATERIAL mission_street_stage_interaction_materials[1] = {
ASSET_mission_street_stage_interaction_materials
};

Sint16 mission_street_stage_interaction_model_meshes_1_indices[136] = {
ASSET_mission_street_stage_interaction_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_stage_interaction_model_meshes[1] = {
#include "assets/stg17D/mission_street_stage_interaction_model_meshes.inc"
    { mission_street_stage_interaction_model_meshes_fields_0(mission_street_stage_interaction_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_stage_interaction_points[56] = {
ASSET_mission_street_stage_interaction_points
};

NJS_VECTOR mission_street_stage_interaction_vectors[56] = {
ASSET_mission_street_stage_interaction_vectors
};

NJS_MODEL mission_street_stage_interaction_model = {
#include "assets/stg17D/mission_street_stage_interaction_model.inc"
    mission_street_stage_interaction_model_fields_0(mission_street_stage_interaction_points, mission_street_stage_interaction_vectors, (NJS_MESHSET *)&mission_street_stage_interaction_model_meshes, mission_street_stage_interaction_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg17D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&mission_street_stage_interaction_model, NULL, NULL)
};
