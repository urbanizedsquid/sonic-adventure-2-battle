/** Chao Race keeps a working copy of saved records and unlocks alongside its frame clock. */
#include "assets/ChaoMain/al_race_course.inc"

#include <math.h>
#include <include/chao/shared/al_runtime_private.h>

CHAO_RACE_CONTEXT_GC ChaoRaceContext;
/** Copy saved race progress into the session and clear the entrants on entering the race area. */
void AL_InitRaceContext(void)
{
    int i;
    unsigned char *cursor = (unsigned char *)(&ChaoRaceContext);
    for (i = 0; i < (sizeof(ChaoRaceContext)); i++)
        *(cursor++) = 0;

    njMemCopy(&ChaoRaceContext.prefix.save, AL_GetRaceSaveInfo(), sizeof(RACE_SAVE_INFO));
    switch (AL_GetStageNumber())
  {
    case CHAO_STG_RACE:
        for (i = 0; i < 8; i++)
            AL_SetSelectedChaoSaveInfo(i, 0);

        break;

  }

}

RACE_SAVE_INFO *AL_GetRaceSaveSnapshot(void)
{
    return &ChaoRaceContext.prefix.save;
}

int AL_IsRaceEnabled(void)
{
    if (ChaoRaceContext.mode != 5)
        return 1;
    return ChaoRaceContext.enabled;
}

void AL_UnlockRaceMenuEntry(int lane)
{
    if (((lane >= 0) && (lane < 6)) && (ChaoRaceContext.prefix.view.lanes[lane] == 0))
        ChaoRaceContext.prefix.view.lanes[lane] = 2;
}

void AL_CommitRaceCategory(int lane)
{
    if ((lane >= 0) && (lane < 6))
        ChaoRaceContext.prefix.view.lanes[lane] = 3;
}

int AL_GetRaceLaneStatus(int lane)
{
    if ((lane >= 0) && (lane < 6))
        return ChaoRaceContext.prefix.view.lanes[lane];
    return lane;
}

void AL_SetRaceMode(int value)
{
    ChaoRaceContext.mode = (s8)value;
}

int AL_GetRaceMode(void)
{
    return ChaoRaceContext.mode;
}

void AL_SetRaceState(int value)
{
    ChaoRaceContext.state = (s8)value;
}

int AL_GetRaceState(void)
{
    return ChaoRaceContext.state;
}

void AL_SetRaceResult(int value)
{
    ChaoRaceContext.result = (s8)value;
}

int AL_GetRaceResult(void)
{
    return ChaoRaceContext.result;
}

int AL_GetRaceCompletedLevel(int event)
{
    if ((event >= 0) && (event < 13))
        return ChaoRaceContext.prefix.view.completed[event];
    return event;
}
/** Pass a valid event index. Raise its saved level only if the new level is higher and within that event's limit. */
void AL_SetRaceCompletedLevel(int event, int level)
{
    s8 *completed = &ChaoRaceContext.prefix.view.completed[event];
    if (level > (*completed))
  {
        switch (event)
    {
        case 0:

        case 1:

        case 2:

        case 3:
            if (level <= 3)
                *completed = (s8)level;
            break;

        case 4:

        case 5:

        case 6:

        case 7:

        case 8:

        case 9:
            if (level <= 5)
                *completed = (s8)level;
            break;

        case 10:
            if (level <= 12)
                *completed = (s8)level;
            break;

        case 11:
            if (level <= 4)
                *completed = (s8)level;
            break;

        case 12:
            if (level <= 4)
                *completed = (s8)level;
            break;

    }

  }
}

int AL_GetRaceUnlockedLevel(int event)
{
    if ((event >= 0) && (event < 13))
        return ChaoRaceContext.prefix.view.unlocked[event];
    return event;
}
/** Advance access to the next course without stepping beyond that event's course count. */
void AL_SetRaceUnlockedLevel(int event, int level)
{
    s8 *unlocked = &ChaoRaceContext.prefix.view.unlocked[event];
    if (level > (*unlocked))
  {
        switch (event)
    {
        case 0:

        case 1:

        case 2:

        case 3:
            if (level < 3)
                *unlocked = (s8)level;
            break;

        case 4:

        case 5:

        case 6:

        case 7:

        case 8:

        case 9:
            if (level < 5)
                *unlocked = (s8)level;
            break;

        case 10:
            if (level < 12)
                *unlocked = (s8)level;
            break;

        case 11:
            if (level < 4)
                *unlocked = (s8)level;
            break;

        case 12:
            if (level < 4)
                *unlocked = (s8)level;
            break;

    }

  }
}

void AL_CopyRaceRecord(int index, RaceRecord *record)
{
    if ((index >= 0) && (index < 10))
        *record = ChaoRaceContext.prefix.view.records[index];
}

void AL_SetRaceRecord(int index, RaceRecord *record)
{
    if ((index >= 0) && (index < 10))
        ChaoRaceContext.prefix.view.records[index] = *record;
}

void AL_ResetRaceTime(void)
{
    RaceTime *time = &ChaoRaceContext.time;
    time->minutes = 0;
    time->seconds = 0;
    time->frames = 0;
}
/** Advance the race clock by a sixtieth of a second and cap it at 99:59:59. */
void AL_AdvanceRaceTime(void)
{
    RaceTime *time = &ChaoRaceContext.time;
    time->frames++;
    if (time->frames > 59)
  {
        if ((time->minutes < 99) || (time->seconds < 59))
    {
            time->frames = 0;
            time->seconds++;
            if (time->seconds > 59)
      {
                if (time->minutes < 99)
        {
                    time->seconds = 0;
                    time->minutes++;
                    if (time->minutes > 99)
                        time->minutes = 99;
                }
        else
                    time->seconds = 59;
            }
        }
    else
            time->frames = 59;
    }
}

void AL_GetRaceTime(RaceTime *time)
{
    *time = ChaoRaceContext.time;
}

#include <include/chao/shared/al_runtime_api.h>

Choice RaceBeginnerCourseChoices[4][3] = {
    {
        {-1, 0, 0, 0, -1},
        {-1, 0, 0, 0, -1},
        {-1, 0, 0, 0, 10},
    },
    {
        {-1, 0, 1, 1, -1},
        {-1, 0, 1, 1, -1},
        {-1, 0, 1, 1, 11},
    },
    {
        {-1, 0, 2, 2, -1},
        {-1, 0, 2, 2, -1},
        {-1, 0, 2, 2, 0},
    },
    {
        {-1, 0, 3, 3, -1},
        {-1, 0, 3, 3, -1},
        {-1, 0, 3, 3, 1},
    },
};

Choice RaceChallengeCourseChoices[6][5] = {
    {
        {-1, 0, 4, 4, -1},
        {-1, 0, 4, 4, -1},
        {-1, 0, 4, 4, -1},
        {-1, 0, 4, 4, -1},
        {-1, 0, 4, 4, 4},
    },
    {
        {-1, 0, 5, 5, -1},
        {-1, 0, 5, 5, -1},
        {-1, 0, 5, 5, -1},
        {-1, 0, 5, 5, -1},
        {-1, 0, 5, 5, 5},
    },
    {
        {-1, 0, 6, 6, -1},
        {-1, 0, 6, 6, -1},
        {-1, 0, 6, 6, -1},
        {-1, 0, 6, 6, -1},
        {-1, 0, 6, 6, 2},
    },
    {
        {-1, 0, 7, 7, -1},
        {-1, 0, 7, 7, -1},
        {-1, 0, 7, 7, -1},
        {-1, 0, 7, 7, -1},
        {-1, 0, 7, 7, 7},
    },
    {
        {-1, 0, 8, 8, -1},
        {-1, 0, 8, 8, -1},
        {-1, 0, 8, 8, -1},
        {-1, 0, 8, 8, -1},
        {-1, 0, 8, 8, 8},
    },
    {
        {-1, 0, 9, 9, -1},
        {-1, 0, 9, 9, -1},
        {-1, 0, 9, 9, -1},
        {-1, 0, 9, 9, -1},
        {-1, 0, 9, 9, 9},
    },
};

Choice RaceJewelCourseChoices[12] = {
ASSET_RaceJewelCourseChoices
};

Choice RaceHeroCourseChoices[4] = {
ASSET_RaceHeroCourseChoices
};

Choice RaceDarkCourseChoices[4] = {
ASSET_RaceDarkCourseChoices
};

Choice *AL_GetRaceResultChoice(void)
{
    Choice *result;
    switch (AL_GetRaceMode()) {
    case 0:
        result = &RaceBeginnerCourseChoices[AL_GetRaceState()][AL_GetRaceResult()];
        break;
    case 1:
        result = &RaceChallengeCourseChoices[AL_GetRaceState() - 4][AL_GetRaceResult()];
        break;
    case 2:
        result = &RaceJewelCourseChoices[AL_GetRaceResult()];
        break;
    case 3:
        result = &RaceHeroCourseChoices[AL_GetRaceResult()];
        break;
    case 4:
        result = &RaceDarkCourseChoices[AL_GetRaceResult()];
        break;
    case 5:
        if (AL_GetRaceState() < 4)
            result = &RaceBeginnerCourseChoices[AL_GetRaceState()][0];
        else
            result = &RaceChallengeCourseChoices[AL_GetRaceState() - 4][0];
        break;
    }
    return result;
}
