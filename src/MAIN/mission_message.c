/** Loads localized stage objectives and draws their temporary briefing panel at the beginning of a run. */
#include "assets/main/mission_message.inc"
#include <MAIN/mission_message_local.h>

const char missionArchiveJapanese[] = {
ASSET_missionArchiveJapanese
};
const char missionArchiveEnglish[] = {
ASSET_missionArchiveEnglish
};
const char missionArchiveFrench[] = {
ASSET_missionArchiveFrench
};
const char missionArchiveSpanish[] = {
ASSET_missionArchiveSpanish
};
const char missionArchiveGerman[] = {
ASSET_missionArchiveGerman
};

MessageHudAssets missionMessageHudAssets = {
    {missionArchiveJapanese, missionArchiveEnglish, missionArchiveFrench, missionArchiveSpanish, missionArchiveGerman},
    {
    {
        {0.0f, 0.0f, 0.99940002f, 0.2578125f, 0.3828125f, 0xFFFFFFFF},
      {0.0f, 14.0f, 0.99940002f, 0.2578125f, 0.4921875f, 0xFFFFFFFF},
      {30.0f, 0.0f, 0.99940002f, 0.4921875f, 0.3828125f, 0xFFFFFFFF},
      {30.0f, 14.0f, 0.99940002f, 0.4921875f, 0.4921875f, 0xFFFFFFFF}
    },
     {
        {0.0f, 0.0f, 0.99940002f, 0.0f, 0.0f, 0xFFFFFFFF},
      {0.0f, 14.0f, 0.99940002f, 0.0f, 0.109375f, 0xFFFFFFFF},
      {44.0f, 0.0f, 0.99940002f, 0.34375f, 0.0f, 0xFFFFFFFF},
      {44.0f, 14.0f, 0.99940002f, 0.34375f, 0.109375f, 0xFFFFFFFF}
    },
     {
        {0.0f, 0.0f, 0.99940002f, 0.0f, 0.1328125f, 0xFFFFFFFF},
      {0.0f, 14.0f, 0.99940002f, 0.0f, 0.2421875f, 0xFFFFFFFF},
      {40.0f, 0.0f, 0.99940002f, 0.3125f, 0.1328125f, 0xFFFFFFFF},
      {40.0f, 14.0f, 0.99940002f, 0.3125f, 0.2421875f, 0xFFFFFFFF}
    },
     {
        {0.0f, 0.0f, 0.99940002f, 0.5078125f, 0.0f, 0xFFFFFFFF},
      {0.0f, 14.0f, 0.99940002f, 0.5078125f, 0.109375f, 0xFFFFFFFF},
      {39.0f, 0.0f, 0.99940002f, 0.8125f, 0.0f, 0xFFFFFFFF},
      {39.0f, 14.0f, 0.99940002f, 0.8125f, 0.109375f, 0xFFFFFFFF}
    },
     {
        {0.0f, 0.0f, 0.99940002f, 0.5078125f, 0.1328125f, 0xFFFFFFFF},
      {0.0f, 14.0f, 0.99940002f, 0.5078125f, 0.2421875f, 0xFFFFFFFF},
      {49.0f, 0.0f, 0.99940002f, 0.890625f, 0.1328125f, 0xFFFFFFFF},
      {49.0f, 14.0f, 0.99940002f, 0.890625f, 0.2421875f, 0xFFFFFFFF}
    }
    },
    {
        {0.0f, 0.0f, 0.99940002f, 0.0f, 0.2578125f, 0xFFFFFFFF},
     {0.0f, 14.0f, 0.99940002f, 0.0f, 0.3671875f, 0xFFFFFFFF},
     {63.0f, 0.0f, 0.99940002f, 0.4921875f, 0.2578125f, 0xFFFFFFFF},
     {63.0f, 14.0f, 0.99940002f, 0.4921875f, 0.3671875f, 0xFFFFFFFF}
    },
    {
        {0.0f, 0.0f, 0.99940002f, 0.0f, 0.375f, 0xFFFFFFFF},
     {0.0f, 14.0f, 0.99940002f, 0.0f, 0.484375f, 0xFFFFFFFF},
     {29.0f, 0.0f, 0.99940002f, 0.2265625f, 0.375f, 0xFFFFFFFF},
     {29.0f, 14.0f, 0.99940002f, 0.2265625f, 0.484375f, 0xFFFFFFFF}
    },
    {
        {0.0f, 0.0f, 0.999499977f, 0.0f, 0.0f, 0xFFE0E0E0},
     {0.0f, 0.0f, 0.999499977f, 0.0f, 1.0f, 0xFFE0E0E0},
     {0.0f, 0.0f, 0.999499977f, 1.0f, 0.0f, 0xFFE0E0E0},
     {0.0f, 0.0f, 0.999499977f, 1.0f, 1.0f, 0xFFE0E0E0}
    },
    {
        {0.0f, 0.0f, 0.99940002f, 0.0f, 0.0f, 0xFF000040},
     {0.0f, 0.0f, 0.99940002f, 0.0f, 1.0f, 0xFF000040},
     {0.0f, 0.0f, 0.99940002f, 1.0f, 0.0f, 0xFF000040},
     {0.0f, 0.0f, 0.99940002f, 1.0f, 1.0f, 0xFF000040}
    },
    {30.0f, 44.0f, 40.0f, 40.0f, 40.0f}
};


static inline void SetMissionWindowCorners(GuiWindowGeometry *window, f32 centerX,
                                          f32 centerY, f32 radius)
{
    window->current[0].x = window->current[1].x = centerX - radius;
    window->current[2].x = window->current[3].x = radius + centerX;
    window->current[0].y = window->current[2].y = centerY - radius;
    window->current[1].y = window->current[3].y = radius + centerY;
}

task *CreateMissionWindow(f32 right, f32 left, f32 bottom, f32 top)
{
    task *tp;
    GuiWindowGeometry *window;
    tp = CreateElementalTask(0, LEV_0, MissionWindow, missionWindowTaskName);
    if (!tp) return NULL;
    window = syCalloc(1, sizeof(GuiWindowGeometry));
    if (!window) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)window;
    window->mode = 4;
    window->target[0].x = left;
    window->target[0].y = top;
    window->target[1].x = left;
    window->target[1].y = bottom;
    window->target[2].x = right;
    window->target[2].y = top;
    window->target[3].x = right;
    window->target[3].y = bottom;
    SetMissionWindowCorners(window, 0.5f * (right + left),
                            0.5f * (bottom + top), 8.0f);
    tp->disp_late = MissionWindow_DisplayLate;
    tp->dest = MissionWindow_Destroy;
    return tp;
}

void MissionWindow_Destroy(task *tp) {

}

void MissionWindow_DisplayLate(task *tp)
{
    NJS_TEXTURE_VTX quad[4];
    GuiWindowGeometry *window;
    s32 cornerTexture;
    s32 edgeTexture;
    s32 fillTexture;

    window = (GuiWindowGeometry *)tp->awp;
    if ((s32)sa2GameState.missionAndAttackBytes[1] == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        } else {
            return;
        }
    }
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&missionTitleTexList);
    quad[3].z = 0.9993f;
    quad[2].z = 0.9993f;
    quad[1].z = 0.9993f;
    quad[0].z = 0.9993f;
    quad[3].col = 0xFFFFFFFF;
    quad[2].col = 0xFFFFFFFF;
    quad[1].col = 0xFFFFFFFF;
    quad[0].col = 0xFFFFFFFF;
    njSetTextureNum(1U);
    cornerTexture = NinjaGetCurrentGlobalIndex();
    njSetTextureNum(2U);
    edgeTexture = NinjaGetCurrentGlobalIndex();
    njSetTextureNum(0U);
    fillTexture = NinjaGetCurrentGlobalIndex();
    quad[0].x = window->current[0].x;
    quad[0].y = window->current[0].y;
    quad[1].x = window->current[0].x;
    quad[1].y = 8.0f + window->current[0].y;
    quad[2].x = 8.0f + window->current[0].x;
    quad[2].y = window->current[0].y;
    quad[3].x = 8.0f + window->current[0].x;
    quad[3].y = 8.0f + window->current[0].y;
    quad[0].u = 0.0f;
    quad[0].v = 0.0f;
    quad[1].u = 0.0f;
    quad[1].v = 1.0f;
    quad[2].u = 1.0f;
    quad[2].v = 0.0f;
    quad[3].u = 1.0f;
    quad[3].v = 1.0f;
    gjDrawTexturedScreenVertices(quad, 4, cornerTexture, 1);
    quad[0].y = 8.0f + window->current[0].y;
    quad[1].y = window->current[1].y - 8.0f;
    quad[2].y = 8.0f + window->current[0].y;
    quad[3].y = window->current[1].y - 8.0f;
    gjDrawTexturedScreenVertices(quad, 4, edgeTexture, 1);
    quad[0].y = window->current[1].y;
    quad[2].y = window->current[1].y;
    gjDrawTexturedScreenVertices(quad, 4, cornerTexture, 1);
    quad[0].x = 8.0f + window->current[0].x;
    quad[0].y = window->current[0].y;
    quad[1].x = 8.0f + window->current[0].x;
    quad[1].y = 8.0f + window->current[0].y;
    quad[2].x = window->current[2].x - 8.0f;
    quad[2].y = window->current[2].y;
    quad[3].x = window->current[2].x - 8.0f;
    quad[3].y = 8.0f + window->current[2].y;
    quad[0].u = 0.0f;
    quad[0].v = 0.0f;
    quad[1].u = 1.0f;
    quad[1].v = 0.0f;
    quad[2].u = 0.0f;
    quad[2].v = 1.0f;
    quad[3].u = 1.0f;
    quad[3].v = 1.0f;
    gjDrawTexturedScreenVertices(quad, 4, edgeTexture, 1);
    quad[0].y = 8.0f + window->current[0].y;
    quad[1].y = window->current[1].y - 8.0f;
    quad[2].y = 8.0f + window->current[2].y;
    quad[3].y = window->current[3].y - 8.0f;
    gjDrawTexturedScreenVertices(quad, 4, fillTexture, 1);
    quad[0].y = window->current[1].y;
    quad[2].y = window->current[3].y;
    gjDrawTexturedScreenVertices(quad, 4, edgeTexture, 1);
    quad[0].x = window->current[2].x;
    quad[0].y = window->current[2].y;
    quad[1].x = window->current[2].x;
    quad[1].y = 8.0f + window->current[2].y;
    quad[2].x = window->current[2].x - 8.0f;
    quad[2].y = window->current[2].y;
    quad[3].x = window->current[2].x - 8.0f;
    quad[3].y = 8.0f + window->current[2].y;
    quad[0].u = 0.0f;
    quad[0].v = 0.0f;
    quad[1].u = 0.0f;
    quad[1].v = 1.0f;
    quad[2].u = 1.0f;
    quad[2].v = 0.0f;
    quad[3].u = 1.0f;
    quad[3].v = 1.0f;
    gjDrawTexturedScreenVertices(quad, 4, cornerTexture, 1);
    quad[0].y = 8.0f + window->current[2].y;
    quad[1].y = window->current[3].y - 8.0f;
    quad[2].y = 8.0f + window->current[2].y;
    quad[3].y = window->current[3].y - 8.0f;
    gjDrawTexturedScreenVertices(quad, 4, edgeTexture, 1);
    quad[0].y = window->current[3].y;
    quad[2].y = window->current[3].y;
    gjDrawTexturedScreenVertices(quad, 4, cornerTexture, 1);
    njEnableFog();
    gjSetFog();
    if ((s32)sa2GameState.missionAndAttackBytes[1] == 1) {
        RestoreRenderViewport();
    }
}
/** Expands the briefing panel horizontally before opening it vertically. */
void MissionWindow(task *tp)
{
    GuiWindowGeometry *work = (GuiWindowGeometry *)tp->awp;
    int i;
    int complete;
    f32 amount;
    f32 denominator;
    f32 timerValue;
    switch (work->mode) {
    case 0:
        complete = 1;
        for (i = 0; i < 4; ++i) {
            work->current[i].x = ApproachFloat(work->current[i].x, work->target[i].x, 10.0f);
            if (work->current[i].x != work->target[i].x) complete = 0;
        }
        if (complete == 1) work->mode = 1;
        return;
    case 1:
        complete = 1;
        for (i = 0; i < 4; ++i) {
            work->current[i].y = ApproachFloat(work->current[i].y, work->target[i].y, 8.0f);
            if (work->current[i].y != work->target[i].y) complete = 0;
        }
        if (complete == 1) work->mode = 5;
        return;
    case 5: break;
    case 4:
        timerValue = (f32)work->timer;
        denominator = 10.0f - timerValue;
        amount = 1.0f / denominator;
        work->current[0].x += amount * (work->target[0].x - work->current[0].x);
        work->current[0].y += amount * (work->target[0].y - work->current[0].y);
        work->current[1].x += amount * (work->target[1].x - work->current[1].x);
        work->current[1].y += amount * (work->target[1].y - work->current[1].y);
        work->current[2].x += amount * (work->target[2].x - work->current[2].x);
        work->current[2].y += amount * (work->target[2].y - work->current[2].y);
        work->current[3].x += amount * (work->target[3].x - work->current[3].x);
        work->current[3].y += amount * (work->target[3].y - work->current[3].y);
        if (work->timer >= 9) work->mode = 5;
        else ++work->timer;
        break;
    }
}
/** Creates separate tasks for the briefing panel and its localized text. */
void CreateMissionMessageDisplay(void)
{
    f32 halfWidth;
    task *panel;
    task *message;
    if (!missionMessageText) return;
    halfWidth = 0.5f * (f32)missionMessageTextWidth;
    panel = CreateMissionWindow(
        16.0f + (320.0f + halfWidth),
        (320.0f - halfWidth) - 16.0f,
                                20.0f + (10.0f + (10.0f + (308.0f + (f32)missionMessageTextHeight))),
        308.0f);
    if (!panel) return;
    message = CreateElementalTask(2, LEV_0, MissionMessageDisplayerExecutor, missionMessageTaskName);
    if (message) {
        message->disp_late = MissionMessageDisplayerExecutor_DisplayLate;
        message->dest = MissionMessageDisplayerExecutor_Destroy;
        LoadMissionMessageText();
        message->work.ptr = panel;
        message->twp->scl.x = (f32)missionMessageTextWidth;
        message->twp->scl.y = (f32)missionMessageTextHeight;
        return;
    }
    FreeTask(panel);
}

void MissionMessageDisplayerExecutor_Destroy(task *tp)
{
    if (missionMessageText) {
        FreeMessageTextWindow(missionMessageText);
        missionMessageText = NULL;
    }
}
/** Keeps the briefing visible through the intro and retires both its text and panel when the timer expires. */
void MissionMessageDisplayerExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        work->mode = 1;
        /* Fall through to the initial wait. */
    case 1:
        if (work->wtimer++ > 20) work->mode = 2;
        break;
    case 2:
        work->mode = 3;
        /* Continue the same lifetime timer. */
    case 3:
        if (work->wtimer++ > 135) work->mode = 4;
        break;
    case 4:
    case 5:
        if (tp->work.l) FreeTask(tp->work.ptr);
        FreeTask(tp);
        break;
    }
}
/** Renders the briefing header and text, switching to a single full-screen overlay in split-screen mode. */
void MissionMessageDisplayerExecutor_DisplayLate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXTURE_VTX *quad;
    u32 texture;
    const s8 *playMode;
    const HUD_TEXT *raster;
    f32 left;
    f32 selectionLeft;
    f32 top;
    f32 edge;
    f32 right;
    f32 bottom;

    if ((s8)sa2GameState.hudControlBytes[1] == 0) {
        return;
    }
    switch ((s8)work->mode) {
    case 5:
    case 0:
    case 1:
        return;
    }
    playMode = &sa2GameState.playMode;
    if (*playMode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        } else {
            return;
        }
    }

    njSetTexture(&missionTitleTexList);
    selectionLeft = 320.0f - 0.5f * work->scl.x;
    njSetTextureNum(3);
    texture = NinjaGetCurrentGlobalIndex();
    edge = selectionLeft;
    if (sa2GameState.TWO_PLAYER == 0) {
        NJS_TEXTURE_VTX(*frames)[4] = missionMessageHudAssets.selectionFrames;
        quad = frames[sa2GameState.missionIndex];
        quad[0].x = quad[1].x = selectionLeft;
        edge = selectionLeft + missionMessageHudAssets.selectionWidths[sa2GameState.missionIndex];
        quad[2].x = quad[3].x = edge;
        quad[2].y = 318.0f;
        quad[0].y = 318.0f;
        bottom = 14.0f + quad[0].y;
        quad[3].y = bottom;
        quad[1].y = bottom;
        gjDrawTexturedScreenVertices(quad, 4, (int)texture, 1);
    }

    quad = missionMessageHudAssets.frameContinuation;
    left = 4.0f + edge;
    quad[1].x = left;
    quad[0].x = left;
    edge = 63.0f + quad[0].x;
    quad[3].x = edge;
    quad[2].x = edge;
    quad[2].y = 318.0f;
    quad[0].y = 318.0f;
    bottom = 14.0f + quad[0].y;
    quad[3].y = bottom;
    quad[1].y = bottom;
    gjDrawTexturedScreenVertices(quad, 4, (int)texture, 1);

    quad = missionMessageHudAssets.frameEnd;
    quad[1].x = edge;
    quad[0].x = edge;
    right = 29.0f + quad[0].x;
    quad[3].x = right;
    quad[2].x = right;
    quad[2].y = 318.0f;
    quad[0].y = 318.0f;
    bottom = 14.0f + quad[0].y;
    quad[3].y = bottom;
    quad[1].y = bottom;
    gjDrawTexturedScreenVertices(quad, 4, (int)texture, 1);

    njSetTexture(&missionMessageText->textures);
    njSetTextureNum(0);
    left = 320.0f - 0.5f * work->scl.x;
    top = 338.0f;
    top += 2.0f;
    left += 2.0f;
    quad = missionMessageHudAssets.textShadow;
    quad[1].x = left;
    quad[0].x = left;
    right = left + (f32)missionMessageText->rasterWidth;
    quad[3].x = right;
    quad[2].x = right;
    quad[2].y = top;
    quad[0].y = top;
    bottom = top + (f32)missionMessageText->rasterHeight;
    quad[3].y = bottom;
    quad[1].y = bottom;
    gjDrawScreenTextureStrip(quad, 4, 1);

    left -= 2.0f;
    top -= 2.0f;
    quad = missionMessageHudAssets.textBody;
    quad[1].x = left;
    quad[0].x = left;
    raster = missionMessageText;
    right = left + (f32)raster->rasterWidth;
    quad[3].x = right;
    quad[2].x = right;
    quad[2].y = top;
    quad[0].y = top;
    bottom = top + (f32)raster->rasterHeight;
    quad[3].y = bottom;
    quad[1].y = bottom;
    gjDrawScreenTextureStrip(quad, 4, 1);

    if (*playMode == 1) {
        RestoreRenderViewport();
    }
}

void FreeMissionMessageText(void)
{
    if (missionMessageText) {
        FreeMessageTextWindow(missionMessageText);
        missionMessageText = NULL;
    }
}
/** Chooses briefing text by stage, mission, and language and fills in the time target for the single-player timed mission. */
void LoadMissionMessageText(void)
{
    s8 *multiplayer;
    s8 *selectionByte;
    s8 *language;
    s32 selection;
    s32 value;
    s8 first;
    s8 second;
    const char *format;
    u8 *file;
    const s8 *entry;
    char *text;
    u32 offset;
    char filename[16];
    uintptr_t address;
    s32 stage = GetStageNum();
    const u32 *entries;

    if (stage > 60 && stage != 70)
        return;
    multiplayer = &sa2GameState.TWO_PLAYER;
    if (*multiplayer != 0 && sa2GameState.mission != 1)
        return;

    file = MAlloc(0x10000);
    switch (GetStageNum()) {
    case 47: case 49: case 50: case 51: case 52: case 54:
        strcpy(filename, extraMissionArchivePrefix);
        break;
    default:
        strcpy(filename, missionArchivePrefix);
        break;
    }
    language = &sa2GameState.language;
    {
        s8 languageIndex = *language;
        strcat(filename, missionMessageHudAssets.languageCodes[languageIndex]);
    }
    strcat(filename, missionArchiveExtension);
    // DEV: original bug - the PRS decoder receives the file allocation even when it failed.
    if (LoadPrsResourceStatus(filename, file) == -1)
        goto release_file;

    switch (stage) {
    case 52: stage = 0;
    break;
    case 54: stage = 1;
    break;
    case 49: stage = 2;
    break;
    case 50: stage = 3;
    break;
    case 51: stage = 4;
    break;
    case 47: stage = 5;
    break;
    case 70:
        value = GetStagePlayerCharacter(0);
        switch (value) {
        case 2: case 6: stage = 19;
        break;
        case 5: stage = 20;
        break;
        default: goto release_file;
        }
        break;
    }

    selectionByte = &sa2GameState.missionIndex;
    selection = (s8)*selectionByte;
    address = (uintptr_t)file + ((u32)(stage * 5 + selection) << 2);
    if (address == 0)
        goto release_file;
    entries = (const u32 *)address;
    offset = *entries;
    if (offset == 0)
        goto release_file;
    address = offset + (uintptr_t)file;
    format = (const char *)address;
    if (address == 0)
        goto release_file;
    if ((s8)*format == 0)
        goto release_file;

    if (*multiplayer != 0 || selection != 3)
        goto original_text;

    value = GetStageNum();
    switch (value) {
    case 70:
        entry = (const s8 *)stage_rank_time_table;
        value = GetStagePlayerCharacter(0);
        switch (value) {
        case 2: case 6: {
            const StageRankTime *time = &((const StageRankTime *)entry)[0];
            first = time->minutes;
            second = time->seconds;
            break;
        }
        case 5: {
            const StageRankTime *time = &((const StageRankTime *)entry)[1];
            first = time->minutes;
            second = time->seconds;
            break;
        }
        default:
            goto release_file;
        }
        break;
    default:
        entry = (const s8 *)&stage_character_rank_table;

        first = 1;
        second = 0;
        while (*entry != 0x5B) {
            if (stage == *entry) {
                const StageCharacterTimeRank *record = (const StageCharacterTimeRank *)entry;
                first = record->time.minutes;
                second = record->time.seconds;
                break;
            }
            entry += sizeof(StageCharacterTimeRank);
        }
        break;
    }
    text = MAlloc((u32)strlen(format) + 3);
    // DEV: original bug - sprintf receives the unchecked temporary text allocation.
    sprintf(text, format, (s8)first, (s8)second);
    goto render_text;

original_text:
    text = (char *)format;

render_text:
    if (missionMessageText == NULL)
        missionMessageText = CreateMessageTextWindow(text, (s8)*language);
    missionMessageTextWidth = 16;
    missionMessageTextHeight = 16;
    if (missionMessageText != NULL)
        MeasureMessageText(missionMessageText, text, (s8)*language,
                     &missionMessageTextWidth, &missionMessageTextHeight);
    // DEV: original bug - multiplayer can free a pointer inside the mission file when selection is 3.
    if (*selectionByte == 3)
        syFree(text);
release_file:
    syFree(file);
}

const char missionArchivePrefix[] = {
ASSET_missionArchivePrefix
};
const char missionArchiveExtension[] = {
ASSET_missionArchiveExtension
};

const char missionWindowTaskName[] = {
ASSET_missionWindowTaskName
};
const char missionMessageTaskName[] = {
ASSET_missionMessageTaskName
};
const char extraMissionArchivePrefix[] = {
ASSET_extraMissionArchivePrefix
};

u16 missionMessageTextHeight;
u16 missionMessageTextWidth;
HUD_TEXT *missionMessageText;
