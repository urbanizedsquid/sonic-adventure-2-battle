#include "assets/advertiseD/character_menu_draw.inc"

#include <include/menu/advertise/character_menu_draw.h>

void gjDrawWorldBillboard(const NJS_SPRITE *sprite, s32 frame, u32 flags);

void BattleADrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_multiplayer_menu_scene_and_motion_texture_list_01;
    sprite.tanim = advertise_multiplayer_menu_scene_and_motion_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void BattleADrawScaledSprite(int frame, NJS_POINT2 *scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_multiplayer_menu_scene_and_motion_texture_list_01;
    sprite.tanim = advertise_multiplayer_menu_scene_and_motion_texture_animation_values;
    sprite.sx = scale->x;
    sprite.sy = scale->y;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void BattleADrawWorldSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_multiplayer_menu_scene_and_motion_texture_list_01;
    sprite.tanim = advertise_multiplayer_menu_scene_and_motion_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p = *position;
    sprite.ang = 0;
    gjDrawWorldBillboard(&sprite, frame, flags);
}

void BattleADrawRotatedWorldSprite(int frame, f32 scale, NJS_POINT3 *position, int angle, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_multiplayer_menu_scene_and_motion_texture_list_01;
    sprite.tanim = advertise_multiplayer_menu_scene_and_motion_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p = *position;
    sprite.ang = angle;
    gjDrawWorldBillboard(&sprite, frame, flags);
}

void battleAExec(task *task)
{
    int i;
    int j;
    float frame;
    advertise_versus_character_panel_state_ad_character_panel.busy = 0L;
    if (advertise_versus_character_panel_state_ad_character_panel.active == 0) {
        advertise_versus_character_panel_state_ad_character_panel.visible = 0L;
        advertise_versus_character_panel_state_ad_character_panel.drawDetail = 0L;
        advertise_versus_character_panel_state_ad_character_panel.showMenu = 0L;
        advertise_versus_character_panel_state_ad_character_panel.drawCaption = 0L;
    }
    advertise_character_menu_draw_ad_object_menu_motion.rotation -= 1092;
    advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeDrawDetail = 0L;
    advertise_character_menu_draw_ad_object_menu_motion.offset -= 2;
    if (advertise_character_menu_draw_ad_object_menu_motion.offset < 0)
        advertise_character_menu_draw_ad_object_menu_motion.offset += 1024;
    if (sa2GameState.menuRepeat[0] > 999)
        sa2GameState.menuRepeat[0] = 999;
    if (sa2GameState.menuRepeat[1] > 999)
        sa2GameState.menuRepeat[1] = 999;
    if (advertise_versus_character_panel_state_ad_character_panel.visible) {
        if (ApproachAdvertiseFloat(&advertise_character_menu_draw_ad_object_menu_motion.opacity,
                                   1.0f, 0.03333333507180214f))
            advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeDrawDetail =
                1;
    } else if (ApproachAdvertiseFloat(&advertise_character_menu_draw_ad_object_menu_motion.opacity,
                                      0.0f, 0.03333333507180214f))
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeDrawDetail = 1;
    advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeCategory = 0L;
    if (advertise_versus_character_panel_state_ad_character_panel.showMenu)
        advertise_character_menu_draw_ad_object_menu_motion.visibility = 1.0f;
    else
        advertise_character_menu_draw_ad_object_menu_motion.visibility = 0.0f;
    advertise_versus_character_panel_state_ad_character_panel.opaqueWordAfterDetails = 0L;
    if (0.0f == advertise_character_menu_draw_ad_object_menu_motion.selectedFrame)
        advertise_character_menu_draw_ad_object_menu_motion.selectedMotion =
            AdvertiseCharacterMenuDrawMotionPointers
                [advertise_versus_character_panel_state_ad_character_panel.category];
    if (advertise_versus_character_panel_state_ad_character_panel.details) {
        if (ApproachAdvertiseFloat(
                &advertise_character_menu_draw_ad_object_menu_motion.selectedFrame,
                advertise_character_menu_draw_ad_object_menu_motion.selectedMotion->nbFrame - 1.0f,
                1.0f))
            advertise_versus_character_panel_state_ad_character_panel.opaqueWordAfterDetails = 1;
    } else if (ApproachAdvertiseFloat(
                   &advertise_character_menu_draw_ad_object_menu_motion.selectedFrame, 0.0f, 1.0f))
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordAfterDetails = 1;
    for (i = 0; i < 15; i++) {
        if (!((advertise_versus_character_panel_state_ad_character_panel.selection[2] == 1 &&
               advertise_versus_character_panel_state_ad_character_panel.selection[0] == i) ||
              (advertise_versus_character_panel_state_ad_character_panel.selection[3] == 1 &&
               advertise_versus_character_panel_state_ad_character_panel.selection[1] == i))) {
            frame = advertise_character_menu_draw_ad_object_menu_motion.frame[i] +
                    (*AD_OBJECT_MENU_PARAM_AT(rates, i, AD_OBJECT_MENU_RATE_ROW))
                        [advertise_character_menu_draw_ad_object_menu_motion.stage[i]];
            if (advertise_versus_character_panel_state_ad_character_panel.entries[i].alternate == 2)
                advertise_character_menu_draw_ad_object_menu_motion.frame[i] =
                    frame - (int)(frame / AD_OBJECT_MENU_RESOURCE(i)->motion[0]->nbFrame) *
                                AD_OBJECT_MENU_ALT(i)->motion[0]->nbFrame;
            else
                advertise_character_menu_draw_ad_object_menu_motion.frame[i] =
                    frame - (int)(frame / AD_OBJECT_MENU_RESOURCE(i)->motion[0]->nbFrame) *
                                AD_OBJECT_MENU_RESOURCE(i)->motion[0]->nbFrame;
            advertise_character_menu_draw_ad_object_menu_motion.stage[i] = 0;
        } else {
            switch (advertise_character_menu_draw_ad_object_menu_motion.stage[i]) {
            case 0:
                advertise_character_menu_draw_ad_object_menu_motion.frame[i] = 0.0f;
                advertise_character_menu_draw_ad_object_menu_motion.stage[i] = 1;
                break;
            case 1:
                advertise_character_menu_draw_ad_object_menu_motion.frame[i] +=
                    (*AD_OBJECT_MENU_PARAM_AT(rates, i, AD_OBJECT_MENU_RATE_ROW))
                        [advertise_character_menu_draw_ad_object_menu_motion.stage[i]];
                if (advertise_versus_character_panel_state_ad_character_panel.entries[i]
                        .alternate == 2) {
                    if (advertise_character_menu_draw_ad_object_menu_motion.frame[i] >
                        AD_OBJECT_MENU_ALT(i)->motion[1]->nbFrame - 1.0f) {
                        advertise_character_menu_draw_ad_object_menu_motion.frame[i] = 0.0f;
                        advertise_character_menu_draw_ad_object_menu_motion.stage[i] = 2;
                    }
                } else if (advertise_character_menu_draw_ad_object_menu_motion.frame[i] >
                           AD_OBJECT_MENU_RESOURCE(i)->motion[1]->nbFrame - 1.0f) {
                    advertise_character_menu_draw_ad_object_menu_motion.frame[i] = 0.0f;
                    advertise_character_menu_draw_ad_object_menu_motion.stage[i] = 2;
                }
                break;
            case 2:
                frame = advertise_character_menu_draw_ad_object_menu_motion.frame[i] +
                        (*AD_OBJECT_MENU_PARAM_AT(rates, i, AD_OBJECT_MENU_RATE_ROW))
                            [advertise_character_menu_draw_ad_object_menu_motion.stage[i]];
                if (advertise_versus_character_panel_state_ad_character_panel.entries[i]
                        .alternate == 2)
                    advertise_character_menu_draw_ad_object_menu_motion.frame[i] =
                        frame - (int)(frame / AD_OBJECT_MENU_ALT(i)->motion[2]->nbFrame) *
                                    AD_OBJECT_MENU_ALT(i)->motion[2]->nbFrame;
                else
                    advertise_character_menu_draw_ad_object_menu_motion.frame[i] =
                        frame - (int)(frame / AD_OBJECT_MENU_RESOURCE(i)->motion[2]->nbFrame) *
                                    AD_OBJECT_MENU_RESOURCE(i)->motion[2]->nbFrame;
                break;
            }
        }
    }
    if (advertise_versus_character_panel_state_ad_character_panel.showMenu) {
        for (j = 0; j < 15; j++)
            if (ApproachAdvertiseFloat(
                    &advertise_character_menu_draw_ad_object_menu_motion.alpha[j], 1.0f,
                    0.03333333507180214f))
                advertise_versus_character_panel_state_ad_character_panel.opaqueWordAfterDetails =
                    1;
    } else {
        for (j = 0; j < 15; j++) {
            if (advertise_versus_character_panel_state_ad_character_panel.entries[j].visible) {
                if (ApproachAdvertiseFloat(
                        &advertise_character_menu_draw_ad_object_menu_motion.alpha[j], 1.0f,
                        0.03333333507180214f))
                    advertise_versus_character_panel_state_ad_character_panel
                        .opaqueWordAfterDetails = 1;
            } else if (ApproachAdvertiseFloat(
                           &advertise_character_menu_draw_ad_object_menu_motion.alpha[j], 0.0f,
                           0.03333333507180214f))
                advertise_versus_character_panel_state_ad_character_panel.opaqueWordAfterDetails =
                    1;
        }
    }
    advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeMessage = 0;
    advertise_versus_character_panel_state_ad_character_panel.busy =
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeDrawDetail |
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordAfterDetails |
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeCategory |
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeMessage;
}

void BattleACaptureModel(NJS_CNK_OBJECT *object)
{
    if (AdvertiseCharacterMenuDrawSignedWord >= 0 &&
        object == AD_OBJECT_MENU_RESOURCE(AdvertiseCharacterMenuDrawSignedWord)->capturedObject) {
        njGetMatrix(&advertise_character_menu_draw_ad_object_menu_matrix_values
                         [characterMenuQueuedModelCount]
                             .matrix);
        advertise_character_menu_draw_ad_object_menu_matrix_values
            [characterMenuQueuedModelCount]
                .model = AD_OBJECT_MENU_RESOURCE(AdvertiseCharacterMenuDrawSignedWord)->cachedModel;
        advertise_character_menu_draw_ad_object_menu_matrix_values
            [characterMenuQueuedModelCount]
                .lighting = characterMenuQueuedModelLightIndex;
        characterMenuQueuedModelCount++;
    }
}

void BattleABeginModelCapture(int object)
{
    AdvertiseCharacterMenuDrawSignedWord = object;
    njSetChunkMotionCallback(BattleACaptureModel);
}

void BattleAEndModelCapture(void)
{
    AdvertiseCharacterMenuDrawSignedWord = -1;
    njSetChunkMotionCallback(0);
}

void BattleADrawCapturedModels(void)
{
    int index;
    for (index = 0; index < characterMenuQueuedModelCount; index++) {
        njPushMatrixEx();
        ApplyIndexedLight(
            advertise_character_menu_draw_ad_object_menu_matrix_values[index].lighting);
        njSetMatrix(0, &advertise_character_menu_draw_ad_object_menu_matrix_values[index].matrix);
        gjDrawChunkObjectTree(
            advertise_character_menu_draw_ad_object_menu_matrix_values[index].model);
        njPopMatrixEx();
    }
}

void BattleADrawBackground(void)
{
    int i;
    int tens;
    int ones;
    int hundreds;
    AD_OBJECT_MENU_SPRITE_ROW row;
    NJS_POINT3 position;
    NJS_POINT2 scale;
    SetSplashDrawBrightness(advertise_character_menu_draw_ad_object_menu_motion.opacity);
    AdvertiseCharacterMenuDrawPositions_02.y =
        (advertise_character_menu_draw_ad_object_menu_motion.offset + 1024) % 1024 - 512;
    BattleADrawScaledSprite(0, &AdvertiseCharacterMenuDrawPoints,
                            &AdvertiseCharacterMenuDrawPositions_02, 2);
    AdvertiseCharacterMenuDrawPositions_02.y =
        (advertise_character_menu_draw_ad_object_menu_motion.offset + 1536) % 1024 - 512;
    BattleADrawScaledSprite(1, &AdvertiseCharacterMenuDrawPoints,
                            &AdvertiseCharacterMenuDrawPositions_02, 2);
    RestoreAdvertiseDrawBrightness();
    SetSplashDrawBrightness(advertise_character_menu_draw_ad_object_menu_motion.opacity);
    row.frames = advertise_multiplayer_menu_scene_and_motion_texture_animation_values;
    row.first = 2;
    row.count = 3;
    row.position = &AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.heading;
    row.draw = BattleADrawSprite;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    SetSplashDrawBrightness(0.5f);
    AdvertiseDrawSpriteRow(&row);
    RestoreAdvertiseDrawBrightness();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    SetSplashDrawBrightness(1.0f);
    for (i = 0; i < 2; i++) {
        hundreds = sa2GameState.menuRepeat[i] / 100;
        tens = sa2GameState.menuRepeat[i] % 100 / 10;
        ones = sa2GameState.menuRepeat[i] % 10;
        if (hundreds) {
            position = AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digits3[i];
            scale = AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digitScale[0];
            BattleADrawScaledSprite(hundreds + 41, &scale, &position, 34);
            AddVectors(&position,
                       &AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digitStep3,
                       &position);
            BattleADrawScaledSprite(tens + 41, &scale, &position, 34);
            AddVectors(&position,
                       &AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digitStep3,
                       &position);
            BattleADrawScaledSprite(ones + 41, &scale, &position, 34);
        } else if (tens) {
            position = AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digits2[i];
            scale = AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digitScale[1];
            BattleADrawScaledSprite(tens + 41, &scale, &position, 34);
            AddVectors(&position,
                       &AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digitStep2,
                       &position);
            BattleADrawScaledSprite(ones + 41, &scale, &position, 34);
        } else {
            position = AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digits1[i];
            scale = AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters.prefix.digitScale[2];
            BattleADrawScaledSprite(ones + 41, &scale, &position, 34);
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    RestoreAdvertiseDrawBrightness();
}

void BattleADrawCategories(void)
{
    NJS_POINT3 position = AD_OBJECT_MENU_PARAMETERS->choices;
    int i;
    SetSplashDrawBrightness(advertise_character_menu_draw_ad_object_menu_motion.opacity);
    for (i = 0; i < 7; i++) {
        position.z -= (i == advertise_versus_character_panel_state_ad_character_panel.category);
        if (advertise_versus_character_panel_state_ad_character_panel.available[i])
            SetSplashDrawBrightness(advertise_character_menu_draw_ad_object_menu_motion.opacity);
        else
            SetSplashDrawBrightness(advertise_character_menu_draw_ad_object_menu_motion.opacity *
                                    AD_OBJECT_MENU_PARAMETERS->disabledOpacity);
        BattleADrawScaledSprite(
            AdvertiseCharacterMenuDrawSignedWordValues_01[i],
            AD_OBJECT_MENU_CHOICE_SCALE(
                i == advertise_versus_character_panel_state_ad_character_panel.category),
            &position, 34);
        AddVectors(&position, &AD_OBJECT_MENU_PARAMETERS->choiceStep, &position);
    }
    SetSplashDrawBrightness(0.5f * advertise_character_menu_draw_ad_object_menu_motion.opacity);
    BattleADrawScaledSprite(40, &AD_OBJECT_MENU_PARAMETERS->captionScale,
                            &AD_OBJECT_MENU_PARAMETERS->caption, 34);
    BattleADrawScaledSprite(55, &AD_OBJECT_MENU_PARAMETERS->arrowScale,
                            &AD_OBJECT_MENU_PARAMETERS->previousArrow, 34);
    BattleADrawScaledSprite(55, &AD_OBJECT_MENU_PARAMETERS->arrowScale,
                            &AD_OBJECT_MENU_PARAMETERS->nextArrow, 38);
    RestoreAdvertiseDrawBrightness();
}

void BattleADrawCharacterModels(void)
{
    int entry;
    int variant;
    int order;
    NJS_POINT3 position;
    njCameraMotion(&advertise_character_menu_draw_njs_camera,
                   advertise_character_menu_draw_ad_object_menu_motion.selectedMotion,
                   advertise_character_menu_draw_ad_object_menu_motion.selectedFrame);
    SetLightRecord(0, &AD_OBJECT_MENU_PARAMETERS->light0);
    SetLightRecord(1, &AD_OBJECT_MENU_PARAMETERS->light1);
    BattleADrawSelectionModels();
    characterMenuQueuedModelCount = 0;
    for (order = 0; order < 15; order++) {
        entry = AdvertiseCharacterMenuDrawSignedWordValues_02[order];
        if (advertise_versus_character_panel_state_ad_character_panel.entries[entry].visible) {
            ApplyIndexedLight(1);
            characterMenuQueuedModelLightIndex = 1;
        } else {
            ApplyIndexedLight(0);
            characterMenuQueuedModelLightIndex = 0;
        }
        njPushMatrixEx();
        njSetTexture(&advertise_multiplayer_menu_scene_and_motion_texture_list_02);
        njTranslateV(
            0, &AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT)->position);
        njScale(0, advertise_character_menu_draw_ad_object_menu_motion.alpha[entry],
                advertise_character_menu_draw_ad_object_menu_motion.alpha[entry],
                advertise_character_menu_draw_ad_object_menu_motion.alpha[entry]);
        BattleABeginModelCapture(entry);
        switch (advertise_character_menu_draw_ad_object_menu_motion.stage[entry]) {
        case 0:
            if (advertise_versus_character_panel_state_ad_character_panel.entries[entry]
                    .alternate == 2)
                njDrawChunkMotionDirect(
                    AD_OBJECT_MENU_ALT(entry)->object, AD_OBJECT_MENU_ALT(entry)->motion[0],
                    advertise_character_menu_draw_ad_object_menu_motion.frame[entry]);
            else
                njDrawChunkMotionDirect(
                    AD_OBJECT_MENU_RESOURCE(entry)->baseObject,
                    AD_OBJECT_MENU_RESOURCE(entry)->motion[0],
                    advertise_character_menu_draw_ad_object_menu_motion.frame[entry]);
            break;
        case 1:
            if (advertise_versus_character_panel_state_ad_character_panel.entries[entry]
                    .alternate == 2)
                njDrawChunkMotionDirect(
                    AD_OBJECT_MENU_ALT(entry)->object, AD_OBJECT_MENU_ALT(entry)->motion[1],
                    advertise_character_menu_draw_ad_object_menu_motion.frame[entry]);
            else
                njDrawChunkMotionDirect(
                    AD_OBJECT_MENU_RESOURCE(entry)->baseObject,
                    AD_OBJECT_MENU_RESOURCE(entry)->motion[1],
                    advertise_character_menu_draw_ad_object_menu_motion.frame[entry]);
            break;
        case 2:
            if (advertise_versus_character_panel_state_ad_character_panel.entries[entry]
                    .alternate == 2)
                njDrawChunkMotionDirect(
                    AD_OBJECT_MENU_ALT(entry)->object, AD_OBJECT_MENU_ALT(entry)->motion[2],
                    advertise_character_menu_draw_ad_object_menu_motion.frame[entry]);
            else
                njDrawChunkMotionDirect(
                    AD_OBJECT_MENU_RESOURCE(entry)->baseObject,
                    AD_OBJECT_MENU_RESOURCE(entry)->motion[2],
                    advertise_character_menu_draw_ad_object_menu_motion.frame[entry]);
            break;
        }
        BattleAEndModelCapture();
        njPopMatrixEx();
        if (advertise_versus_character_panel_state_ad_character_panel.details &&
            !advertise_versus_character_panel_state_ad_character_panel.showMenu) {
            variant = -1;
            if (entry == advertise_versus_character_panel_state_ad_character_panel.selection[0])
                variant = 0;
            else if (entry ==
                     advertise_versus_character_panel_state_ad_character_panel.selection[1])
                variant = 1;
            if (variant >= 0) {
                position = (*AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT))
                               .position;
                position.x +=
                    (*AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT)).scale.x;
                position.y +=
                    (*AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT)).scale.y;
                SetSplashDrawBrightness(1.0f);
                if (advertise_character_menu_draw_ad_object_menu_motion.selectedFrame >= 2.0f) {
                    if (advertise_versus_character_panel_state_ad_character_panel.entries[entry]
                            .alternate == 1)
                        BattleADrawWorldSprite(
                            variant + 53,
                            (*AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT))
                                .scale.z,
                            &position, 2);
                    else
                        BattleADrawWorldSprite(
                            variant + 51,
                            (*AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT))
                                .scale.z,
                            &position, 2);
                    if (advertise_versus_character_panel_state_ad_character_panel.entries[entry]
                            .opaqueByteBeforeAlternate ||
                        advertise_versus_character_panel_state_ad_character_panel.entries[entry]
                            .alternateUnlocked) {
                        position.y += 2.0f;
                        BattleADrawWorldSprite(
                            72,
                            (*AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT))
                                .scale.z,
                            &position, 34);
                        position.y += 2.0f;
                        __njColorBlendingMode(0, 8);
                        __njColorBlendingMode(1, 10);
                        BattleADrawRotatedWorldSprite(
                            73,
                            (*AD_OBJECT_MENU_PARAM_AT(placements, entry, AD_OBJECT_MENU_PLACEMENT))
                                .scale.z,
                            &position, advertise_character_menu_draw_ad_object_menu_motion.rotation,
                            35);
                        __njColorBlendingMode(0, 8);
                        __njColorBlendingMode(1, 6);
                    }
                }
                RestoreAdvertiseDrawBrightness();
            }
        }
    }
    njSetTexture(&advertise_multiplayer_menu_scene_and_motion_texture_list_02);
    BattleADrawCapturedModels();
}

void BattleADrawSelectionModels(void)
{
    int i;
    int variant;
    float scale;
    NJS_POINT3 position;
    if (!advertise_versus_character_panel_state_ad_character_panel.selection[2]) {
        AdvertiseCharacterMenuDrawObjectPointers[0]->ang.y += 1820;
        AdvertiseCharacterMenuDrawObjectPointers[0]->child->ang.y -= 1820;
    }
    if (!advertise_versus_character_panel_state_ad_character_panel.selection[3]) {
        AdvertiseCharacterMenuDrawObjectPointers[1]->ang.y += 1820;
        AdvertiseCharacterMenuDrawObjectPointers[1]->child->ang.y -= 1820;
    }
    njSetTexture(&advertise_multiplayer_menu_scene_and_motion_texture_list_01);
    for (i = 0; i < 15; i++) {
        if (advertise_versus_character_panel_state_ad_character_panel.details &&
            !advertise_versus_character_panel_state_ad_character_panel.showMenu) {
            variant = -1;
            if (i == advertise_versus_character_panel_state_ad_character_panel.selection[0])
                variant = 0;
            else if (i == advertise_versus_character_panel_state_ad_character_panel.selection[1])
                variant = 1;
            if ((!*(&advertise_versus_character_panel_state_ad_character_panel.selection[2] +
                    variant) ||
                 (sa2GameState.stageFrameCount & 16)) &&
                variant >= 0 &&
                advertise_character_menu_draw_ad_object_menu_motion.selectedFrame >= 2.0f) {
                scale = AD_OBJECT_MENU_COUNTS_AT(i)->scale;
                position =
                    (*AD_OBJECT_MENU_PARAM_AT(placements, i, AD_OBJECT_MENU_PLACEMENT)).position;
                SaveControl3D();
                SaveConstantAttr();
                OffControl3D(544);
                OnControl3D(2064);
                njPushMatrixEx();
                position.y -= 1.0f;
                njTranslateV(0, &position);
                njScale(0, scale, scale, scale);
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 10);
                gjDrawChunkObjectTree(AdvertiseCharacterMenuDrawObjectPointers[variant]);
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 6);
                njPopMatrixEx();
                LoadControl3D();
                LoadConstantAttr();
            }
        }
    }
}

void BattleADrawCharacterDetails(void)
{
    int j;
    int i;
    int count;
    int image;
    int texture;
    int unusedStatus;
    NJS_POINT3 position;
    for (i = 0; i < 2; i++) {
        /* Original explicit li r26,0. This dead initialization is preserved as a
   * value only; no fictitious consumer or automatic reserve is introduced. */
        unusedStatus = 0;
        if (advertise_versus_character_panel_state_ad_character_panel.selection[i] < 0)
            break;
        if (advertise_versus_character_panel_state_ad_character_panel
                .entries[advertise_versus_character_panel_state_ad_character_panel.selection[i]]
                .alternate == 2) {
            if (sa2GameState.language)
                texture =
                    AdvertiseCharacterMenuDrawAdObjectMenuTextures
                        [advertise_versus_character_panel_state_ad_character_panel.selection[i]]
                            .texture[3];
            else
                texture =
                    AdvertiseCharacterMenuDrawAdObjectMenuTextures
                        [advertise_versus_character_panel_state_ad_character_panel.selection[i]]
                            .texture[1];
        } else {
            if (sa2GameState.language)
                texture =
                    AdvertiseCharacterMenuDrawAdObjectMenuTextures
                        [advertise_versus_character_panel_state_ad_character_panel.selection[i]]
                            .texture[2];
            else
                texture =
                    AdvertiseCharacterMenuDrawAdObjectMenuTextures
                        [advertise_versus_character_panel_state_ad_character_panel.selection[i]]
                            .texture[0];
        }
        SetSplashDrawBrightness(0.5f);
        BattleADrawScaledSprite(
            AD_OBJECT_MENU_COUNTS_AT(
                advertise_versus_character_panel_state_ad_character_panel.selection[i])
                ->caption,
            &AD_OBJECT_MENU_PARAMETERS->labelScale,
            AD_OBJECT_MENU_PARAM_AT(labelPosition, i, NJS_POINT3), 34);
        SetSplashDrawBrightness(1.0f);
        BattleADrawSprite(texture, 1.0f, AD_OBJECT_MENU_PARAM_AT(textPosition, i, NJS_POINT3), 34);
        count = AD_OBJECT_MENU_COUNTS_AT(
                    advertise_versus_character_panel_state_ad_character_panel.selection[i])
                    ->filledCount;
        image = AD_OBJECT_MENU_COUNTS_AT(
                    advertise_versus_character_panel_state_ad_character_panel.selection[i])
                    ->imageBase +
                1;
        position = (*AD_OBJECT_MENU_PARAM_AT(bars, i, NJS_POINT3));
        for (j = 0; j < 5; j++) {
            if (j < count)
                BattleADrawSprite(56, AD_OBJECT_MENU_PARAMETERS->barScale, &position, 34);
            else
                BattleADrawSprite(57, AD_OBJECT_MENU_PARAMETERS->barScale, &position, 34);
            AddVectors(&position, &AD_OBJECT_MENU_PARAMETERS->barStep, &position);
        }
        if (advertise_versus_character_panel_state_ad_character_panel
                .entries[advertise_versus_character_panel_state_ad_character_panel.selection[i]]
                .alternate == 2)
            BattleADrawSprite(56, AD_OBJECT_MENU_PARAMETERS->barScale, &position, 34);
        position = (*AD_OBJECT_MENU_PARAM_AT(images, i, NJS_POINT3));
        for (j = 0; j < 4; j++) {
            AdvertiseDrawMessage(image++, (struct Vector *)&position,
                                 AD_OBJECT_MENU_PARAMETERS->imageScale);
            AddVectors(&position, &AD_OBJECT_MENU_PARAMETERS->imageStep, &position);
        }
        RestoreAdvertiseDrawBrightness();
    }
}

void battleAExec_Display(task *tp)
{
    if (advertise_character_menu_draw_ad_object_menu_motion.opacity)
        BattleADrawBackground();
    if (advertise_character_menu_draw_ad_object_menu_motion.visibility)
        BattleADrawCategories();
    if (advertise_versus_character_panel_state_ad_character_panel.drawCaption)
        BattleADrawCharacterDetails();
    if (advertise_versus_character_panel_state_ad_character_panel.drawDetail)
        BattleADrawCharacterModels();
    if (advertise_versus_character_panel_state_ad_character_panel.message >= 0)
        AdvertiseDrawMessage(advertise_versus_character_panel_state_ad_character_panel.message,
                             (struct Vector *)&AdvertiseCharacterMenuDrawPositions_01, 1.0f);
}

void BattleADest(task *tp)
{
    ReleaseBattleATextures();
}

void CreateBattleA(void)
{
    register task *tp;
    unsigned int count;
    unsigned char *bytes;
    int index;
    tp = CreateElementalTask(2, 2, battleAExec, advertise_battle_aexec_name);
    tp->disp = battleAExec_Display;
    tp->dest = BattleADest;
    advertise_character_menu_draw_task_pointer_01 = tp;
    bytes = (unsigned char *)&advertise_versus_character_panel_state_ad_character_panel;
    count = 404;
    while (count != 0) {
        *bytes = 0;
        bytes++;
        count--;
    }
    ResetBattleA();
    for (index = 41; index <= 50; index++) {
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].cx =
            advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sx / 2;
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].cy =
            advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sy / 2;
    }
    for (index = 0; index < 7; index++) {
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values
            [AdvertiseCharacterMenuDrawSignedWordValues_01[index]]
                .cx = advertise_multiplayer_menu_scene_and_motion_texture_animation_values
                          [AdvertiseCharacterMenuDrawSignedWordValues_01[index]]
                              .sx /
                      2;
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values
            [AdvertiseCharacterMenuDrawSignedWordValues_01[index]]
                .cy = advertise_multiplayer_menu_scene_and_motion_texture_animation_values
                          [AdvertiseCharacterMenuDrawSignedWordValues_01[index]]
                              .sy /
                      2;
    }
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[40].cx =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[40].sx / 2;
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[40].cy =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[40].sy / 2;
    for (index = 51; index <= 54; index++) {
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].cx =
            advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sx / 2;
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].cy =
            advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sy / 2;
    }
    for (index = 2; index <= 4; index++) {
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].cx =
            advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sx / 2;
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].cy =
            advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sy / 2;
    }
    for (index = 0; index <= 1; index++) {
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sx = 512;
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].sy = 512;
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].u2 = 256;
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[index].v2 = 256;
    }
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[55].cx =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[55].sx / 2;
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[55].cy =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[55].sy / 2;
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[72].cx =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[72].sx / 2;
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[72].cy =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[72].sy / 2;
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[73].cx =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[73].sx / 2;
    advertise_multiplayer_menu_scene_and_motion_texture_animation_values[73].cy =
        advertise_multiplayer_menu_scene_and_motion_texture_animation_values[73].sy / 2;
    for (index = 0; index < 15; index++)
        advertise_character_menu_draw_ad_object_menu_motion.frame[index] =
            100.0f * (3.0517578125e-05f * rand());
    AdvertiseCharacterMenuDrawObjectPointers[0]->evalflags &= ~2;
    AdvertiseCharacterMenuDrawObjectPointers[1]->evalflags &= ~2;
    AdvertiseCharacterMenuDrawObjectPointers[0]->child->evalflags &= ~2;
    AdvertiseCharacterMenuDrawObjectPointers[1]->child->evalflags &= ~2;
}

extern AD_OBJECT_MENU_MOTION AdvertiseCharacterMenuDrawAdObjectMenuMotion;
extern char advertise_batadv_player_name[];
extern char advertise_batadv_player_chara_name[];
void InitLightState(void);

void ResetBattleA(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeVisible;
    cursor = (unsigned char *)&advertise_versus_character_panel_state_ad_character_panel;
    remaining = sizeof(advertise_versus_character_panel_state_ad_character_panel);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    advertise_versus_character_panel_state_ad_character_panel.message = -1;
    advertise_character_menu_draw_ad_object_menu_motion =
        AdvertiseCharacterMenuDrawAdObjectMenuMotion;
    advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeVisible = loaded;
    njInitCamera(&advertise_character_menu_draw_njs_camera);
    InitLightState();
}

void LoadBattleATextures(void)
{
    if (advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeVisible == 0) {
        LoadNamedTextureList(advertise_batadv_player_name,
                             &advertise_multiplayer_menu_scene_and_motion_texture_list_01);
        LoadNamedTextureList(advertise_batadv_player_chara_name,
                             &advertise_multiplayer_menu_scene_and_motion_texture_list_02);
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeVisible = 1;
    }
}

void ReleaseBattleATextures(void)
{
    if (advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeVisible != 0) {
        njReleaseTextureList(&advertise_multiplayer_menu_scene_and_motion_texture_list_01);
        njReleaseTextureList(&advertise_multiplayer_menu_scene_and_motion_texture_list_02);
        advertise_versus_character_panel_state_ad_character_panel.opaqueWordBeforeVisible = 0;
    }
}

int AdvertiseControlUnusedMenu(void)
{
    /* The retail menu returns zero for every state. */
    switch (advertise_menu_sequence_control_menu_control.state) {
    case 0:
        break;
    default:
        break;
    }
    return 0;
}

NJS_POINT3 AdvertiseCharacterMenuDrawPositions_01 = {ASSET_AdvertiseCharacterMenuDrawPositions_01};

int AdvertiseCharacterMenuDrawSignedWordValues_01[7] = {
    ASSET_AdvertiseCharacterMenuDrawSignedWordValues_01};

extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_579;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_703;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_517;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_641;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_138;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_37;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_325;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_27;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_324;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_104;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_200;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_799;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_198;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_387;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_765;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_262;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_420;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_421;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_419;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_454;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_455;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_453;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_798;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_787;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_776;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_02;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_04;

extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_10;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_24;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_38;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_13;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_27;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_41;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_09;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_23;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_37;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_14;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_28;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_42;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_12;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_26;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_40;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_05;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_19;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_33;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_06;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_20;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_34;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_08;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_22;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_36;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_01;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_15;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_29;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_07;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_21;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_35;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_11;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_25;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_39;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_02;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_16;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_30;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_03;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_17;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_31;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_04;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_18;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_32;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_43;

#define PRIMARY(model, motion0, motion1, motion2, cached, captured) \
    { &model, { &motion0, &motion1, \
                             &motion2 }, (cached), (captured) }
#define ALTERNATE(model, motion0, motion1, motion2) \
    { &model, { &motion0, &motion1, \
                             &motion2 } }
#define NO_ALTERNATE { NULL, { NULL, NULL, NULL } }

AD_OBJECT_MENU_RESOURCE_ROW
    AdvertiseCharacterMenuDrawAdObjectMenuResourceRowValues[AD_OBJECT_MENU_RESOURCE_COUNT] = {
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_579,
                 advertise_multiplayer_menu_scene_and_motion_motion_10,
                 advertise_multiplayer_menu_scene_and_motion_motion_24,
                 advertise_multiplayer_menu_scene_and_motion_motion_38, NULL, NULL),
         ALTERNATE(advertise_multiplayer_menu_scene_and_motion_object_703,
                   advertise_multiplayer_menu_scene_and_motion_motion_13,
                   advertise_multiplayer_menu_scene_and_motion_motion_27,
                   advertise_multiplayer_menu_scene_and_motion_motion_41),
         0,
         {5, 549, 66, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_517,
                 advertise_multiplayer_menu_scene_and_motion_motion_09,
                 advertise_multiplayer_menu_scene_and_motion_motion_23,
                 advertise_multiplayer_menu_scene_and_motion_motion_37, NULL, NULL),
         ALTERNATE(advertise_multiplayer_menu_scene_and_motion_object_641,
                   advertise_multiplayer_menu_scene_and_motion_motion_14,
                   advertise_multiplayer_menu_scene_and_motion_motion_28,
                   advertise_multiplayer_menu_scene_and_motion_motion_42),
         0,
         {5, 554, 65, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_138,
                 advertise_multiplayer_menu_scene_and_motion_motion_12,
                 advertise_multiplayer_menu_scene_and_motion_motion_26,
                 advertise_multiplayer_menu_scene_and_motion_motion_40, NULL, NULL),
         NO_ALTERNATE,
         0,
         {5, 589, 69, 2.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_37,
                 advertise_multiplayer_menu_scene_and_motion_motion_05,
                 advertise_multiplayer_menu_scene_and_motion_motion_19,
                 advertise_multiplayer_menu_scene_and_motion_motion_33,
                 &advertise_multiplayer_menu_scene_and_motion_object_325,
                 &advertise_multiplayer_menu_scene_and_motion_object_27),
         NO_ALTERNATE,
         0,
         {5, 594, 61, 2.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_324,
                 advertise_multiplayer_menu_scene_and_motion_motion_06,
                 advertise_multiplayer_menu_scene_and_motion_motion_20,
                 advertise_multiplayer_menu_scene_and_motion_motion_34, NULL, NULL),
         NO_ALTERNATE,
         0,
         {5, 569, 62, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_104,
                 advertise_multiplayer_menu_scene_and_motion_motion_08,
                 advertise_multiplayer_menu_scene_and_motion_motion_22,
                 advertise_multiplayer_menu_scene_and_motion_motion_36, NULL, NULL),
         NO_ALTERNATE,
         0,
         {5, 574, 64, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_200,
                 advertise_multiplayer_menu_scene_and_motion_motion_01,
                 advertise_multiplayer_menu_scene_and_motion_motion_15,
                 advertise_multiplayer_menu_scene_and_motion_motion_29,
                 &advertise_multiplayer_menu_scene_and_motion_object_799,
                 &advertise_multiplayer_menu_scene_and_motion_object_198),
         NO_ALTERNATE,
         0,
         {3, 559, 58, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_387,
                 advertise_multiplayer_menu_scene_and_motion_motion_07,
                 advertise_multiplayer_menu_scene_and_motion_motion_21,
                 advertise_multiplayer_menu_scene_and_motion_motion_35, NULL, NULL),
         NO_ALTERNATE,
         0,
         {4, 564, 63, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_765,
                 advertise_multiplayer_menu_scene_and_motion_motion_11,
                 advertise_multiplayer_menu_scene_and_motion_motion_25,
                 advertise_multiplayer_menu_scene_and_motion_motion_39, NULL, NULL),
         NO_ALTERNATE,
         0,
         {4, 579, 70, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_262,
                 advertise_multiplayer_menu_scene_and_motion_motion_02,
                 advertise_multiplayer_menu_scene_and_motion_motion_16,
                 advertise_multiplayer_menu_scene_and_motion_motion_30, NULL, NULL),
         NO_ALTERNATE,
         0,
         {3, 584, 71, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_420,
                 advertise_multiplayer_menu_scene_and_motion_motion_03,
                 advertise_multiplayer_menu_scene_and_motion_motion_17,
                 advertise_multiplayer_menu_scene_and_motion_motion_31,
                 &advertise_multiplayer_menu_scene_and_motion_object_421,
                 &advertise_multiplayer_menu_scene_and_motion_object_419),
         NO_ALTERNATE,
         0,
         {3, 599, 59, 2.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_454,
                 advertise_multiplayer_menu_scene_and_motion_motion_04,
                 advertise_multiplayer_menu_scene_and_motion_motion_18,
                 advertise_multiplayer_menu_scene_and_motion_motion_32,
                 &advertise_multiplayer_menu_scene_and_motion_object_455,
                 &advertise_multiplayer_menu_scene_and_motion_object_453),
         NO_ALTERNATE,
         0,
         {4, 604, 60, 2.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_798,
                 advertise_multiplayer_menu_scene_and_motion_motion_43,
                 advertise_multiplayer_menu_scene_and_motion_motion_43,
                 advertise_multiplayer_menu_scene_and_motion_motion_43, NULL, NULL),
         NO_ALTERNATE,
         0,
         {0, -1, 0, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_787,
                 advertise_multiplayer_menu_scene_and_motion_motion_43,
                 advertise_multiplayer_menu_scene_and_motion_motion_43,
                 advertise_multiplayer_menu_scene_and_motion_motion_43, NULL, NULL),
         NO_ALTERNATE,
         0,
         {5, -1, 0, 1.0f}},
        {PRIMARY(advertise_multiplayer_menu_scene_and_motion_object_776,
                 advertise_multiplayer_menu_scene_and_motion_motion_43,
                 advertise_multiplayer_menu_scene_and_motion_motion_43,
                 advertise_multiplayer_menu_scene_and_motion_motion_43, NULL, NULL),
         NO_ALTERNATE,
         0,
         {5, -1, 0, 1.0f}},
};

NJS_CNK_OBJECT *AdvertiseCharacterMenuDrawObjectPointers[2] = {
    &advertise_multiplayer_menu_scene_and_motion_object_02,
    &advertise_multiplayer_menu_scene_and_motion_object_04};

AD_OBJECT_MENU_DRAW_PARAMETERS AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters = {
    ASSET_AdvertiseCharacterMenuDrawAdObjectMenuDrawParameters};

#undef NO_ALTERNATE
#undef ALTERNATE
#undef PRIMARY

extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_44;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_45;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_46;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_47;
extern NJS_MOTION advertise_multiplayer_menu_scene_and_motion_motion_48;

AD_OBJECT_MENU_MOTION AdvertiseCharacterMenuDrawAdObjectMenuMotion = {
#include "assets/advertiseD/AdvertiseCharacterMenuDrawAdObjectMenuMotion.inc"
    AdvertiseCharacterMenuDrawAdObjectMenuMotion_fields_0(
        &advertise_multiplayer_menu_scene_and_motion_motion_46)};

NJS_MOTION *AdvertiseCharacterMenuDrawMotionPointers[7] = {
    &advertise_multiplayer_menu_scene_and_motion_motion_44,
    &advertise_multiplayer_menu_scene_and_motion_motion_47,
    &advertise_multiplayer_menu_scene_and_motion_motion_48,
    &advertise_multiplayer_menu_scene_and_motion_motion_46,
    &advertise_multiplayer_menu_scene_and_motion_motion_45,
    &advertise_multiplayer_menu_scene_and_motion_motion_45,
    &advertise_multiplayer_menu_scene_and_motion_motion_46,
};

int AdvertiseCharacterMenuDrawSignedWord = ASSET_AdvertiseCharacterMenuDrawSignedWord;
NJS_POINT3 AdvertiseCharacterMenuDrawPositions_02 = {ASSET_AdvertiseCharacterMenuDrawPositions_02};
NJS_POINT2 AdvertiseCharacterMenuDrawPoints = {ASSET_AdvertiseCharacterMenuDrawPoints};

int AdvertiseCharacterMenuDrawSignedWordValues_02[15] = {
    ASSET_AdvertiseCharacterMenuDrawSignedWordValues_02};

AD_OBJECT_MENU_TEXTURES AdvertiseCharacterMenuDrawAdObjectMenuTextures[15] = {
    ASSET_AdvertiseCharacterMenuDrawAdObjectMenuTextures};

char advertise_battle_aexec_name[12] = {ASSET_advertise_battle_aexec_name};
char advertise_batadv_player_name[] = {ASSET_advertise_batadv_player_name};
char advertise_batadv_player_chara_name[] ATTRIBUTE_ALIGN(4) = "batadvPlayerChara";
