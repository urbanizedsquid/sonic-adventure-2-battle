#include <include/menu/advertise/menu_input.h>
#include <include/menu/advertise/menu_image_api.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/menu_sprite_row.h>
#include <MAIN/save_payload_gc.h>

extern const f32 emblemResultStageLabelDepth;
extern const f32 emblemMenuUnitValue;
extern const f32 emblemMenuZero;
extern f32 emblemResultHeadingX;
extern f32 emblemResultHeadingY;
extern f32 emblemResultFirstHeadingArrowOffsetX;
extern f32 emblemResultSecondHeadingArrowOffsetX;
extern s32 emblemResultCategoryHeadingFrames[2][8];
extern NJS_POINT3 emblemResultBannerRowPosition;
extern NJS_POINT3 emblemResultOptionalIconPosition;
extern struct Vector emblemResultHelpMessagePosition;

void __njColorBlendingMode(int, int);

typedef struct {
    StageEntry *entries;
    s32 count;
    NJS_POINT3 origin;
    NJS_POINT3 step;
    AD_OBJECT_MENU_SPRITE_DRAW draw;
} ChallengeListView;
size_assert(ChallengeListView, 0x24);
extern f32 emblemResultListOriginX;
extern f32 emblemResultListOriginY;
extern f32 emblemResultListOriginZ;
extern f32 emblemResultListRowSpacingY;
extern f32 emblemResultListDetailsOffsetX;
extern f32 emblemResultRowStepX;
extern f32 emblemResultRowStepZ;
extern f32 emblemResultMissionRowYOffset;

typedef struct {
    int (*frames)[2];
    int count;
    int selectedOverlay;
    int unselectedOverlay;
    int languageStride;
    NJS_POINT3 origin;
    NJS_POINT3 step;
    AD_OBJECT_MENU_SPRITE_DRAW draw;
} ChallengeLabelStyle;
size_assert(ChallengeLabelStyle, 0x30);

typedef struct {
    int text[5];
    int hasMarker;
    f32 y;
    f32 markerX[5][3];
} ChallengeMessageLayout;
size_assert(ChallengeMessageLayout, 0x58);

extern f32 emblemResultSelectedCharacterIconOffsetX;
extern f32 emblemResultCharacterMarkerYOffset;
extern s32 emblemResultCharacterIconFrames[];
extern f32 emblemResultSelectedLabelScale;
extern f32 emblemResultElapsedTimeOffsetX;
extern f32 emblemResultElapsedTimeOffsetY;
extern f32 emblemResultTimeDigitScale;
extern const NJS_POINT3 emblemResultElapsedTimeOrigin;
extern f32 emblemResultMessageLineHeight;
extern f32 emblemResultMessageYOffset;
extern f32 emblemResultMessageMarkerXOffset;
extern int emblemResultMessageColorNeedsInit;
extern u32 emblemResultMessageTextColor;
extern s8 emblemResultMessageTextBuffer[0x404];

void AdvertisePushColor(f32, f32, f32, f32);
void AdvertiseDrawShortTime(NJS_POINT3 *, s8 *, f32);
void AdvertiseDrawTextWithColor(const s8 *, NJS_POINT3 *, f32, u32 *);

void AddVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result);

typedef struct {
    AD_OBJECT_MENU_SPRITE_ROW legend;
    NJS_POINT3 marker;
    NJS_POINT3 position;
} ChallengeLabelDrawWork;
size_assert(ChallengeLabelDrawWork, 0x2C);

void AdvertiseDrawNumberRightAligned(NJS_POINT3 *, int, int, f32);

extern const NJS_POINT3 emblemResultSaveSummaryOrigin;
extern f32 emblemResultSummaryHeaderSpriteOffsetX;
extern f32 emblemResultSummaryHeaderSpriteOffsetY;
extern f32 emblemResultAlternateTimeLabelOffsetX;
extern f32 emblemResultAlternateTimeLabelOffsetY;
extern f32 emblemResultAlternateTimeOffsetX;
extern f32 emblemResultSummaryTimeYOffset;
extern f32 emblemResultSummarySuffixOffsetX;
extern f32 emblemResultSummarySuffixOffsetY;
extern f32 emblemResultSummaryNumberOffsetX;
extern f32 emblemResultSummaryNumberOffsetY;
extern f32 emblemResultAlternateTimeDigitScale;
extern f32 emblemResultSummaryNumberDigitScale;
extern f32 emblemResultEmblemCountLabelOffsetX;
extern f32 emblemResultEmblemCountLabelOffsetY;
extern f32 emblemResultEmblemCountOffsetX;
extern f32 emblemResultEmblemCountOffsetY;
extern f32 emblemResultEmblemCountDigitScale;
extern f32 emblemResultEmblemTotalLabelOffsetX;
extern f32 emblemResultEmblemTotalLabelOffsetY;
extern f32 emblemResultEmblemTotalOffsetX;
extern f32 emblemResultCompletionCountYOffset;
extern f32 emblemResultEmblemTotalDigitScale;
extern f32 emblemResultSummaryPlayTimeOffsetX;
extern f32 emblemResultSummaryPlayTimeOffsetY;

void AdvertiseDrawLongTime(NJS_POINT3 *, int *, f32);
void AdvertiseDrawRecordTime(NJS_POINT3 *, s8 *, f32);
void AdvertiseDrawSaveSummaryTime(NJS_POINT3 *, s8 *, f32);

typedef struct SaveSummaryDrawWork {
    int duration[3];
    s8 shortDuration[3];
    NJS_POINT3 numberPosition;
    NJS_POINT3 position;
} SaveSummaryDrawWork;
size_assert(SaveSummaryDrawWork, 40);
extern f32 emblemResultCompactMissionFlagScale;
extern f32 emblemResultCompactMissionRankMarkerScale;
extern f32 emblemResultCompactMissionFlagSpacingX;
extern f32 emblemResultMissionRankMarkerScale;
extern f32 emblemResultMissionFlagSpacingX;
extern const s8 *const *ChaoStageMessagesByLanguage[6];
extern ChallengeMessageLayout emblemResultMessageLayouts[25];
extern s32 emblemResultHighlightAngleDegrees;

void AdvertiseDrawDigitSprite(int frame, f32 scale, NJS_POINT3 *position, int flags);

extern f32 emblemResultNumericValueOffsetX;
extern f32 emblemResultNumericSuffixOffsetX;
extern const f32 emblemResultNumericRowDigitSpacing;

void EmblemResultDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_emblem_ranking_texture_list_texture_list;
    sprite.tanim = emblemResultSpriteFrames;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void EmblemResultDrawScaledSprite(int frame, NJS_POINT2 *scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_emblem_ranking_texture_list_texture_list;
    sprite.tanim = emblemResultSpriteFrames;
    sprite.sx = scale->x;
    sprite.sy = scale->y;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void EmblemResultDrawRotatedSprite(int frame, f32 scale, NJS_POINT3 *position, Angle angle, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_emblem_ranking_texture_list_texture_list;
    sprite.tanim = emblemResultSpriteFrames;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = angle;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void EmblemResultDrawHeading(void)
{
    NJS_POINT3 pos;

    pos.x = emblemResultHeadingX;
    pos.y = emblemResultHeadingY;
    pos.z = emblemResultStageLabelDepth;
    EmblemResultDrawSprite(142, emblemMenuUnitValue, &pos, 34);
    pos.z += emblemMenuUnitValue;
    EmblemResultDrawSprite(emblemResultCategoryHeadingFrames[sa2GameState.language > 0][emblemResultChallengePanel.category],
                           emblemMenuUnitValue, &pos, 34);
    pos.x += emblemResultFirstHeadingArrowOffsetX;
    EmblemResultDrawRotatedSprite(136, emblemMenuUnitValue, &pos, 0x4000, 35);
    pos.x += emblemResultSecondHeadingArrowOffsetX;
    EmblemResultDrawRotatedSprite(136, emblemMenuUnitValue, &pos, -0x4000, 35);
}

void EmblemResultDrawLabels(ChallengeLabelStyle *style, MenuScroll *scroll, f32 selectedScale,
                            const StageEntry *entries)
{
    ChallengeLabelDrawWork work;
    int row;
    int index;

    work.position = style->origin;
    for (row = 0; row < scroll->visibleRows; row++) {
        index = *scroll->top + row;
        if (index >= style->count)
            break;
        AdvertisePushColor(emblemResultStageLabelBank.panelAlpha[4],
                   emblemMenuZero, emblemMenuZero, emblemMenuZero);
        if (row == *scroll->row) {
            if (style->frames[index][0] >= 0)
                style->draw(style->frames[index][0] +
                                style->languageStride * (sa2GameState.language > (s8)0),
                            selectedScale, &work.position, 34);
        } else {
            if (style->frames[index][1] >= 0)
                style->draw(style->frames[index][1] +
                                style->languageStride * (sa2GameState.language > (s8)0),
                            emblemMenuUnitValue, &work.position, 34);
        }

        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[4]);
        work.position.z -= emblemMenuUnitValue;
        work.legend.frames = emblemResultSpriteFrames;
        work.legend.first = 140;
        work.legend.count = 2;
        work.legend.position = &work.position;
        work.legend.draw = EmblemResultDrawSprite;
        AdvertiseDrawSpriteRow(&work.legend);
        work.position.z = style->origin.z;

        work.marker = work.position;
        if (row == *scroll->row) {
            work.marker.x += emblemResultSelectedCharacterIconOffsetX;
            work.marker.y += emblemResultCharacterMarkerYOffset;
            if (style->frames[index][0] != 171 && entries[index].character >= 0)
                EmblemResultDrawSprite(emblemResultCharacterIconFrames[entries[index].character],
                                       emblemMenuUnitValue, &work.marker, 34);
        }
        AddVectors(&work.position, &style->step, &work.position);
    }
}

void EmblemResultDrawMissionFlags(ChallengeListView *view, MenuScroll *scroll)
{
    NJS_POINT3 origin = view->origin;
    NJS_POINT3 position;
    int row;
    int index;
    int column;

    for (row = 0; row < scroll->visibleRows; ++row) {
        index = *scroll->top + row;
        if (index >= view->count)
            break;

        position = origin;
        for (column = 0; column < view->entries[index].missionCount; ++column) {
            if (view->entries[index].missionCount > 5) {
                view->draw(152, emblemResultCompactMissionFlagScale, &position, 34);
                position.z += emblemMenuUnitValue;
                if (view->entries[index].ranks[column])
                    AdvertiseDrawDigitSprite(13, emblemResultCompactMissionRankMarkerScale, &position, 34);
                position.z -= emblemMenuUnitValue;
                position.x += emblemResultCompactMissionFlagSpacingX;
            } else {
                view->draw(152, emblemMenuUnitValue, &position, 34);
                position.z += emblemMenuUnitValue;
                if (view->entries[index].ranks[column])
                    AdvertiseDrawDigitSprite(13, emblemResultMissionRankMarkerScale, &position, 34);
                position.z -= emblemMenuUnitValue;
                position.x += emblemResultMissionFlagSpacingX;
            }
        }
        AddVectors(&origin, &view->step, &origin);
    }
}

void EmblemResultDrawNumericRows(ChallengeListView *view, MenuScroll *scroll)
{
    u8 framePad[8]; // stack padding
    NJS_POINT3 cursor = view->origin;
    NJS_POINT3 position;
    // DEV: original bug - the category 5 and 6 draw reads value and iconKind before assigning either.
    int row;
    int index;
    int iconKind;
    int value;
    int column;
    switch (emblemResultChallengePanel.category) {
    case 5:
        column = 0;
        break;
    case 6:
        column = 1;
        break;
    default:
        return;
    }
    for (row = 0; row < scroll->visibleRows; row++) {
        index = *scroll->top + row;
        if (index >= view->count) {
            break;
        }
        position = cursor;
        if (value) {
            SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[6]);
            switch (iconKind) {
            case 1:
                view->draw(138, emblemMenuUnitValue, &position, 34);
                break;
            case 2:
                view->draw(137, emblemMenuUnitValue, &position, 34);
                break;
            case 3:
                view->draw(139, emblemMenuUnitValue, &position, 34);
                break;
            }
            position.x += emblemResultNumericValueOffsetX;
            AdvertisePushColor(emblemResultStageLabelBank.panelAlpha[6], emblemMenuZero, emblemMenuZero,
                               emblemMenuZero);
            AdvertiseDrawNumberRightAligned(&position, value, 6, emblemResultNumericRowDigitSpacing);
            position.x += emblemResultNumericSuffixOffsetX;
            if (sa2GameState.language) {
                switch (value) {
                case 1:
                    view->draw(77, emblemMenuUnitValue, &position, 34);
                    break;
                case 2:
                    view->draw(78, emblemMenuUnitValue, &position, 34);
                    break;
                case 3:
                    view->draw(79, emblemMenuUnitValue, &position, 34);
                    break;
                default:
                    view->draw(80, emblemMenuUnitValue, &position, 34);
                    break;
                }
            } else {
                view->draw(82, emblemMenuUnitValue, &position, 34);
            }
            AddVectors(&cursor, &view->step, &cursor);
        }
    }
}

void EmblemResultDrawCategoryList(void)
{
    MenuScroll scroll;
    ChallengeLabelStyle style;

    scroll.top = &emblemResultStageLabelBank.firstVisible;
    scroll.row = &emblemResultStageLabelBank.selectedRow;
    scroll.target = emblemResultChallengePanel.selected;
    scroll.visibleRows = 6;
    UpdateAdvertiseMenuScroll(&scroll);

    style.frames = emblemResultStageLabelBank.labels[sa2GameState.language > (s8)0]
                                        [emblemResultChallengePanel.category];
    style.count = emblemResultCategoryLists[emblemResultChallengePanel.category].count;
    style.languageStride = 0;
    style.origin.x = emblemResultListOriginX;
    style.origin.y = emblemResultListOriginY;
    style.origin.z = emblemResultListOriginZ;
    style.step.x = emblemResultRowStepX;
    style.step.y = emblemResultListRowSpacingY;
    style.step.z = emblemResultRowStepZ;
    style.draw = EmblemResultDrawSprite;
    EmblemResultDrawLabels(&style, &scroll, emblemResultSelectedLabelScale,
                           emblemResultCategoryLists[emblemResultChallengePanel.category].entries);
    SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[4]);
}

void EmblemResultDrawElapsedTime(void)
{
    NJS_POINT3 pos = emblemResultElapsedTimeOrigin;
    s8 time[3];

    EmblemResultDrawSprite(135, emblemMenuUnitValue, &pos, 34);
    time[0] = (s8)(emblemResultChallengePanel.elapsedFrames / 3600);
    time[1] = (s8)((emblemResultChallengePanel.elapsedFrames / 60) % 60);
    time[2] = (s8)((emblemResultChallengePanel.elapsedFrames % 60) * 100 / 60);
    pos.x += emblemResultElapsedTimeOffsetX;
    pos.y += emblemResultElapsedTimeOffsetY;
    pos.z += emblemMenuUnitValue;
    AdvertisePushColor(emblemResultStageLabelBank.panelAlpha[2],
               emblemMenuZero, emblemMenuZero, emblemMenuZero);
    AdvertiseDrawShortTime(&pos, time, emblemResultTimeDigitScale);
}

void EmblemResultDrawSaveSummary(void)
{
    SaveSummaryDrawWork summary;

    summary.position = emblemResultSaveSummaryOrigin;

    EmblemResultDrawSprite(188, emblemMenuUnitValue, &summary.position, 34);
    summary.position.x += emblemResultSummaryHeaderSpriteOffsetX;
    summary.position.y += emblemResultSummaryHeaderSpriteOffsetY;
    summary.position.z += emblemMenuUnitValue;
    EmblemResultDrawSprite(76, emblemMenuUnitValue, &summary.position, 34);

    if (emblemResultChallengePanel.alternate) {
        summary.position.x += emblemResultAlternateTimeLabelOffsetX;
        summary.position.y += emblemResultAlternateTimeLabelOffsetY;
        EmblemResultDrawSprite(75, emblemMenuUnitValue, &summary.position, 34);
        summary.position.x += emblemResultAlternateTimeOffsetX;
        summary.position.y += emblemResultSummaryTimeYOffset;
        // DEV: original bug - the alternate save summary draw reads three uninitialized time digits.
        AdvertiseDrawSaveSummaryTime(&summary.position, summary.shortDuration, emblemResultAlternateTimeDigitScale);
        summary.numberPosition = summary.position;
        if (sa2GameState.language) {
            summary.position.x += emblemResultSummarySuffixOffsetX;
            summary.position.y += 2.0f + emblemResultSummarySuffixOffsetY;
            switch (workingSavePayload.header.emblemSummaryNumber) {
            case 1: EmblemResultDrawSprite(77, emblemMenuUnitValue, &summary.position, 34);
            break;
            case 2: EmblemResultDrawSprite(78, emblemMenuUnitValue, &summary.position, 34);
            break;
            case 3: EmblemResultDrawSprite(79, emblemMenuUnitValue, &summary.position, 34);
            break;
            default: EmblemResultDrawSprite(80, emblemMenuUnitValue, &summary.position, 34);
            break;
            }
        } else {
            summary.position.x += emblemResultSummarySuffixOffsetX;
            summary.position.y += emblemResultSummarySuffixOffsetY;
            EmblemResultDrawSprite(82, emblemMenuUnitValue, &summary.position, 34);
        }
        summary.numberPosition.x += emblemResultSummaryNumberOffsetX;
        summary.numberPosition.y += emblemResultSummaryNumberOffsetY;
        AdvertiseDrawNumberRightAligned(&summary.numberPosition, workingSavePayload.header.emblemSummaryNumber, 6, emblemResultSummaryNumberDigitScale);
    } else {
        summary.position.x += emblemResultEmblemCountLabelOffsetX;
        summary.position.y += emblemResultEmblemCountLabelOffsetY;
        EmblemResultDrawSprite(83, emblemMenuUnitValue, &summary.position, 34);
        summary.position.x += emblemResultEmblemCountOffsetX;
        summary.position.y += emblemResultEmblemCountOffsetY;
        AdvertiseDrawNumberRightAligned(&summary.position, workingSavePayload.header.emblemCount, 3, emblemResultEmblemCountDigitScale);
        summary.position.x += emblemResultEmblemTotalLabelOffsetX;
        summary.position.y += emblemResultEmblemTotalLabelOffsetY;
        EmblemResultDrawSprite(81, emblemMenuUnitValue, &summary.position, 34);
        summary.position.x += emblemResultEmblemTotalOffsetX;
        summary.position.y += emblemResultCompletionCountYOffset;
        AdvertiseDrawNumberRightAligned(&summary.position, 180, 3, emblemResultEmblemTotalDigitScale);

        summary.position.x += emblemResultSummaryPlayTimeOffsetX;
        summary.position.y += emblemResultSummaryPlayTimeOffsetY;
        summary.duration[0] = workingSavePayload.header.emblemTime / 216000;
        summary.duration[1] = (workingSavePayload.header.emblemTime / 3600) % 60;
        summary.duration[2] = (workingSavePayload.header.emblemTime / 60) % 60;
        if (summary.duration[0] > 999) {
            summary.duration[0] = 999;
            summary.duration[1] = 59;
            summary.duration[2] = 59;
            AdvertiseDrawLongTime(&summary.position, summary.duration, emblemResultTimeDigitScale);
        }
        if (summary.duration[0] > 99) {
            AdvertiseDrawLongTime(&summary.position, summary.duration, emblemResultTimeDigitScale);
        } else {
            summary.shortDuration[0] = summary.duration[0];
            summary.shortDuration[1] = summary.duration[1];
            summary.shortDuration[2] = summary.duration[2];
            AdvertiseDrawRecordTime(&summary.position, summary.shortDuration, emblemResultTimeDigitScale);
        }
    }
}

void EmblemResultDrawMissionList(void)
{
    MenuScroll scroll;
    ChallengeListView view;

    scroll.top = &emblemResultStageLabelBank.firstVisible;
    scroll.row = &emblemResultStageLabelBank.selectedRow;
    scroll.target = emblemResultChallengePanel.selected;
    scroll.visibleRows = 6;
    view.entries = emblemResultCategoryLists[emblemResultChallengePanel.category].entries;
    view.count = emblemResultCategoryLists[emblemResultChallengePanel.category].count;
    view.origin.x = emblemResultListOriginX + emblemResultListDetailsOffsetX;
    view.origin.y = emblemResultListOriginY + emblemResultMissionRowYOffset;
    view.origin.z = emblemMenuUnitValue + emblemResultListOriginZ;
    view.step.x = emblemResultRowStepX;
    view.step.y = emblemResultListRowSpacingY;
    view.step.z = emblemResultRowStepZ;
    view.draw = EmblemResultDrawSprite;
    EmblemResultDrawMissionFlags(&view, &scroll);
}

void EmblemResultDrawNumericList(void)
{
    MenuScroll scroll;
    ChallengeListView view;

    scroll.top = &emblemResultStageLabelBank.firstVisible;
    scroll.row = &emblemResultStageLabelBank.selectedRow;
    scroll.target = emblemResultChallengePanel.selected;
    scroll.visibleRows = 6;
    view.entries = emblemResultCategoryLists[emblemResultChallengePanel.category].entries;
    view.count = emblemResultCategoryLists[emblemResultChallengePanel.category].count;
    view.origin.x = emblemResultListOriginX + emblemResultListDetailsOffsetX;
    view.origin.y = emblemResultListOriginY + emblemResultMissionRowYOffset;
    view.origin.z = emblemMenuUnitValue + emblemResultListOriginZ;
    view.step.x = emblemResultRowStepX;
    view.step.y = emblemResultListRowSpacingY;
    view.step.z = emblemResultRowStepZ;
    view.draw = EmblemResultDrawSprite;
    EmblemResultDrawNumericRows(&view, &scroll);
}

int EmblemResultCountNewlines(const s8 *text)
{
    int lines = 0;

    while (*text != '\0') {
        if (*text == '\n')
            ++lines;
        ++text;
    }
    return lines;
}

int EmblemResultFormatMessage(int id, int field, s8 *output)
{
    const s8 *text;
    const s8 *replacement;

    switch (sa2GameState.language) {
    case 0: text = ChaoStageMessagesByLanguage[0][id];
    break;
    case 1: text = ChaoStageMessagesByLanguage[1][id];
    break;
    case 2: text = ChaoStageMessagesByLanguage[2][id];
    break;
    case 3: text = ChaoStageMessagesByLanguage[3][id];
    break;
    case 4: text = ChaoStageMessagesByLanguage[4][id];
    break;
    }

    // DEV: original bug - an unsupported language leaves text uninitialized.
    while (*text) {
        if (text[0] == '+' && text[1] == '+') {
            replacement = emblemResultChallengePanel.messageSubstitutions[field++];
            if (replacement) {
                while (*replacement) {
                    *output = *replacement;
                    output++;
                    replacement++;
                }
            }
            text += 2;
        } else {
            *output = *text;
            output++;
            text++;
        }
    }
    *output = '\0';
    return field;
}

void EmblemResultDrawMessageLayout(const ChallengeMessageLayout *layout, int page, const NJS_POINT3 *origin)
{
    NJS_POINT3 pos;
    NJS_POINT2 size;
    register int index = 0;
    int lines = 0;
    int field = 0;

    if (emblemResultMessageColorNeedsInit) {
        emblemResultMessageTextColor = 0xFF000000u;
        emblemResultMessageColorNeedsInit = 0;
    }

    for (; layout->text[index] >= 0; ++index) {
        pos = *origin;
        pos.y += emblemResultMessageYOffset + lines * emblemResultMessageLineHeight;
        field = EmblemResultFormatMessage(layout->text[index], field, emblemResultMessageTextBuffer);
        AdvertiseDrawTextWithColor(emblemResultMessageTextBuffer, &pos, emblemMenuUnitValue, &emblemResultMessageTextColor);
        lines += EmblemResultCountNewlines(emblemResultMessageTextBuffer) + 1;
    }

    pos.x = 320.0f + origin->x;
    pos.y = emblemResultMessageYOffset + (origin->y + (lines * emblemResultMessageLineHeight) / 2.0f);
    // DEV: original bug - an empty layout leaves pos.z uninitialized.
    pos.z -= 2.0f;
    size.x = 2.0f;
    size.y = (lines + 1) * emblemResultMessageLineHeight / 256.0f;
    EmblemResultDrawScaledSprite(257, &size, &pos, 32);

    if (layout->hasMarker) {
        pos.x = (320.0f + layout->markerX[sa2GameState.language][page]) + emblemResultMessageMarkerXOffset;
        pos.y = emblemResultMessageYOffset + (origin->y + (lines - 0.5f) * emblemResultMessageLineHeight);
        pos.z += emblemMenuUnitValue;
        EmblemResultDrawSprite(258, emblemMenuUnitValue, &pos, 32);
    }
}

void EmblemResultDrawMessagePage(void)
{
    NJS_POINT3 position;

    emblemResultHighlightAngleDegrees += 6;

    position.x = emblemMenuZero;
    // DEV: original bug - the height lookup uses the layout index before any case check.
    position.y = emblemResultMessageLayouts[emblemResultChallengePanel.messageLayout].y;
    position.z = -1.0f;
    switch (emblemResultChallengePanel.messageLayout) {
    case 0: case 2: case 4: case 5: case 6: case 7: case 8:
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
    case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        EmblemResultDrawMessageLayout(&emblemResultMessageLayouts[emblemResultChallengePanel.messageLayout],
                                      emblemResultChallengePanel.messagePage, &position);
        break;
    case 1:
        EmblemResultDrawMessageLayout(&emblemResultMessageLayouts[emblemResultChallengePanel.messageLayout],
                                      emblemResultChallengePanel.messagePage, &position);
        position.x = 320.0f;
        position.y -= 100.0f;
        EmblemResultDrawRotatedSprite(256, emblemMenuUnitValue, &position,
                                      (Angle)(182.04445f * (f32)emblemResultHighlightAngleDegrees), 33);
        break;
    case 3:
        EmblemResultDrawMessageLayout(&emblemResultMessageLayouts[emblemResultChallengePanel.messageLayout],
                                      emblemResultChallengePanel.messagePage, &position);
        position.x = 320.0f;
        position.y -= 100.0f;
        break;
    }
}

void emblemResultExec(task *tp)
{
    emblemResultChallengePanel.moving = 0;
    emblemResultChallengePanel.firstMoving = 0;
    emblemResultChallengePanel.secondMoving = 0;
    emblemResultChallengePanel.thirdMoving = 0;
    emblemResultChallengePanel.fourthMoving = 0;
    emblemResultChallengePanel.fifthMoving = 0;
    emblemResultChallengePanel.sixthMoving = 0;
    emblemResultChallengePanel.seventhMoving = 0;
    emblemResultChallengePanel.dormantMoving = 0;
    emblemResultChallengePanel.lastMoving = 0;
    if (emblemResultChallengePanel.mode == 0) {
        emblemResultChallengePanel.firstSelected = 0;
        emblemResultChallengePanel.secondSelected = 0;
        emblemResultChallengePanel.thirdSelected = 0;
        emblemResultChallengePanel.fourthSelected = 0;
        emblemResultChallengePanel.fifthSelected = 0;
        emblemResultChallengePanel.sixthSelected = 0;
        emblemResultChallengePanel.seventhSelected = 0;
        emblemResultChallengePanel.dormantSelected = 0;
        emblemResultChallengePanel.lastSelected = 0;
        emblemResultChallengePanel.message = -1;
    }

    if (emblemResultChallengePanel.firstSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[0], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.firstMoving = 1;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[0], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.firstMoving = 1;
    }
    if (emblemResultChallengePanel.secondSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[1], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.secondMoving = 1;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[1], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.secondMoving = 1;
    }
    if (emblemResultChallengePanel.thirdSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[2], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.thirdMoving = 1;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[2], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.thirdMoving = 1;
    }
    if (emblemResultChallengePanel.fourthSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[3], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.fourthMoving = 1;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[3], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.fourthMoving = 1;
    }
    if (emblemResultChallengePanel.fifthSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[4], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.fifthMoving = 1;
        emblemResultChallengePanel.secondaryChoice =
            (s8)emblemResultCategoryLists[emblemResultChallengePanel.category].count;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[4], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.fifthMoving = 1;
    }
    if (emblemResultChallengePanel.sixthSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[5], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.sixthMoving = 1;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[5], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.sixthMoving = 1;
    }
    if (emblemResultChallengePanel.seventhSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[6], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.seventhMoving = 1;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[6], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.seventhMoving = 1;
    }
    if (emblemResultChallengePanel.lastSelected) {
        if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[7], emblemMenuUnitValue, 0.033333335f))
            emblemResultChallengePanel.lastMoving = 1;
    } else if (ApproachAdvertiseFloat(&emblemResultStageLabelBank.panelAlpha[7], emblemMenuZero, 0.033333335f)) {
        emblemResultChallengePanel.lastMoving = 1;
    }

    emblemResultChallengePanel.moving = emblemResultChallengePanel.moving | emblemResultChallengePanel.secondMoving
                             | emblemResultChallengePanel.thirdMoving | emblemResultChallengePanel.fourthMoving
                             | emblemResultChallengePanel.fifthMoving | emblemResultChallengePanel.sixthMoving
                             | emblemResultChallengePanel.seventhMoving | emblemResultChallengePanel.dormantMoving
                             | emblemResultChallengePanel.lastMoving | emblemResultChallengePanel.firstMoving;
}

void emblemResultExec_Display(task *tp)
{
    AD_OBJECT_MENU_SPRITE_ROW row;

    if (emblemResultStageLabelBank.panelAlpha[0] != emblemMenuZero) {
        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[0]);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        row.frames = emblemResultSpriteFrames;
        if (emblemResultChallengePanel.alternate)
            row.first = 71;
        else
            row.first = 148;
        row.count = 4;
        row.position = &emblemResultBannerRowPosition;
        row.draw = EmblemResultDrawSprite;
        AdvertiseDrawSpriteRow(&row);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        if (emblemResultChallengePanel.showIcon)
            EmblemResultDrawSprite(255, emblemMenuUnitValue, &emblemResultOptionalIconPosition, 34);
    }

    if (emblemResultStageLabelBank.panelAlpha[1] != emblemMenuZero) {
        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[1]);
        EmblemResultDrawHeading();
    }
    if (emblemResultStageLabelBank.panelAlpha[2] != emblemMenuZero) {
        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[2]);
        EmblemResultDrawElapsedTime();
    }
    if (emblemResultStageLabelBank.panelAlpha[3] != emblemMenuZero) {
        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[3]);
        EmblemResultDrawSaveSummary();
    }
    if (emblemResultStageLabelBank.panelAlpha[4] != emblemMenuZero) {
        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[4]);
        EmblemResultDrawCategoryList();
    }
    if (emblemResultStageLabelBank.panelAlpha[5] != emblemMenuZero) {
        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[5]);
        EmblemResultDrawMissionList();
    }
    if (emblemResultStageLabelBank.panelAlpha[6] != emblemMenuZero) {
        SetSplashDrawBrightness(emblemResultStageLabelBank.panelAlpha[6]);
        EmblemResultDrawNumericList();
    }
    if (emblemResultChallengePanel.message >= 0)
        AdvertiseDrawMessage(emblemResultChallengePanel.message, &emblemResultHelpMessagePosition, emblemMenuUnitValue);
    if (emblemResultChallengePanel.dormantSelected)
        EmblemResultDrawMessagePage();
}
