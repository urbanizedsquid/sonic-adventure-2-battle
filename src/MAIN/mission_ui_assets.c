/** Stages the animated title and mission overlays that introduce a level before control returns to the player. */
#include "assets/main/mission_ui_assets.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

#include "include/MAIN/mission_ui.h"

NJS_TEXLIST missionTitleTexList = {
#include "assets/main/missionTitleTexList.inc"
    missionTitleTexList_fields_0(missionTitleAssets.textures)
};
NJS_TEXLIST missionDecorationTexList = {
#include "assets/main/missionDecorationTexList.inc"
    missionDecorationTexList_fields_0(missionTitleAssets.decorations.textures)
};


/* Existing mission textures, screen-space quads and model-space corners. */

const char mission_ui_assets_mission_bg_text[] ATTRIBUTE_ALIGN(4) = "mission_bg";
const char missionTextureMissionW0[] ATTRIBUTE_ALIGN(4) = "mission_w0";
const char missionTextureMissionW1[] ATTRIBUTE_ALIGN(4) = "mission_w1";
const char missionTextureMissionNumall[] ATTRIBUTE_ALIGN(4) = "mission_numall";
const char missionTextureStgKazari0[] ATTRIBUTE_ALIGN(4) = "stg_kazari0";
const char missionTextureMissionTatemoji[] ATTRIBUTE_ALIGN(4) = "mission_tatemoji";
const char missionTextureStgKazari1[] ATTRIBUTE_ALIGN(4) = "stg_kazari1";
typedef struct MissionTitleStrings {
    char resource[12];
    char executor[28];
    char textureFormat[16];
    char decorationFormat[16];
} MissionTitleStrings;

const MissionTitleStrings missionTitleStrings ATTRIBUTE_ALIGN(4) = {
    "stg_title00", "StageNameDisplayExecutor", "MISSIONTEX_%s", "MISSIONTEX_%s2",
};

/* Retail updates the two level digits in the archive name in place. */
char *stageTitleFilename = (char *)missionTitleStrings.resource;


MissionResourceBank missionTitleAssets = {
    {
        {(void *)mission_ui_assets_mission_bg_text, 0x00000000, 0x00000000},
        {(void *)missionTextureMissionW0, 0x00000000, 0x00000000},
        {(void *)missionTextureMissionW1, 0x00000000, 0x00000000},
        {(void *)missionTextureMissionNumall, 0x00000000, 0x00000000},
        {(void *)missionTextureStgKazari0, 0x00000000, 0x00000000},
    },
    {
        {
            {(void *)missionTextureMissionTatemoji, 0x00000000, 0x00000000},
            {(void *)missionTextureStgKazari1, 0x00000000, 0x00000000},
        },
        {
            {0.0f, 0.0f, 0.9991f, 0.734375f, 0.75f, 0xFFFFFFFF},
            {0.0f, 31.0f, 0.9991f, 0.734375f, 0.9765625f, 0xFFFFFFFF},
            {31.0f, 0.0f, 0.9991f, 0.8515625f, 0.75f, 0xFFFFFFFF},
            {31.0f, 31.0f, 0.9991f, 0.8515625f, 0.9765625f, 0xFFFFFFFF},
        },
        {
            {-1.6e+02f, 0.0f, 0.9991f, 0.86328125f, 0.75f, 0xFFFFFFFF},
            {-1.6e+02f, 4.8e+02f, 0.9991f, 0.86328125f, 0.9765625f, 0xFFFFFFFF},
            {0.0f, 0.0f, 0.9991f, 0.98046875f, 0.75f, 0xFFFFFFFF},
            {0.0f, 4.8e+02f, 0.9991f, 0.98046875f, 0.9765625f, 0xFFFFFFFF},
        },
        {
            {-32.0f, 0.0f, 0.9992f, 0.0f, 0.0f, 0xFFFFFFFF},
            {-32.0f, 1024.0f, 0.9992f, 0.0f, 1.0f, 0xFFFFFFFF},
            {32.0f, 0.0f, 0.9992f, 1.0f, 0.0f, 0xFFFFFFFF},
            {32.0f, 1024.0f, 0.9992f, 1.0f, 1.0f, 0xFFFFFFFF},
        },
        {
            {-64.0f, 0.0f, 0.0f},
            {-64.0f, 1024.0f, 0.0f},
            {0.0f, 0.0f, 0.0f},
            {0.0f, 1024.0f, 0.0f},
        },
        {
            {-32.0f, 0.0f, 0.9993f, 0.0f, 0.0f, 0xFFFFFFFF},
            {-32.0f, 1024.0f, 0.9993f, 0.0f, 1.0f, 0xFFFFFFFF},
            {32.0f, 0.0f, 0.9993f, 1.0f, 0.0f, 0xFFFFFFFF},
            {32.0f, 1024.0f, 0.9993f, 1.0f, 1.0f, 0xFFFFFFFF},
        },
        {
            {-64.0f, 0.0f, 0.0f},
            {-64.0f, 1024.0f, 0.0f},
            {0.0f, 0.0f, 0.0f},
            {0.0f, 1024.0f, 0.0f},
        },
        {
            {-192.0f, -64.0f, 0.9991f, 0.0f, 0.0f, 0xFFFFFFFF},
            {-192.0f, 192.0f, 0.9991f, 0.0f, 1.0f, 0xFFFFFFFF},
            {64.0f, -64.0f, 0.9991f, 1.0f, 0.0f, 0xFFFFFFFF},
            {64.0f, 192.0f, 0.9991f, 1.0f, 1.0f, 0xFFFFFFFF},
        },
        {
            {-128.0f, -128.0f, 0.0f},
            {-128.0f, 128.0f, 0.0f},
            {128.0f, -128.0f, 0.0f},
            {128.0f, 128.0f, 0.0f},
        },
    },
};

NJS_TEXTURE_VTX mission_label_disp_textured_vertices[4] = {
    {346.0f, 166.0f, 0.9992f, 0.0f, 0.0f, 0xFFFFFFFF},
    {346.0f, 294.0f, 0.9992f, 0.0f, 1.0f, 0xFFFFFFFF},
    {474.0f, 166.0f, 0.9992f, 1.0f, 0.0f, 0xFFFFFFFF},
    {474.0f, 294.0f, 0.9992f, 1.0f, 1.0f, 0xFFFFFFFF},
};

NJS_TEXTURE_VTX mission_stage_title_disp_textured_vertices[4] = {
    {-151.0f, 139.0f, 0.9993f, 0.00390625f, 0.75f, 0xFFFFFFFF},
    {-151.0f, 166.0f, 0.9993f, 0.00390625f, 0.9609375f, 0xFFFFFFFF},
    {29.0f, 139.0f, 0.9993f, 0.70703125f, 0.75f, 0xFFFFFFFF},
    {29.0f, 166.0f, 0.9993f, 0.70703125f, 0.9609375f, 0xFFFFFFFF},
};

NJS_TEXTURE_VTX stageTitleQuads[8] = {
    {768.0f, 188.0f, 0.9993f, 0.0f, 0.0f, 0xFFFFFFFF},
    {768.0f, 236.0f, 0.9993f, 0.0f, 0.3671875f, 0xFFFFFFFF},
    {1023.0f, 188.0f, 0.9993f, 0.99609375f, 0.0f, 0xFFFFFFFF},
    {1023.0f, 236.0f, 0.9993f, 0.99609375f, 0.3671875f, 0xFFFFFFFF},
    {768.0f, 236.0f, 0.9993f, 0.0f, 0.375f, 0xFFFFFFFF},
    {768.0f, 281.0f, 0.9993f, 0.0f, 0.71875f, 0xFFFFFFFF},
    {1023.0f, 236.0f, 0.9993f, 0.99609375f, 0.375f, 0xFFFFFFFF},
    {1023.0f, 281.0f, 0.9993f, 0.99609375f, 0.71875f, 0xFFFFFFFF},
};



static const char stageTitleNumberFormat[] = {
ASSET_stageTitleNumberFormat
};
static const char stage_title_path_number_36[] = {
ASSET_stage_title_path_number_36
};
static const char stage_title_path_number_71[] = {
ASSET_stage_title_path_number_71
};
static const char stage_title_path_number_70[] = {
ASSET_stage_title_path_number_70
};
static const char missionTextureSonic[] = {
ASSET_missionTextureSonic
};
static const char missionTextureKnuckles[] = {
ASSET_missionTextureKnuckles
};
static const char missionTextureTails[] = {
ASSET_missionTextureTails
};
static const char missionTextureShadow[] = {
ASSET_missionTextureShadow
};
static const char missionTextureRouge[] = {
ASSET_missionTextureRouge
};
static const char missionTextureEggman[] = {
ASSET_missionTextureEggman
};
/** Loads the stage and character title textures and creates the separate decoration and title tasks. */
s32 CreateStageNameDisplay(void) {
    char stageNumber[8];
    char resourceName[24];
    char *stagePath;
    const char *character;
    task *tp;
    stagePath = stageTitleFilename;
    switch (GetStageNum()) {
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0x7:
    case 0x8:
    case 0x9:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1E:
    case 0x1F:
    case 0x20:
    case 0x28:
    case 0x2B:
    case 0x2C:
    case 0x2F:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x36:
    case 0x5A:
        sprintf(stageNumber, stageTitleNumberFormat, GetStageNum());
        strcpy(stagePath + 9, stageNumber);
        break;
    case 0x24:
        strcpy(stagePath + 9, stage_title_path_number_36);
        break;
    case 0x46:
        if (GetStagePlayerCharacter(0) == 5) {
            strcpy(stagePath + 9, stage_title_path_number_71);
        }
        else {
            strcpy(stagePath + 9, stage_title_path_number_70);
        }
        break;
    default:
        return 0;
    }
    loadedStageTitleTextures = CreateTextureListFromArchive(stageTitleFilename);
    if ((void *)loadedStageTitleTextures == NULL) {
        return 0;
    }
    tp = CreateElementalTask(2U, 0, StageNameDisplayExecutor, missionTitleStrings.executor);
    if (tp == NULL) {
        njReleaseTextureList(loadedStageTitleTextures);
        syFree(loadedStageTitleTextures);
        loadedStageTitleTextures = NULL;
        return 0;
    }
    tp->dest = StageNameDisplayDest;
    SE_Call(0x8019U, NULL, 0, 0);
    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        switch (GetStagePlayerCharacter(0)) {
        case 0:
        case 1:
            character = missionTextureSonic;
            break;
        case 4:
        case 5:
            character = missionTextureKnuckles;
            break;
        case 2:
        case 3:
        case 6:
        case 7:
            character = missionTextureTails;
            break;
        default:
            character = missionTextureSonic;
            break;
        }
    }
    else {
        switch ((u32)GetStagePlayerCharacter(0)) {
        case 0:
            character = missionTextureSonic;
            break;
        case 1:
            character = missionTextureShadow;
            break;
        case 4:
            character = missionTextureKnuckles;
            break;
        case 5:
            character = missionTextureRouge;
            break;
        case 3:
        case 7:
            character = missionTextureEggman;
            break;
        case 2:
        case 6:
            if (GetStageNum() == 0x24) {
                character = missionTextureSonic;
            }
            else {
                character = missionTextureTails;
            }
            break;
        default:
            character = missionTextureSonic;
            break;
        }
    }
    sprintf(resourceName, missionTitleStrings.textureFormat, character);
    LoadNamedTextureList(resourceName, &missionTitleTexList);
    sprintf(resourceName, missionTitleStrings.decorationFormat, character);
    LoadNamedTextureList(resourceName, &missionDecorationTexList);
    if ((s8)sa2GameState.TWO_PLAYER == 0) {
        CreateChildTask(2U, MissionEmblemExec, tp);
        CreateChildTask(2U, MissionLabelExec, tp);
        CreateChildTask(2U, MissionTileStripExec, tp);
        CreateChildTask(2U, MissionPulseExec, tp);
        CreateChildTask(2U, MissionSwirlExec, tp);
    }
    CreateChildTask(2U, MissionStageTitleExec, tp);
    LoadMissionMessageText();
    return 1;
}

/** Slides in the title, queues the objective briefing, and hands off to the next stage state before sliding out. */
void StageNameDisplayExecutor(task *tp) {
    f32 value;
    taskwk *work;
    u16 timer;
    work = tp->twp;
    DisableStagePauseInput();
    {
        switch ((s8)work->mode) {
        case 0:
            stageTitleQuads[1].x = (f32)641.0f;
            stageTitleQuads[0].x = (f32)641.0f;
            stageTitleQuads[3].x = (f32)896.0f;
            stageTitleQuads[2].x = (f32)896.0f;
            stageTitleQuads[5].x = (f32)705.0f;
            stageTitleQuads[4].x = (f32)705.0f;
            stageTitleQuads[7].x = (f32)9.6e+02f;
            stageTitleQuads[6].x = (f32)9.6e+02f;
            work->mode = 1;
            tp->disp_last = StageNameDisplayDisp;
            return;
        case 1:
            if (stageTitleQuads[4].x <= 191.0f) {
                work->mode = 2;
            }
            value = ApproachFloat(stageTitleQuads[0].x, 191.0f, 32.0f);
            stageTitleQuads[1].x = value;
            stageTitleQuads[0].x = value;
            value = ApproachFloat(stageTitleQuads[2].x, 447.0f, 32.0f);
            stageTitleQuads[3].x = value;
            stageTitleQuads[2].x = value;
            value = ApproachFloat(stageTitleQuads[4].x, 191.0f, 32.0f);
            stageTitleQuads[5].x = value;
            stageTitleQuads[4].x = value;
            value = ApproachFloat(stageTitleQuads[6].x, 447.0f, 32.0f);
            stageTitleQuads[7].x = value;
            stageTitleQuads[6].x = value;
            return;
        case 2:
            timer = work->wtimer;
            work->wtimer = timer + 1;
            if (timer > 0x5AU) {
                work->mode = 3;
                work->wtimer = 0;
                njReleaseTextureList(&missionDecorationTexList);
                RequestStageSubprogramState(6);
                return;
            }
            if ((u16)work->wtimer == 0x41) {
                CreateMissionMessageDisplay();
                return;
            }
            break;
        case 3:
            timer = work->wtimer;
            work->wtimer = timer + 1;
            if (timer > 0x3CU) {
                work->mode = 4;
                work->wtimer = 0;
                return;
            }
            break;
        case 4:
            value = ApproachFloat(stageTitleQuads[0].x, -256.0f, 32.0f);
            stageTitleQuads[1].x = value;
            stageTitleQuads[0].x = value;
            value = ApproachFloat(stageTitleQuads[2].x, 0.0f, 32.0f);
            stageTitleQuads[3].x = value;
            stageTitleQuads[2].x = value;
            timer = work->wtimer;
            work->wtimer = timer + 1;
            if (timer >= 5U) {
                work->mode = 5;
                return;
            }
            break;
        case 5:
            value = ApproachFloat(stageTitleQuads[0].x, -256.0f, 32.0f);
            stageTitleQuads[1].x = value;
            stageTitleQuads[0].x = value;
            value = ApproachFloat(stageTitleQuads[2].x, 0.0f, 32.0f);
            stageTitleQuads[3].x = value;
            stageTitleQuads[2].x = value;
            value = ApproachFloat(stageTitleQuads[4].x, -256.0f, 32.0f);
            stageTitleQuads[5].x = value;
            stageTitleQuads[4].x = value;
            value = ApproachFloat(stageTitleQuads[6].x, 0.0f, 32.0f);
            stageTitleQuads[7].x = value;
            stageTitleQuads[6].x = value;
            if (stageTitleQuads[4].x <= -256.0f) {
                work->mode = 6;
                work->wtimer = 0;
                return;
            }
            break;
        case 6:
            timer = work->wtimer;
            work->wtimer = timer + 1;
            if (timer > 0x43U) {
                FreeTask(tp);
            }
            break;
        }
    }
}

/** Releases the title and briefing assets and re-enables stage pause after the intro. */
void StageNameDisplayDest(task *tp) {
    if ((s8)tp->twp->mode < 3) njReleaseTextureList(&missionDecorationTexList);
    FreeMissionMessageText();
    njReleaseTextureList(&missionTitleTexList);
    if (loadedStageTitleTextures) {
        njReleaseTextureList(loadedStageTitleTextures);
        syFree(loadedStageTitleTextures);
        loadedStageTitleTextures = 0;
    }
    EnableStagePauseInput();
}

/** Draws the stage title once as a full-screen overlay in split-screen play. */
void StageNameDisplayDisp(task *tp) {
    const s8 *mode;
    if (!MISSION_VISIBLE) return;
    mode = (const s8 *)&sa2GameState.missionAndAttackBytes[1];
    if (*mode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        else return;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(loadedStageTitleTextures);
    njSetTextureNum(0);
    gjDrawScreenTextureStrip(stageTitleQuads, 4, 1);
    gjDrawScreenTextureStrip(stageTitleQuads + 4, 4, 1);
    if (*mode == 1) RestoreRenderViewport();
}

/** Slides the mission title in from the left, then dismisses it after its display interval. */
void MissionStageTitleExec(task *tp) {
    taskwk *work = tp->twp;
    f32 value;
    u16 timer;
    switch ((s8)work->mode) {
    case 0:
        mission_stage_title_disp_textured_vertices[1].x = -1.8e+02f;
        mission_stage_title_disp_textured_vertices[0].x = -1.8e+02f;
        mission_stage_title_disp_textured_vertices[3].x = 0.0f;
        mission_stage_title_disp_textured_vertices[2].x = 0.0f;
        work->mode = 1;
        tp->disp_late = MissionStageTitleDisp;
        return;
    case 1:
        value = ApproachFloat(mission_stage_title_disp_textured_vertices[0].x, 191.0f, 24.0f);
        mission_stage_title_disp_textured_vertices[1].x = value;
        mission_stage_title_disp_textured_vertices[0].x = value;
        value = ApproachFloat(mission_stage_title_disp_textured_vertices[2].x, 371.0f, 24.0f);
        mission_stage_title_disp_textured_vertices[3].x = value;
        mission_stage_title_disp_textured_vertices[2].x = value;
        if (mission_stage_title_disp_textured_vertices[2].x >= 349.0f) work->mode = 2;
        return;
    case 2:
        timer = work->wtimer;
        work->wtimer = timer + 1;
        if (timer > 0x70) work->mode = 3;
        break;
    case 3:
        value = ApproachFloat(mission_stage_title_disp_textured_vertices[0].x, -1.8e+02f, 32.0f);
        mission_stage_title_disp_textured_vertices[1].x = value;
        mission_stage_title_disp_textured_vertices[0].x = value;
        value = ApproachFloat(mission_stage_title_disp_textured_vertices[2].x, 0.0f, 32.0f);
        mission_stage_title_disp_textured_vertices[3].x = value;
        mission_stage_title_disp_textured_vertices[2].x = value;
        if (mission_stage_title_disp_textured_vertices[2].x <= 0.0f) FreeTask(tp);
        break;
    }
}

void MissionStageTitleDisp(task *tp) {
    s8 *mode;
    if (!MISSION_VISIBLE) return;
    mode = (s8 *)&sa2GameState.missionAndAttackBytes[1];
    if (*mode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        else return;
    }
    njSetTexture(loadedStageTitleTextures);
    njSetTextureNum(0);
    gjDrawScreenTextureStrip(mission_stage_title_disp_textured_vertices, 4, 1);
    if (*mode == 1) RestoreRenderViewport();
}

void MissionLabelExec(task *tp) {
    taskwk *work = tp->twp;
    f32 value;
    u16 timer;
    switch ((s8)work->mode) {
    case 0:
        mission_label_disp_textured_vertices[1].x = -128.0f;
        mission_label_disp_textured_vertices[0].x = -128.0f;
        mission_label_disp_textured_vertices[3].x = 0.0f;
        mission_label_disp_textured_vertices[2].x = 0.0f;
        work->mode = 1;
        tp->disp_late = MissionLabelDisp;
        break;
    case 1:
        timer = work->wtimer;
        work->wtimer = timer + 1;
        if (timer > 7) work->mode = 2;
        break;
    case 2:
        value = ApproachFloat(mission_label_disp_textured_vertices[0].x, 346.0f, 64.0f);
        mission_label_disp_textured_vertices[1].x = value;
        mission_label_disp_textured_vertices[0].x = value;
        value = ApproachFloat(mission_label_disp_textured_vertices[2].x, 474.0f, 64.0f);
        mission_label_disp_textured_vertices[3].x = value;
        mission_label_disp_textured_vertices[2].x = value;
        if (mission_label_disp_textured_vertices[0].x >= 346.0f) work->mode = 3;
        break;
    case 3:
        timer = work->wtimer;
        work->wtimer = timer + 1;
        if (timer > 105) work->mode = 4;
        break;
    case 4:
        value = ApproachFloat(mission_label_disp_textured_vertices[0].x, 6.4e+02f, 36.0f);
        mission_label_disp_textured_vertices[1].x = value;
        mission_label_disp_textured_vertices[0].x = value;
        value = ApproachFloat(mission_label_disp_textured_vertices[2].x, 768.0f, 36.0f);
        mission_label_disp_textured_vertices[3].x = value;
        mission_label_disp_textured_vertices[2].x = value;
        if (mission_label_disp_textured_vertices[0].x >= 6.4e+02f) FreeTask(tp);
        break;
    }
}

void MissionLabelDisp(task *tp) {
    s8 *mode;
    if (!MISSION_VISIBLE) return;
    mode = (s8 *)&sa2GameState.missionAndAttackBytes[1];
    if (*mode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        else return;
    }
    njSetTexture(&missionTitleTexList);
    njSetTextureNum(4);
    gjDrawScreenTextureStrip(mission_label_disp_textured_vertices, 4, 1);
    if (*mode == 1) RestoreRenderViewport();
}

/** Scales and rotates the mission emblem into place as it fades in, then fades it out. */
void MissionEmblemExec(task *tp) {
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 0:
        work->pos.x = 394.0f;
        work->pos.y = 256.0f;
        work->pos.z = 0.5f;
        work->scl.x = 0.0f;
        work->scl.z = 5.0f;
        work->ang.z = -0x4000;
        work->mode = 1;
        tp->disp_late = MissionEmblemDisp;
        break;
    case 1:
        work->scl.z = ApproachFloat(work->scl.z, 1.0f, 0.1f);
        work->scl.x = ApproachFloat(work->scl.x, 1.0f, 0.02f);
        work->ang.z = AdjustAngle(work->ang.z, 0, 0x180);
        if (work->scl.x >= 1.0f) work->mode = 2;
        break;
    case 2:
        work->mode = 3;
    case 3:
        work->scl.x = ApproachFloat(work->scl.x, 0.0f, 0.1f);
        if (work->scl.x <= 0.0f) FreeTask(tp);
        break;
    }
}

void MissionEmblemDisp(task *tp) {
    MissionResourceBank *resources = &missionTitleAssets;
    taskwk *tw = tp->twp;
    NJS_POINT3 points[4];
    u32 color;
    const s8 *mode;
    if (!MISSION_VISIBLE) return;
    mode = (const s8 *)&sa2GameState.missionAndAttackBytes[1];
    if (*mode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        else return;
    }
    njSetTexture(&missionDecorationTexList);
    njSetTextureNum(1);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&tw->pos);
    njRotateZ(NULL, tw->ang.z);
    njScale(NULL, tw->scl.z, tw->scl.z, tw->scl.z);
    njCalcPoints(NULL, resources->decorations.emblemPoints, points, 4);
    njPopMatrixEx();
    resources->decorations.emblem[0].x = points[0].x;
    resources->decorations.emblem[0].y = points[0].y;
    resources->decorations.emblem[1].x = points[1].x;
    resources->decorations.emblem[1].y = points[1].y;
    resources->decorations.emblem[2].x = points[2].x;
    resources->decorations.emblem[2].y = points[2].y;
    resources->decorations.emblem[3].x = points[3].x;
    resources->decorations.emblem[3].y = points[3].y;
    color = ((u32)(255.0f * tw->scl.x) << 24) | 0xFFFFFF;
    resources->decorations.emblem[3].col = color;
    resources->decorations.emblem[2].col = color;
    resources->decorations.emblem[1].col = color;
    resources->decorations.emblem[0].col = color;
    gjDrawScreenTextureStrip(resources->decorations.emblem, 4, 1);
    if (*mode == 1) RestoreRenderViewport();
}

void MissionPulseExec(task *tp) {
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 0:
        work->pos.x = 129.0f;
        work->pos.y = 0.0f;
        work->pos.z = 0.52f;
        work->scl.x = work->scl.y = work->scl.z = 2.0f;
        work->mode = 1;
        tp->disp_late = MissionPulseDisp;
        break;
    case 1:
        work->scl.x = work->scl.y = ApproachFloat(work->scl.x, 1.0f, 0.04f);
        if (work->scl.x <= 1.0f) work->mode = 2;
        break;
    case 2:
        if ((u16)work->wtimer++ > 40) work->mode = 3;
        break;
    case 3:
        work->scl.x = work->scl.y = ApproachFloat(work->scl.x, 2e+01f, 0.025f);
        if (work->scl.x >= 2.0f) FreeTask(tp);
        break;
    }
}

void MissionPulseDisp(task *tp) {
    MissionResourceBank *resources = &missionTitleAssets;
    taskwk *work = tp->twp;
    NJS_POINT3 points[4];
    f32 alpha;
    f32 z;
    u32 color;
    const s8 *mode;
    if (!MISSION_VISIBLE) return;
    mode = (const s8 *)&sa2GameState.missionAndAttackBytes[1];
    if (*mode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        else return;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&missionDecorationTexList);
    njSetTextureNum(0);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    gjScaleCurrentMatrix(&work->scl);
    njCalcPoints(0, resources->decorations.pulsePoints, points, 4);
    njPopMatrixEx();
    resources->decorations.pulse[0].x = points[0].x;
    resources->decorations.pulse[0].y = points[0].y;
    resources->decorations.pulse[1].x = points[1].x;
    resources->decorations.pulse[1].y = points[1].y;
    resources->decorations.pulse[2].x = points[2].x;
    resources->decorations.pulse[2].y = points[2].y;
    resources->decorations.pulse[3].x = points[3].x;
    resources->decorations.pulse[3].y = points[3].y;
    z = work->scl.z;
    alpha = (z - work->scl.x) / (z - 1.0f);
    if (alpha < 0.0f) alpha = 0.0f;
    if (alpha > 1.0f) alpha = 1.0f;
    color = ((u32)(255.0f * alpha) << 24) | 0xFFFFFF;
    resources->decorations.pulse[3].col = color;
    resources->decorations.pulse[2].col = color;
    resources->decorations.pulse[1].col = color;
    resources->decorations.pulse[0].col = color;
    gjDrawScreenTextureStrip(resources->decorations.pulse, 4, 1);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (*mode == 1) RestoreRenderViewport();
}

/** Scrolls the decorative swirl through the intro while fading it in and out. */
void MissionSwirlExec(task *tp) {
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 0:
        work->pos.x = 129.0f;
        work->pos.y = 0.0f;
        work->pos.z = 0.52f;
        work->scl.x = 0.0f;
        work->mode = 1;
        tp->disp_late = MissionSwirlDisp;
        break;
    case 1:
        work->pos.y = ApproachFloat(work->pos.y, -512.0f, 8.0f);
        work->scl.x = ApproachFloat(work->scl.x, 1.0f, 0.04f);
        if (work->scl.x >= 1.0f) work->mode = 2;
        break;
    case 2:
        work->pos.y = ApproachFloat(work->pos.y, -512.0f, 8.0f);
        if ((u16)work->wtimer++ > 48) work->mode = 3;
        break;
    case 3:
        work->pos.y = ApproachFloat(work->pos.y, -512.0f, 8.0f);
        work->scl.x = ApproachFloat(work->scl.x, 0.0f, 0.05f);
        if (work->scl.x <= 0.0f) FreeTask(tp);
        break;
    }
}

void MissionSwirlDisp(task *tp) {
    MissionResourceBank *resources = &missionTitleAssets;
    taskwk *tw = tp->twp;
    NJS_POINT3 points[4];
    u32 color;
    const s8 *mode;
    if (!MISSION_VISIBLE) return;
    mode = (const s8 *)&sa2GameState.missionAndAttackBytes[1];
    if (*mode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        else return;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&missionDecorationTexList);
    njSetTextureNum(0);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&tw->pos);
    njCalcPoints(NULL, resources->decorations.swirlPoints, points, 4);
    njPopMatrixEx();
    resources->decorations.swirl[0].x = points[0].x;
    resources->decorations.swirl[0].y = points[0].y;
    resources->decorations.swirl[1].x = points[1].x;
    resources->decorations.swirl[1].y = points[1].y;
    resources->decorations.swirl[2].x = points[2].x;
    resources->decorations.swirl[2].y = points[2].y;
    resources->decorations.swirl[3].x = points[3].x;
    resources->decorations.swirl[3].y = points[3].y;
    color = ((u32)(255.0f * tw->scl.x) << 24) | 0xFFFFFF;
    resources->decorations.swirl[3].col = color;
    resources->decorations.swirl[2].col = color;
    resources->decorations.swirl[1].col = color;
    resources->decorations.swirl[0].col = color;
    gjDrawScreenTextureStrip(resources->decorations.swirl, 4, 1);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (*mode == 1) RestoreRenderViewport();
}

/** Slides the decorative tile strip in from the edge and retracts it after the briefing. */
void MissionTileStripExec(task *tp) {
    taskwk *work = tp->twp;
    switch ((s8)work->mode) {
    case 0:
        work->pos.x = 0.0f;
        work->mode = 1;
        tp->disp_late = DrawMissionTileStrip;
        break;
    case 1:
        work->pos.x = ApproachFloat(work->pos.x, 129.0f, 16.0f);
        if (work->pos.x >= 129.0f) work->mode = 2;
        break;
    case 2:
        if ((u16)work->wtimer++ > 150) work->mode = 3;
        break;
    case 3:
        work->pos.x = ApproachFloat(work->pos.x, 0.0f, 8.0f);
        if (work->pos.x <= 0.0f) FreeTask(tp);
        break;
    }
}

static inline void SetMissionTileCorner(NJS_TEXTURE_VTX *corner, const NJS_POINT3 *position, f32 width, f32 y)
{
    corner->x = width + position->x;
    corner->y = y;
}

static inline void SetMissionTileHeight(NJS_TEXTURE_VTX **cursor, f32 height)
{
    NJS_TEXTURE_VTX *tile = (*cursor)++;
    tile->y = height;
}

void DrawMissionTileStrip(task *object) {
    taskwk *work = object->twp;
    MissionResourceBank *resources = &missionTitleAssets;

    NJS_TEXTURE_VTX *vertex;
    NJS_TEXTURE_VTX *border;
    const s8 *mode;
    f32 step;
    s32 count;
    if (!MISSION_VISIBLE) return;
    mode = (const s8 *)&sa2GameState.missionAndAttackBytes[1];
    if (*mode == 1) {
        if (CurrentCameraNumber == 0) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        else return;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(loadedStageTitleTextures);
    njSetTextureNum(0);
    vertex = resources->decorations.tiles;
    vertex->x = work->pos.x;
    (vertex++)->y = 0.0f;
    vertex->x = work->pos.x;
    step = 32.0f;
    SetMissionTileHeight(&vertex, step);
    SetMissionTileCorner(vertex++, &work->pos, step, 0.0f);
    SetMissionTileCorner(vertex++, &work->pos, step, step);
    count = 15;
    do {
        vertex = resources->decorations.tiles;
        gjDrawScreenTextureStrip(vertex, 4, 1);
        vertex++->y += step;
        vertex++->y += step;
        vertex++->y += step;
        vertex->y += step;
    }
    while (--count > 0);
    border = resources->decorations.border;
    border[0].x = work->pos.x - 1.6e+02f;
    border[1].x = work->pos.x - 1.6e+02f;
    border[2].x = work->pos.x;
    border[3].x = work->pos.x;
    gjDrawScreenTextureStrip(border, 4, 1);
    if (*mode == 1) RestoreRenderViewport();
}

NJS_TEXLIST *loadedStageTitleTextures;
