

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

#include "assets/stg03D/stage_interaction.inc"

/* Stage09 bindings for the shared interaction model meshes. */










#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1];

Uint8 hidden_base_interaction_mesh_bank_1_01_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_1
};

Uint8 hidden_base_interaction_mesh_bank_1_02_display_list[448] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_2
};

Uint8 hidden_base_interaction_mesh_bank_1_03_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_3
};

Uint8 hidden_base_interaction_mesh_bank_1_04_display_list[320] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_4
};

Uint8 hidden_base_interaction_mesh_bank_1_05_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_5
};

GJS_MESHSET prison_lane_interaction_model_meshes_mesh_sets_bank_1[5] = {
#include "assets/stg09D/interaction_model_meshes_mesh_sets_bank_1.inc"
    { interaction_model_meshes_mesh_sets_bank_1_fields_0(shared_vertex_models_ginja_materials_bank_1, hidden_base_interaction_mesh_bank_1_01_display_list) },
    { interaction_model_meshes_mesh_sets_bank_1_fields_1(shared_vertex_models_ginja_materials_bank_2, hidden_base_interaction_mesh_bank_1_02_display_list) },
    { interaction_model_meshes_mesh_sets_bank_1_fields_2(shared_vertex_models_ginja_materials_bank_3, hidden_base_interaction_mesh_bank_1_03_display_list) },
    { interaction_model_meshes_mesh_sets_bank_1_fields_3(shared_vertex_models_ginja_materials_bank_4, hidden_base_interaction_mesh_bank_1_04_display_list) },
    { interaction_model_meshes_mesh_sets_bank_1_fields_4(shared_vertex_models_ginja_materials_bank_5, hidden_base_interaction_mesh_bank_1_05_display_list) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg09D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_vertex_models_vertex_arrays_bank, NULL, prison_lane_interaction_model_meshes_mesh_sets_bank_1, NULL)
};

NJS_MATERIAL hidden_base_interaction_model_meshes_ninja_materials_bank[1] = {
ASSET_shared_interaction_models_ninja_materials_bank
};

Sint16 hidden_base_interaction_model_meshes_signed_halfwords_bank[136] = {
ASSET_shared_interaction_models_signed_halfwords_bank
};

NJS_MESHSET_GC24 prison_lane_interaction_model_meshes_mesh_sets_bank_2[1] = {
#include "assets/stg09D/interaction_model_meshes_mesh_sets_bank_2.inc"
    { interaction_model_meshes_mesh_sets_bank_2_fields_0(hidden_base_interaction_model_meshes_signed_halfwords_bank, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_interaction_model_meshes_points_bank[56] = {
ASSET_shared_interaction_models_points_bank
};

NJS_VECTOR hidden_base_interaction_model_meshes_vectors_bank[56] = {
ASSET_shared_interaction_models_vectors_bank
};

NJS_MODEL prison_lane_interaction_model_meshes_models_bank = {
#include "assets/stg09D/base_interaction_model_meshes_models_bank.inc"
    base_interaction_model_meshes_models_bank_fields_0(hidden_base_interaction_model_meshes_points_bank, hidden_base_interaction_model_meshes_vectors_bank, (NJS_MESHSET *)&prison_lane_interaction_model_meshes_mesh_sets_bank_2, hidden_base_interaction_model_meshes_ninja_materials_bank)
};
#undef hidden_base_interaction_model_meshes_vectors_bank
#undef hidden_base_interaction_model_meshes_points_bank
#undef hidden_base_interaction_model_meshes_signed_halfwords_bank
#undef hidden_base_interaction_model_meshes_ninja_materials_bank
#undef hidden_base_interaction_mesh_bank_1_05_display_list
#undef hidden_base_interaction_mesh_bank_1_04_display_list
#undef hidden_base_interaction_mesh_bank_1_03_display_list
#undef hidden_base_interaction_mesh_bank_1_02_display_list
#undef hidden_base_interaction_mesh_bank_1_01_display_list

#include <common/stage_interaction.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/task.h"

extern NJS_TEXLIST InteractionGCTextures;

extern GJS_MODEL InteractionGCModel;

void SelectShadowTextures(u32, const NJS_POINT3 *, f32);

void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);

void ClearShadowTextureState(void);

extern NJS_MODEL prison_lane_interaction_model_meshes_models_bank;

NJS_OBJECT InteractionGCObjectTemplate = {
    0x17u, &prison_lane_interaction_model_meshes_models_bank, {0.0f, 0.0f, 0.0f},
    {0, 0, 0}, {1.0f, 1.0f, 1.0f}, NULL, NULL, 0.0f,
};

task *InteractionGCTaskSlots[8] = {NULL};
// Return the slot's task position, or the origin when its flag is set.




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











#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

NJS_TEXLIST *prison_lane_interaction_texture_registry_texture_lists[2] = {
#include "assets/stg09D/prison_lane_interaction_texture_registry_texture_lists.inc"
    prison_lane_interaction_texture_registry_texture_lists_fields_0(&InteractionGCTextures),
};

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
