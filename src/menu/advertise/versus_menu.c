#include "assets/advertiseD/versus_menu.inc"

#include <include/menu/advertise/panel_context.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/sonic/player.h>

s32 njReleaseTextureList(NJS_TEXLIST *list);
void ReleaseTwoPVSTextures(void);

MenuMotion AdvertiseVersusMenuMenuMotion_02 = {ASSET_AdvertiseVersusMenuMenuMotion_02};
char advertise_two_pvsexec_name[] = {ASSET_advertise_two_pvsexec_name};
char advertise_two_pvs_name[] = {ASSET_advertise_two_pvs_name};
char advertise_two_pvsbg_name[] = {ASSET_advertise_two_pvsbg_name};

PlayerChoices AdvertiseVersusMenuPlayerChoices;
task *AdvertiseVersusMenuTaskPointer;
MenuMotion AdvertiseVersusMenuMenuMotion_01;

void TwoPVSDrawSpriteScaleX(int texture, float scale, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_versus_menu_textures_texture_list_01;
    sprite.tanim = advertise_versus_menu_textures_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = 1.0f;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(182.04444885253906f *
                       advertise_versus_menu_textures_texture_animation_values[texture].attr);
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void TwoPVSDrawSpriteScaleY(int texture, float scale, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_versus_menu_textures_texture_list_01;
    sprite.tanim = advertise_versus_menu_textures_texture_animation_values;
    sprite.sx = 1.0f;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(182.04444885253906f *
                       advertise_versus_menu_textures_texture_animation_values[texture].attr);
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void TwoPVSDrawSprite(int texture, float scale, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_versus_menu_textures_texture_list_01;
    sprite.tanim = advertise_versus_menu_textures_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(182.04444885253906f *
                       advertise_versus_menu_textures_texture_animation_values[texture].attr);
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void TwoPVSDrawRotatedSprite(int frame, float scale, const NJS_POINT3 *position, int angle,
                             unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_versus_menu_textures_texture_list_01;
    sprite.tanim = advertise_versus_menu_textures_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = angle;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void TwoPVSDrawCharacterScores(void)
{
    NJS_POINT3 position;
    int characters[2];
    NJS_POINT3 temporary;
    int index;
    int selected;
    int mapped;
    int row;
    int tens;
    int ones;
    int count;
    float offset;
    offset = AdvertiseVersusMenuMenuMotion_01.positions[3];
    count = 5;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    position.x = 80.0f;
    position.y = 80.0f;
    position.z = -400.0f;
    TwoPVSDrawSprite(17, 1.0f, &position, 34);
    position.x += 128.0f;
    TwoPVSDrawSprite(18, 1.0f, &position, 34);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    TwoPVSDrawSprite(count + 7, 1.0f, &position, 34);
    for (row = 0; row < 5; row++) {
        position.x = 320.0f;
        position.y = AdvertiseVersusMenuMenuMotion_01.positions[4] + (row * 50 + 150);
        /* Preserve CodeWarrior's product operand order without changing the cached scale. */
        position.y = 100.0f + (150.0f + (position.y - 250.0f) * (f32)offset);
        position.z = -400.0f - (float)row;
        if (AdvertiseVersusMenuPlayerChoices.detail == row) {
            selected = 1;
            TwoPVSDrawSprite(row + 7, 1.0f, &position, 34);
            position.z -= 1.0f;
            TwoPVSDrawSprite(28, 1.0f, &position, 34);
        } else {
            selected = 0;
            TwoPVSDrawSprite(7 + row + count, 1.0f, &position, 34);
            position.z -= 1.0f;
            TwoPVSDrawSprite(29, 1.0f, &position, 34);
        }
        if (row < 3) {
            if (AdvertiseVersusMenuPlayerChoices.toggle) {
                characters[0] = AdvertiseVersusMenuPlayerChoices.pairChoices[row][1];
                characters[1] = AdvertiseVersusMenuPlayerChoices.pairChoices[row][0];
            } else {
                characters[0] = AdvertiseVersusMenuPlayerChoices.pairChoices[row][0];
                characters[1] = AdvertiseVersusMenuPlayerChoices.pairChoices[row][1];
            }
        } else if (row == 3) {
            characters[0] = -1;
            characters[1] = -1;
        } else
            continue;
        for (index = 0; index < 2; index++) {
            if (index == 0)
                position.x -= 200.0f;
            else
                position.x += 400.0f;
            if (selected)
                position.z += 10.0f;
            TwoPVSDrawSprite(GetTwoPVSCharacterSpriteFrame(index, selected, characters[index]),
                             1.0f + 0.5f * (float)selected, &position, 34);
            if (characters[index] >= 0) {
                if (AdvertiseVersusMenuPlayerChoices.toggle)
                    mapped = !index;
                else
                    mapped = index;
                if (AdvertiseVersusMenuPlayerChoices.enabled[mapped] && selected) {
                    temporary = position;
                    if (index) {
                        temporary.x += 60.0f;
                        TwoPVSDrawSprite(21, 1.0f, &temporary, 38);
                    } else {
                        temporary.x -= 60.0f;
                        TwoPVSDrawSprite(21, 1.0f, &temporary, 34);
                    }
                }
            }
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    for (index = 0; index < 2; index++) {
        if (AdvertiseVersusMenuPlayerChoices.counters[index] > 99)
            AdvertiseVersusMenuPlayerChoices.counters[index] = 99;
        tens = AdvertiseVersusMenuPlayerChoices.counters[index] / 10;
        ones = AdvertiseVersusMenuPlayerChoices.counters[index] % 10;
        if (index)
            position.x = 490.0f;
        else
            position.x = 50.0f;
        position.y = 400.0f;
        position.z = -2000.0f;
        if (tens) {
            TwoPVSDrawSpriteScaleY(tens + 30, 2.0f, &position, 34);
            position.x += 80.0f;
            TwoPVSDrawSpriteScaleY(ones + 30, 2.0f, &position, 34);
        } else {
            position.x += 50.0f;
            TwoPVSDrawSprite(ones + 30, 2.0f, &position, 34);
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void TwoPVSDrawScrollArrow(int side)
{
    NJS_POINT3 position;
    position.x = 320.0f;
    position.z = -400.0f;
    if (side) {
        position.y = 360.0f;
        TwoPVSDrawRotatedSprite(84, 1.0f, &position, -16384, 33);
    } else {
        position.y = 125.0f;
        TwoPVSDrawRotatedSprite(84, 1.0f, &position, 16384, 33);
    }
}

void TwoPVSDrawCharacterSelection(void)
{
    NJS_POINT3 position;
    /* Native uses a112-byte frame and only two character values. */
    u8 framePad[32]; // stack padding
    int characters[2];
    NJS_POINT3 temporary;
    int index;
    int selected;
    int mapped;
    int row;
    int variant;
    variant = AdvertiseVersusMenuPlayerChoices.spriteSet * 22;
    position.x = 320.0f;
    position.y = 560.0f + AdvertiseVersusMenuMenuMotion_01.positions[4];
    position.z = -500.0f;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    TwoPVSDrawSprite(85, 1.0f, &position, 34);
    position.x += (advertise_versus_menu_textures_texture_animation_values[85].sx +
                   advertise_versus_menu_textures_texture_animation_values[86].sx) /
                  2;
    TwoPVSDrawSprite(86, 1.0f, &position, 34);
    position.x += (advertise_versus_menu_textures_texture_animation_values[86].sx +
                   advertise_versus_menu_textures_texture_animation_values[87].sx) /
                  2;
    TwoPVSDrawSprite(87, 1.0f, &position, 34);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    position.y = 600.0f + AdvertiseVersusMenuMenuMotion_01.positions[4];
    for (row = 0; row < 4; row++) {
        position.x = 320.0f;
        position.z = -400.0f;
        position.y += 50.0f;
        if (AdvertiseVersusMenuPlayerChoices.navigation ==
            AdvertiseVersusMenuMenuMotion_01.scrollTop + row) {
            if (AdvertiseVersusMenuMenuMotion_01.scrollTop + row == 9) {
                if (AdvertiseVersusMenuPlayerChoices.customEnabled)
                    TwoPVSDrawSprite(
                        (((40 + AdvertiseVersusMenuMenuMotion_01.scrollTop) + row) + variant), 1.0f,
                        &position, 34);
                else
                    TwoPVSDrawSprite(
                        (((41 + AdvertiseVersusMenuMenuMotion_01.scrollTop) + row) + variant), 1.0f,
                        &position, 34);
            } else
                TwoPVSDrawSprite(
                    (((40 + AdvertiseVersusMenuMenuMotion_01.scrollTop) + row) + variant), 1.0f,
                    &position, 34);
            position.z -= 2.0f;
            TwoPVSDrawSprite(28, 1.0f, &position, 34);
            selected = 1;
        } else {
            if (AdvertiseVersusMenuMenuMotion_01.scrollTop + row == 9) {
                if (AdvertiseVersusMenuPlayerChoices.customEnabled)
                    TwoPVSDrawSprite(
                        (((51 + AdvertiseVersusMenuMenuMotion_01.scrollTop) + row) + variant), 1.0f,
                        &position, 34);
                else
                    TwoPVSDrawSprite(
                        (((52 + AdvertiseVersusMenuMenuMotion_01.scrollTop) + row) + variant), 1.0f,
                        &position, 34);
            } else
                TwoPVSDrawSprite(
                    (((51 + AdvertiseVersusMenuMenuMotion_01.scrollTop) + row) + variant), 1.0f,
                    &position, 34);
            position.z -= 2.0f;
            TwoPVSDrawSprite(29, 1.0f, &position, 34);
            selected = 0;
        }
        if (AdvertiseVersusMenuMenuMotion_01.scrollTop + row < 9) {
            if (AdvertiseVersusMenuPlayerChoices.toggle) {
                characters[0] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][1];
                characters[1] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][0];
            } else {
                characters[0] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][0];
                characters[1] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][1];
            }
        } else if (AdvertiseVersusMenuPlayerChoices.customEnabled) {
            if (AdvertiseVersusMenuPlayerChoices.toggle) {
                characters[0] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][1];
                characters[1] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][0];
            } else {
                characters[0] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][0];
                characters[1] =
                    AdvertiseVersusMenuPlayerChoices
                        .characters[AdvertiseVersusMenuMenuMotion_01.scrollTop + row][1];
            }
        } else {
            characters[0] = -1;
            characters[1] = -1;
        }
        for (index = 0; index < 2; index++) {
            if (index == 0)
                position.x -= 200.0f;
            else
                position.x += 400.0f;
            if (selected)
                position.z += 10.0f;
            TwoPVSDrawSprite(GetTwoPVSCharacterSpriteFrame(index, selected, characters[index]),
                             1.0f + 0.5f * (float)selected, &position, 34);
            if (characters[index] >= 0) {
                if (AdvertiseVersusMenuPlayerChoices.toggle)
                    mapped = !index;
                else
                    mapped = index;
                if (AdvertiseVersusMenuPlayerChoices.enabled[mapped] && selected) {
                    temporary = position;
                    if (index) {
                        temporary.x += 60.0f;
                        TwoPVSDrawSprite(21, 1.0f, &temporary, 38);
                    } else {
                        temporary.x -= 60.0f;
                        TwoPVSDrawSprite(21, 1.0f, &temporary, 34);
                    }
                }
            }
        }
    }
}

int GetTwoPVSCharacterSpriteFrame(int index, int selected, int character)
{
    return index;
}
/** Animate the versus panels and stage list, then report which transitions are still busy. */
void twoPVSExec(task *task)
{
    MenuScroll control;
    if (AdvertiseVersusMenuPlayerChoices.active == 0) {
        AdvertiseVersusMenuPlayerChoices.firstSelected = 0;
        AdvertiseVersusMenuPlayerChoices.secondSelected = 0;
        AdvertiseVersusMenuPlayerChoices.thirdSelected = 0;
        AdvertiseVersusMenuPlayerChoices.fourthSelected = 0;
        AdvertiseVersusMenuPlayerChoices.flag39 = 0;
        AdvertiseVersusMenuPlayerChoices.flag3A = 0;
        AdvertiseVersusMenuPlayerChoices.flag53 = 0;
        AdvertiseVersusMenuPlayerChoices.updateNavigation = 0;
    }
    AdvertiseVersusMenuPlayerChoices.counters[0] = (signed char)sa2GameState.menuRepeat[0];
    AdvertiseVersusMenuPlayerChoices.counters[1] = (signed char)sa2GameState.menuRepeat[1];
    AdvertiseVersusMenuPlayerChoices.firstMoving = 0;
    if (AdvertiseVersusMenuPlayerChoices.firstSelected) {
        if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[0], 1.0f,
                                   0.03333333507180214f))
            AdvertiseVersusMenuPlayerChoices.firstMoving = 1;
    } else if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[0], 0.0f,
                                      0.03333333507180214f))
        AdvertiseVersusMenuPlayerChoices.firstMoving = 1;
    AdvertiseVersusMenuPlayerChoices.secondMoving = 0;
    if (AdvertiseVersusMenuPlayerChoices.secondSelected) {
        if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[1], 1.0f,
                                   0.03333333507180214f))
            AdvertiseVersusMenuPlayerChoices.firstMoving = 1;
    } else if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[1], 0.0f,
                                      0.03333333507180214f))
        AdvertiseVersusMenuPlayerChoices.firstMoving = 1;
    if (AdvertiseVersusMenuPlayerChoices.toggle == 0) {
        if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[2], 200.0f, 20.0f))
            AdvertiseVersusMenuPlayerChoices.firstMoving = 1;
    } else if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[2], 440.0f,
                                      20.0f))
        AdvertiseVersusMenuPlayerChoices.firstMoving = 1;
    AdvertiseVersusMenuPlayerChoices.thirdMoving = 0;
    if (AdvertiseVersusMenuPlayerChoices.thirdSelected) {
        if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[3], 1.0f,
                                   0.03333333507180214f))
            AdvertiseVersusMenuPlayerChoices.thirdMoving = 1;
    } else if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[3], 0.0f,
                                      0.03333333507180214f))
        AdvertiseVersusMenuPlayerChoices.thirdMoving = 1;
    AdvertiseVersusMenuPlayerChoices.fourthMoving = 0;
    if (AdvertiseVersusMenuPlayerChoices.fourthSelected) {
        if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[4], -480.0f, 16.0f))
            AdvertiseVersusMenuPlayerChoices.fourthMoving = 1;
    } else if (ApproachAdvertiseFloat(&AdvertiseVersusMenuMenuMotion_01.positions[4], 0.0f, 16.0f))
        AdvertiseVersusMenuPlayerChoices.fourthMoving = 1;
    control.top = &AdvertiseVersusMenuMenuMotion_01.scrollTop;
    control.row = &AdvertiseVersusMenuMenuMotion_01.scrollRow;
    control.target = AdvertiseVersusMenuPlayerChoices.navigation;
    control.visibleRows = 4;
    UpdateAdvertiseMenuScroll(&control);
    if (AdvertiseVersusMenuPlayerChoices.updateNavigation) {
        if (AdvertiseVersusMenuMenuMotion_01.scrollTop == 0)
            AdvertiseVersusMenuMenuMotion_01.previousEnabled = 0;
        else
            AdvertiseVersusMenuMenuMotion_01.previousEnabled = 1;
        if (AdvertiseVersusMenuMenuMotion_01.scrollTop >= 5)
            AdvertiseVersusMenuMenuMotion_01.nextEnabled = 0;
        else
            AdvertiseVersusMenuMenuMotion_01.nextEnabled = 1;
    }
    AdvertiseVersusMenuPlayerChoices.busy = AdvertiseVersusMenuPlayerChoices.firstMoving |
                                            AdvertiseVersusMenuPlayerChoices.secondMoving |
                                            AdvertiseVersusMenuPlayerChoices.thirdMoving |
                                            AdvertiseVersusMenuPlayerChoices.fourthMoving;
}
/** Draw the panels and stage navigation prompts that are visible during the current transition. */
void twoPVSExec_Display(task *task)
{
    NJS_POINT3 position;
    NJS_POINT3 choices;
    NJS_POINT3 emblem;
    NJS_POINT3 details;
    NJS_POINT3 arrows;
    float scale;
    if (AdvertiseVersusMenuMenuMotion_01.positions[0]) {
        SetSplashDrawBrightness(AdvertiseVersusMenuMenuMotion_01.positions[0]);
        DrawAdvertiseSpriteAtDepth(0, &advertise_versus_menu_textures_texture_list_02, -8000.0f, 1);
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseVersusMenuMenuMotion_01.positions[1]) {
        position.x = AdvertiseVersusMenuMenuMotion_01.positions[2];
        position.y = 180.0f;
        position.z = -500.0f;
        SetSplashDrawBrightness(AdvertiseVersusMenuMenuMotion_01.positions[1]);
        scale = 1.0f - 2.0f * (AdvertiseVersusMenuMenuMotion_01.positions[2] - 200.0f) / 240.0f;
        if (scale < 0.0f)
            TwoPVSDrawSpriteScaleX(26, scale, &position, 54);
        else
            TwoPVSDrawSpriteScaleX(26, scale, &position, 50);
        position.x = 640.0f - AdvertiseVersusMenuMenuMotion_01.positions[2];
        position.x -= 1.0f;
        if (scale < 0.0f)
            TwoPVSDrawSpriteScaleX(27, scale, &position, 54);
        else
            TwoPVSDrawSpriteScaleX(27, scale, &position, 50);
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseVersusMenuPlayerChoices.flag39) {
        choices.x = 200.0f;
        choices.y = 350.0f;
        choices.z = -500.0f;
        TwoPVSDrawSprite(19, 1.0f, &choices, 32);
        choices.x = 440.0f;
        TwoPVSDrawSprite(20, 1.0f, &choices, 32);
    }
    if (AdvertiseVersusMenuPlayerChoices.flag3A) {
        emblem.x = 0.0f;
        emblem.y = 400.0f;
        emblem.z = -500.0f;
        AdvertiseDrawMessage(71, (struct Vector *)&emblem, 1.0f);
    }
    if (AdvertiseVersusMenuMenuMotion_01.positions[3]) {
        SetSplashDrawBrightness(AdvertiseVersusMenuMenuMotion_01.positions[3]);
        TwoPVSDrawCharacterScores();
        TwoPVSDrawCharacterSelection();
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseVersusMenuPlayerChoices.flag53) {
        details.x = 0.0f;
        details.y = 400.0f;
        details.z = -500.0f;
        if (AdvertiseVersusMenuPlayerChoices.detail == 3)
            AdvertiseDrawMessage(73, (struct Vector *)&details, 1.0f);
        else if (AdvertiseVersusMenuPlayerChoices.detail == 4)
            AdvertiseDrawMessage(74, (struct Vector *)&details, 1.0f);
        else
            AdvertiseDrawMessage(72, (struct Vector *)&details, 1.0f);
    }
    if (AdvertiseVersusMenuPlayerChoices.updateNavigation) {
        arrows.x = 0.0f;
        arrows.y = 400.0f;
        arrows.z = -500.0f;
        AdvertiseDrawMessage(75, (struct Vector *)&arrows, 1.0f);
        if (AdvertiseVersusMenuMenuMotion_01.previousEnabled)
            TwoPVSDrawScrollArrow(0);
        if (AdvertiseVersusMenuMenuMotion_01.nextEnabled)
            TwoPVSDrawScrollArrow(1);
    }
}

void TwoPVSDest(task *tp)
{
    ReleaseTwoPVSTextures();
}

void CreateTwoPVS(void)
{
    register int i;
    register task *tp;
    tp = CreateElementalTask(2, LEV_2, twoPVSExec, advertise_two_pvsexec_name);
    tp->disp = twoPVSExec_Display;
    tp->dest = TwoPVSDest;
    AdvertiseVersusMenuTaskPointer = tp;
    {
        unsigned int remaining;
        unsigned char *cursor;
        cursor = (unsigned char *)&AdvertiseVersusMenuPlayerChoices;
        remaining = sizeof(AdvertiseVersusMenuPlayerChoices);
        while (remaining != 0) {
            *cursor = 0;
            ++cursor;
            --remaining;
        }
    }
    ResetTwoPVS();
    for (i = 0; i < 102; ++i) {
        advertise_versus_menu_textures_texture_animation_values[i].cx =
            advertise_versus_menu_textures_texture_animation_values[i].sx / 2;
        advertise_versus_menu_textures_texture_animation_values[i].cy =
            advertise_versus_menu_textures_texture_animation_values[i].sy / 2;
    }
}

void ResetTwoPVS(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = AdvertiseVersusMenuPlayerChoices.resourcesLoaded;
    cursor = (unsigned char *)&AdvertiseVersusMenuPlayerChoices;
    remaining = sizeof(AdvertiseVersusMenuPlayerChoices);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    AdvertiseVersusMenuMenuMotion_01 = AdvertiseVersusMenuMenuMotion_02;
    advertise_reset_two_pvs_pointer_table.state04->selection.hints.characters[0][0] = PLNO_SONIC;
    advertise_reset_two_pvs_pointer_table.state04->selection.hints.characters[0][1] = PLNO_SHADOW;
    advertise_reset_two_pvs_pointer_table.state04->selection.hints.characters[1][0] = PLNO_MILES;
    advertise_reset_two_pvs_pointer_table.state04->selection.hints.characters[1][1] = PLNO_EGGMAN;
    advertise_reset_two_pvs_pointer_table.state04->selection.hints.characters[2][0] = PLNO_KNUCKLES;
    advertise_reset_two_pvs_pointer_table.state04->selection.hints.characters[2][1] = PLNO_ROUGE;
    advertise_reset_two_pvs_pointer_table.state04->stages[0][0] = PLNO_SONIC;
    advertise_reset_two_pvs_pointer_table.state04->stages[0][1] = PLNO_SHADOW;
    advertise_reset_two_pvs_pointer_table.state04->stages[1][0] = PLNO_SONIC;
    advertise_reset_two_pvs_pointer_table.state04->stages[1][1] = PLNO_SHADOW;
    advertise_reset_two_pvs_pointer_table.state04->stages[2][0] = PLNO_SONIC;
    advertise_reset_two_pvs_pointer_table.state04->stages[2][1] = PLNO_SHADOW;
    advertise_reset_two_pvs_pointer_table.state04->stages[3][0] = PLNO_KNUCKLES;
    advertise_reset_two_pvs_pointer_table.state04->stages[3][1] = PLNO_ROUGE;
    advertise_reset_two_pvs_pointer_table.state04->stages[4][0] = PLNO_KNUCKLES;
    advertise_reset_two_pvs_pointer_table.state04->stages[4][1] = PLNO_ROUGE;
    advertise_reset_two_pvs_pointer_table.state04->stages[5][0] = PLNO_KNUCKLES;
    advertise_reset_two_pvs_pointer_table.state04->stages[5][1] = PLNO_ROUGE;
    advertise_reset_two_pvs_pointer_table.state04->stages[6][0] = PLNO_MILES;
    advertise_reset_two_pvs_pointer_table.state04->stages[6][1] = PLNO_EGGMAN;
    advertise_reset_two_pvs_pointer_table.state04->stages[7][0] = PLNO_MILES;
    advertise_reset_two_pvs_pointer_table.state04->stages[7][1] = PLNO_EGGMAN;
    advertise_reset_two_pvs_pointer_table.state04->stages[8][0] = PLNO_MILES;
    advertise_reset_two_pvs_pointer_table.state04->stages[8][1] = PLNO_EGGMAN;
    advertise_reset_two_pvs_pointer_table.state04->stages[9][0] = PLNO_SONIC;
    advertise_reset_two_pvs_pointer_table.state04->stages[9][1] = PLNO_SHADOW;
    AdvertiseVersusMenuPlayerChoices.resourcesLoaded = loaded;
}

void LoadTwoPVSTextures(void)
{
    if (AdvertiseVersusMenuPlayerChoices.resourcesLoaded == 0) {
        LoadNamedTextureList(advertise_two_pvs_name,
                             &advertise_versus_menu_textures_texture_list_01);
        LoadNamedTextureList(advertise_two_pvsbg_name,
                             &advertise_versus_menu_textures_texture_list_02);
        AdvertiseVersusMenuPlayerChoices.resourcesLoaded = 1;
    }
}

void ReleaseTwoPVSTextures(void)
{
    if (AdvertiseVersusMenuPlayerChoices.resourcesLoaded == 1) {
        njReleaseTextureList(&advertise_versus_menu_textures_texture_list_01);
        njReleaseTextureList(&advertise_versus_menu_textures_texture_list_02);
        AdvertiseVersusMenuPlayerChoices.resourcesLoaded = 0;
    }
}
