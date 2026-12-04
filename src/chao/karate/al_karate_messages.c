#include "assets/ChaoStgKarate/al_karate_messages.inc"
#include "assets/ChaoStgRace/al_karate_messages.inc"

#include <chao/karate/karate_messages_private.h>

void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);

void AL_KarateDrawSpriteDescriptor(KARATE_SPRITE_DESCRIPTOR *descriptor)
{
    NJS_SPRITE sprite;
    sprite.tlist = descriptor->textures;
    sprite.tanim = descriptor->animations;
    sprite.sx = descriptor->sx;
    sprite.sy = descriptor->sy;
    sprite.p.x = descriptor->x;
    sprite.p.y = descriptor->y;
    sprite.ang = descriptor->angle;
    gjDrawScreenBillboard(&sprite, descriptor->index, descriptor->priority, descriptor->flags);
}


#include <chao/karate/karate_messages_private.h>

char texname_al_karate_congratulations_all[] = {
ASSET_texname_al_karate_congratulations_all
};
char texname_al_karate_cong_rainbow[] = {
ASSET_texname_al_karate_cong_rainbow
};

NJS_TEXNAME chaostgkarate_al_karate_messages_texture_names[2] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_messages_texture_names.inc"
    { chaostgkarate_al_karate_messages_texture_names_fields_0(texname_al_karate_congratulations_all) },
    { chaostgkarate_al_karate_messages_texture_names_fields_1(texname_al_karate_cong_rainbow) },
};
NJS_TEXLIST chaostgkarate_al_karate_messages_texture_list = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_messages_texture_list.inc"
    chaostgkarate_al_karate_messages_texture_list_fields_0(chaostgkarate_al_karate_messages_texture_names)
};

NJS_TEXANIM chaostgkarate_al_karate_messages_texture_animation[3] = {
ASSET_chaostgkarate_al_karate_messages_texture_animation
};

s32 karateResultMessageIdsGroup01[] = {
ASSET_lbl_72_data_67DF4
};
s32 karateResultMessageIdsGroup02[] = {
ASSET_lbl_72_data_67DFC
};
s32 karateResultMessageIdsGroup03[] = {
ASSET_lbl_72_data_67E04
};
s32 karateResultMessageIdsGroup04[] = {
ASSET_lbl_72_data_67E08
};
s32 karateResultMessageIdsGroup05[] = {
ASSET_lbl_72_data_67E0C
};
s32 karateResultMessageIdsGroup06[] = {
ASSET_lbl_72_data_67E10
};
s32 karateResultMessageIdsGroup07[] = {
ASSET_lbl_72_data_67E14
};
s32 karateResultMessageIdsGroup08[] = {
ASSET_lbl_72_data_67E18
};
s32 karateResultMessageIdsGroup09[] = {
ASSET_lbl_72_data_67E1C
};
s32 karateResultMessageIdsGroup10[] = {
ASSET_lbl_72_data_67E20
};
s32 karateResultMessageIdsGroup11[] = {
ASSET_lbl_72_data_67E24
};
s32 karateResultMessageIdsGroup12[] = {
ASSET_lbl_72_data_67E28
};
s32 karateResultMessageIdsGroup13[] = {
ASSET_lbl_72_data_67E30
};
s32 karateResultMessageIdsGroup14[] = {
ASSET_lbl_72_data_67E38
};
s32 karateResultMessageIdsGroup15[] = {
ASSET_lbl_72_data_67E40
};
s32 karateResultMessageIdsGroup16[] = {
ASSET_lbl_72_data_67E48
};
s32 karateResultMessageIdsGroup17[] = {
ASSET_lbl_72_data_67E50
};
s32 karateResultMessageIdsGroup18[] = {
ASSET_lbl_72_data_67E58
};
s32 karateResultMessageIdsGroup19[] = {
ASSET_lbl_72_data_67E5C
};

KARATE_MESSAGE_GROUP chaostgkarate_al_karate_messages[20] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_messages.inc"
    { chaostgkarate_al_karate_messages_fields_0(NULL) },
    { chaostgkarate_al_karate_messages_fields_1(karateResultMessageIdsGroup01) },
    { chaostgkarate_al_karate_messages_fields_2(karateResultMessageIdsGroup02) },
    { chaostgkarate_al_karate_messages_fields_3(karateResultMessageIdsGroup03) },
    { chaostgkarate_al_karate_messages_fields_4(karateResultMessageIdsGroup04) },
    { chaostgkarate_al_karate_messages_fields_5(karateResultMessageIdsGroup05) },
    { chaostgkarate_al_karate_messages_fields_6(karateResultMessageIdsGroup06) },
    { chaostgkarate_al_karate_messages_fields_7(karateResultMessageIdsGroup07) },
    { chaostgkarate_al_karate_messages_fields_8(karateResultMessageIdsGroup08) },
    { chaostgkarate_al_karate_messages_fields_9(karateResultMessageIdsGroup09) },
    { chaostgkarate_al_karate_messages_fields_10(karateResultMessageIdsGroup10) },
    { chaostgkarate_al_karate_messages_fields_11(karateResultMessageIdsGroup11) },
    { chaostgkarate_al_karate_messages_fields_12(karateResultMessageIdsGroup12) },
    { chaostgkarate_al_karate_messages_fields_13(karateResultMessageIdsGroup13) },
    { chaostgkarate_al_karate_messages_fields_14(karateResultMessageIdsGroup14) },
    { chaostgkarate_al_karate_messages_fields_15(karateResultMessageIdsGroup15) },
    { chaostgkarate_al_karate_messages_fields_16(karateResultMessageIdsGroup16) },
    { chaostgkarate_al_karate_messages_fields_17(karateResultMessageIdsGroup17) },
    { chaostgkarate_al_karate_messages_fields_18(karateResultMessageIdsGroup18) },
    { chaostgkarate_al_karate_messages_fields_19(karateResultMessageIdsGroup19) },
};

char chaostgkarate_karate_messages_private_congratulations_name[] = {
ASSET_chaostgkarate_karate_messages_private_congratulations_name
};
char KarateCongratulationsTaskName[] = {
ASSET_KarateCongratulationsTaskName
};
char chaostgkarate_karate_messages_private_one_up_adx_name[] = {
ASSET_chaostgkarate_karate_messages_private_one_up_adx_name
};

KARATE_SPRITE_DESCRIPTOR chaostgkarate_al_karate_messages_karate_sprites[2] = {
#include "assets/ChaoStgKarate/chaostgkarate_al_karate_messages_karate_sprites.inc"
    { chaostgkarate_al_karate_messages_karate_sprites_fields_0(&chaostgkarate_al_karate_messages_texture_list, chaostgkarate_al_karate_messages_texture_animation) },
    { chaostgkarate_al_karate_messages_karate_sprites_fields_1(&chaostgkarate_al_karate_messages_texture_list, chaostgkarate_al_karate_messages_texture_animation) },
};

void CreateEmblemCongratulationsTask(void)
{
    int i = 0;
    task *tp;
    NJS_TEXANIM *anim = chaostgkarate_al_karate_messages_texture_animation;
    for (; i < 3; anim++, i++) {
        switch (i) {
        case 1:
            anim->cx = anim->sx / 2;
            break;
        }
    }
    LoadNamedTextureList(chaostgkarate_karate_messages_private_congratulations_name, &chaostgkarate_al_karate_messages_texture_list);
    tp = CreateElementalTask(2, 2, AL_KarateCongratulationsExecutor, KarateCongratulationsTaskName);
    tp->twp->mode = 0;
    al_result_message_state.phase = al_result_message_state.current = 0;
}

void AL_KarateCongratulationsExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MESSAGE_WORK *window;
    switch ((s8)work->mode) {
    case 0:
        tp->disp = DrawEmblemCongratulations;
        tp->dest = AL_KarateCongratulationsDestroy;
        al_result_message_state.group = 0;
        /* Continue immediately with the first message. */
    case 1:
        window = GetMessageTaskWork(CreateMessageWindowTask(2, AL_GetStageResultMessage(chaostgkarate_al_karate_messages[sa2GameState.playerStatus.resultMessages.messageGroups[al_result_message_state.group]].messages[al_result_message_state.current]), 300, sa2GameState.language));
        window->window.backgroundColor = 0;
        window->window.y = 240;
        al_result_message_state.timer = 300;
        work->mode = 2;
        if (chaostgkarate_al_karate_messages[sa2GameState.playerStatus.resultMessages.messageGroups[al_result_message_state.group]].music) {
            voice_set_play(15);
            BGM_ReplaceAndRestart(chaostgkarate_karate_messages_private_one_up_adx_name);
        }
        break;
    case 2:
        StepScreenFadeAlphaDown();
        al_result_message_state.timer--;
        if (al_result_message_state.timer <= 0) {
            al_result_message_state.current++;
            if (al_result_message_state.current < chaostgkarate_al_karate_messages[sa2GameState.playerStatus.resultMessages.messageGroups[al_result_message_state.group]].count) work->mode = 1;
            else work->mode = 3;
        }
        break;
    case 3:
        if (StepStageFadeCoverageToOpaque()) {
            al_result_message_state.group++;
            if (al_result_message_state.group < 4 && sa2GameState.playerStatus.resultMessages.messageGroups[al_result_message_state.group] > 0) {
                work->mode = 1;
                al_result_message_state.current = 0;
                al_result_message_state.phase = 0;
            }
            else DestroyTask(tp);
        }
        break;
    }
    al_result_message_state.phase = (int)((unsigned int)al_result_message_state.phase + 3U);
}

void DrawEmblemCongratulations(task *tp)
{
    if (chaostgkarate_al_karate_messages[sa2GameState.playerStatus.resultMessages.messageGroups[al_result_message_state.group]].music) {
        if (GetStageNum() == 90 && (signed char)sa2GameState.controllerAndMenuBytes[6] == 0) return;
        chaostgkarate_al_karate_messages_karate_sprites[1].x = (float)(al_result_message_state.phase % 512 - 441);
        AL_KarateDrawSpriteDescriptor(&chaostgkarate_al_karate_messages_karate_sprites[1]);
        chaostgkarate_al_karate_messages_karate_sprites[1].x = (float)(al_result_message_state.phase % 512 + 70);
        AL_KarateDrawSpriteDescriptor(&chaostgkarate_al_karate_messages_karate_sprites[1]);
        AL_KarateDrawSpriteDescriptor(&chaostgkarate_al_karate_messages_karate_sprites[0]);
    }
}

extern s32 AL_StageResultSceneActive;

void AL_KarateCongratulationsDestroy(task *tp)
{
    njReleaseTextureList(&chaostgkarate_al_karate_messages_texture_list);
    AL_StageResultSceneActive = 0;
}

KARATE_MESSAGE_STATE al_result_message_state;
