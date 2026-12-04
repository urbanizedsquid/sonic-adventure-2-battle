#include "assets/stg03D/interaction_models.inc"
#include "assets/stg03D/stage_interaction.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
extern char jungle_interaction_text[13];
extern char jungle_interaction_text_2[13];
extern char jungle_interaction_text_3[13];
extern char jungle_interaction_text_4[13];
extern NJS_TEXNAME shared_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 shared_interaction_models_points[128];
extern NJS_VECTOR shared_interaction_models_vectors[128];
extern NJS_TEX shared_interaction_models_texture_coords[268];
extern GJS_ARRAY shared_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_1_storage[10];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_2_storage[1];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_3_storage[1];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_4_storage[2];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_5_storage[1];
extern Uint8 shared_interaction_models_bytes_bank_1[224];
extern Uint8 shared_interaction_models_bytes_bank_2[448];
extern Uint8 shared_interaction_models_bytes_bank_3[160];
extern Uint8 shared_interaction_models_bytes_bank_4[320];
extern Uint8 shared_interaction_models_bytes_bank_5[96];
extern GJS_MESHSET shared_interaction_models_mesh_sets_1[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL shared_interaction_models_ninja_materials_bank[1];
extern Sint16 shared_interaction_models_signed_halfwords_bank[136];
extern NJS_MESHSET_GC24 shared_interaction_models_mesh_sets_2[1];
extern NJS_POINT3 shared_interaction_models_points_bank[56];
extern NJS_VECTOR shared_interaction_models_vectors_bank[56];
extern NJS_MODEL shared_interaction_models_ninja_models;
#include <common/stage_interaction_assets.h>

char jungle_interaction_text[13] __attribute__((aligned(4))) = "sikake_22_64";

char jungle_interaction_text_2[13] __attribute__((aligned(4))) = "sikake_26_64";

char jungle_interaction_text_3[13] __attribute__((aligned(4))) = "sikake_27_64";

char jungle_interaction_text_4[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME shared_interaction_models_texture_names[4] = {
#include "assets/stg03D/shared_interaction_models_texture_names.inc"
    { shared_interaction_models_texture_names_fields_0(jungle_interaction_text) },
    { shared_interaction_models_texture_names_fields_1(jungle_interaction_text_2) },
    { shared_interaction_models_texture_names_fields_2(jungle_interaction_text_3) },
    { shared_interaction_models_texture_names_fields_3(jungle_interaction_text_4) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg03D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(shared_interaction_models_texture_names)
};

NJS_POINT3 shared_interaction_models_points[128] = {
ASSET_shared_interaction_models_points
};

NJS_VECTOR shared_interaction_models_vectors[128] = {
ASSET_shared_interaction_models_vectors
};

NJS_TEX shared_interaction_models_texture_coords[268] = {
ASSET_shared_interaction_models_texture_coords
};

GJS_ARRAY shared_interaction_models_vertex_arrays[4] = {
#include "assets/stg03D/shared_interaction_models_vertex_arrays.inc"
    { shared_interaction_models_vertex_arrays_fields_0(shared_interaction_models_points) },
    { shared_interaction_models_vertex_arrays_fields_1(shared_interaction_models_vectors) },
    { shared_interaction_models_vertex_arrays_fields_2(shared_interaction_models_texture_coords) },
    { shared_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_interaction_models_ginja_materials_1_storage[10] = {
ASSET_shared_interaction_models_ginja_materials_1_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_2_storage[1] = {
ASSET_shared_interaction_models_ginja_materials_2_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_3_storage[1] = {
ASSET_shared_interaction_models_ginja_materials_3_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_4_storage[2] = {
ASSET_shared_interaction_models_ginja_materials_4_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_5_storage[1] = {
ASSET_shared_interaction_models_ginja_materials_5_storage
};

Uint8 shared_interaction_models_bytes_bank_1[224] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_1
};

Uint8 shared_interaction_models_bytes_bank_2[448] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_2
};

Uint8 shared_interaction_models_bytes_bank_3[160] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_3
};

Uint8 shared_interaction_models_bytes_bank_4[320] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_4
};

Uint8 shared_interaction_models_bytes_bank_5[96] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_5
};

GJS_MESHSET shared_interaction_models_mesh_sets_1[5] = {
#include "assets/stg03D/shared_interaction_models_mesh_sets_1.inc"
    { shared_interaction_models_mesh_sets_1_fields_0(shared_interaction_models_ginja_materials_1_storage, shared_interaction_models_bytes_bank_1) },
    { shared_interaction_models_mesh_sets_1_fields_1(shared_interaction_models_ginja_materials_2_storage, shared_interaction_models_bytes_bank_2) },
    { shared_interaction_models_mesh_sets_1_fields_2(shared_interaction_models_ginja_materials_3_storage, shared_interaction_models_bytes_bank_3) },
    { shared_interaction_models_mesh_sets_1_fields_3(shared_interaction_models_ginja_materials_4_storage, shared_interaction_models_bytes_bank_4) },
    { shared_interaction_models_mesh_sets_1_fields_4(shared_interaction_models_ginja_materials_5_storage, shared_interaction_models_bytes_bank_5) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg03D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_interaction_models_vertex_arrays, NULL, shared_interaction_models_mesh_sets_1, NULL)
};

NJS_MATERIAL shared_interaction_models_ninja_materials_bank[1] = {
ASSET_shared_interaction_models_ninja_materials_bank
};

Sint16 shared_interaction_models_signed_halfwords_bank[136] = {
ASSET_shared_interaction_models_signed_halfwords_bank
};

NJS_MESHSET_GC24 shared_interaction_models_mesh_sets_2[1] = {
#include "assets/stg03D/shared_interaction_models_mesh_sets_2.inc"
    { shared_interaction_models_mesh_sets_2_fields_0(shared_interaction_models_signed_halfwords_bank, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_interaction_models_points_bank[56] = {
ASSET_shared_interaction_models_points_bank
};

NJS_VECTOR shared_interaction_models_vectors_bank[56] = {
ASSET_shared_interaction_models_vectors_bank
};

NJS_MODEL shared_interaction_models_ninja_models = {
#include "assets/stg03D/shared_interaction_models_ninja_models.inc"
    shared_interaction_models_ninja_models_fields_0(shared_interaction_models_points_bank, shared_interaction_models_vectors_bank, (NJS_MESHSET*)&shared_interaction_models_mesh_sets_2, shared_interaction_models_ninja_materials_bank)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg03D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&shared_interaction_models_ninja_models, NULL, NULL)
};


#include "common/stage_interaction.h"

task *InteractionGCTaskSlots[8] = { NULL };

extern NJS_TEXLIST InteractionGCTextures;

NJS_TEXLIST *egg_quarters_interaction_task_slots_texture_lists[2] = {
#include "assets/stg26D/egg_quarters_interaction_task_slots_texture_lists.inc"
    egg_quarters_interaction_task_slots_texture_lists_fields_0(&InteractionGCTextures),
};

#include <common/stage_interaction.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>

extern NJS_TEXLIST InteractionGCTextures;

extern GJS_MODEL InteractionGCModel;

void SelectShadowTextures(u32, const NJS_POINT3 *, f32);

void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);

void ClearShadowTextureState(void);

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










#include "assets/stg26D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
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
extern char egg_quarters_sikake_22_64_label_5[13];
extern NJS_TEXNAME egg_quarters_upgrade_item_model_texture_names_1[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 egg_quarters_upgrade_item_model_signed_halfwords_1[664];
extern CnkNormalStream80 egg_quarters_upgrade_item_model_vertex_commands;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char egg_quarters_sikake_22_64_label_5[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME egg_quarters_upgrade_item_model_texture_names_1[1] = {
#include "assets/stg26D/egg_quarters_upgrade_item_model_texture_names_1.inc"
    { egg_quarters_upgrade_item_model_texture_names_1_fields_0(egg_quarters_sikake_22_64_label_5) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg26D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(egg_quarters_upgrade_item_model_texture_names_1)
};

Sint16 egg_quarters_upgrade_item_model_signed_halfwords_1[664] = {
ASSET_egg_quarters_upgrade_item_model_signed_halfwords_1
};

CnkNormalStream80 egg_quarters_upgrade_item_model_vertex_commands = {
ASSET_egg_quarters_upgrade_item_model_vertex_commands
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg26D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&egg_quarters_upgrade_item_model_vertex_commands, egg_quarters_upgrade_item_model_signed_halfwords_1)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
extern char egg_quarters_sikake_24_64_label_2[13];
extern NJS_TEXNAME egg_quarters_upgrade_item_model_texture_names_2[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 egg_quarters_upgrade_item_model_signed_halfwords_2[26];
extern CnkNormalStream4 egg_quarters_sikake_23_24_models_vertex_commands_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char egg_quarters_sikake_23_64_label_2[13];
extern NJS_TEXNAME egg_quarters_upgrade_item_model_texture_names_3[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 egg_quarters_upgrade_item_model_signed_halfwords_3[110];
extern CnkNormalStream30 egg_quarters_sikake_23_24_models_vertex_commands_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char egg_quarters_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME egg_quarters_upgrade_item_model_texture_names_2[1] = {
#include "assets/stg26D/egg_quarters_upgrade_item_model_texture_names_2.inc"
    { egg_quarters_upgrade_item_model_texture_names_2_fields_0(egg_quarters_sikake_24_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg26D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(egg_quarters_upgrade_item_model_texture_names_2)
};

Sint16 egg_quarters_upgrade_item_model_signed_halfwords_2[26] = {
ASSET_egg_quarters_upgrade_item_model_signed_halfwords_2
};

CnkNormalStream4 egg_quarters_sikake_23_24_models_vertex_commands_1 = {
ASSET_egg_quarters_sikake_23_24_models_vertex_commands_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg26D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&egg_quarters_sikake_23_24_models_vertex_commands_1, egg_quarters_upgrade_item_model_signed_halfwords_2)
};

char egg_quarters_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME egg_quarters_upgrade_item_model_texture_names_3[1] = {
#include "assets/stg26D/egg_quarters_upgrade_item_model_texture_names_3.inc"
    { egg_quarters_upgrade_item_model_texture_names_3_fields_0(egg_quarters_sikake_23_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg26D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(egg_quarters_upgrade_item_model_texture_names_3)
};

Sint16 egg_quarters_upgrade_item_model_signed_halfwords_3[110] = {
ASSET_egg_quarters_upgrade_item_model_signed_halfwords_3
};

CnkNormalStream30 egg_quarters_sikake_23_24_models_vertex_commands_2 = {
ASSET_egg_quarters_sikake_23_24_models_vertex_commands_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg26D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&egg_quarters_sikake_23_24_models_vertex_commands_2, egg_quarters_upgrade_item_model_signed_halfwords_3)
};
