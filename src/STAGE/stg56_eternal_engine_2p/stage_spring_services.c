#include <STAGE/eternal_engine_2p/object_types.h>
#include <MAIN/rumble_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/file_api.h>
#include <STAGE/eternal_engine_2p/moving_platform.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/springs.h>
#include <STAGE/eternal_engine_2p/resource_loader.h>

/** Try the selected language, the default language, and then the unlocalized archive. */
void *LoadLocalizedStageMessageFile(const char *name, s32 *count)
{
    char path[256];
    char language[2];
    void *result;
    language[0] = stg56_jefsg_name[sa2GameState.language];
    language[1] = 0;
    strcpy(path, name);
    strcat(path, language);
    strcat(path, EternalEngine2pStageSpringServicesCharacters_02);
    result = ReadStageOffsetFile(path, count);
    if (result)
        return result;
    language[0] = stg56_jefsg_name[0];
    language[1] = 0;
    strcpy(path, name);
    strcat(path, language);
    strcat(path, EternalEngine2pStageSpringServicesCharacters_02);
    result = ReadStageOffsetFile(path, count);
    if (result)
        return result;
    strcpy(path, name);
    strcat(path, EternalEngine2pStageSpringServicesCharacters_02);
    result = ReadStageOffsetFile(path, count);
    if (result)
        return result;
    return 0;
}



typedef struct StageFileOffset {
    void *base;
    u32 offset;
} StageFileOffset;
size_assert(StageFileOffset, 8);
// Load the archive and relocate its nonzero offsets up to the end marker.
void *ReadStageOffsetFile(const char *path, s32 *outCount)
{
    StageFileOffset file;
    u32 *entry;
    u32 count;

    file.base = LoadPrsResourceAlloc(path);
    entry = file.base;
    if (!file.base)
        return NULL;

    for (count = 0; (file.offset = *entry) != 0xFFFFFFFFu; ++count, ++entry) {
        if (file.offset != 0)
            *entry = file.offset + (u32)file.base;
    }
    if (outCount)
        *outCount = count;
    return file.base;
}



/** Bring the rider toward the spring's centerline before applying the timed upward launch. */
void LaunchPlayer(task *tp, s8 player)
{
    taskwk *work = tp->twp;
    NJS_POINT3 velocity = {0.0f, 5.0f, 0.0f};
    Angle3 angles;
    NJS_POINT3 position;
    GetPlayerTransformHistory(player, 0, &position, 0);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njInvertMatrix(0);
    njCalcPoint(0, &position, &position);
    position.z = 8.0f + (0.3f * (position.z - 8.0f));
    position.y += 5.0f;
    njPopMatrixEx();
    njCalcPoint(0, &position, &position);
    njPopMatrixEx();
    SetPlayerPositionWithHistory(player, position.x, position.y, position.z);
    velocity.y += work->scl.x;
    angles.x = work->ang.x;
    angles.y = work->ang.y + 0x8000;
    angles.z = work->ang.z;
    SetPlayerTimedLaunch(player, &velocity, &angles, 30);
    SE_Call(0x1000, 0, 0, 0);
    SetPlayerRumble(player, 4, 15, 0);
}



void TripleSpring(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->mwp = syCalloc(1, sizeof(StageSpringWork));
        if (tp->mwp)
    {
            tp->disp = DrawTripleSpring;
            tp->exec = UpdateTripleSpring;
            tp->dest = DestroyTripleSpring;
            work->smode = 0;
            CCL_Init(tp, eternal_engine_2p_scenery_ginja_models_collision_shapes, 1, 4);
            work->cwp->flag |= 0x40;
            ((StageSpringWork *)tp->mwp)->velocity = 0.0f;
            ((StageSpringWork *)tp->mwp)->displacement = 0.0f;
        }
    }
}



void DestroyTripleSpring(task *tp)
{
    syFree(tp->mwp);
    tp->mwp = (void *)0;
}



/** Bounce the spring model and track the relaunch cooldown separately for each player. */
void UpdateTripleSpring(task *tp)
{
    int i;
    if (!CheckRangeOut(tp))
  {
        task *player = CCL_IsHitPlayer(tp);
        if (player)
    {
            int index = IsThisTaskPlayer(player);
            if (index >= 0)
      {
                StageSpringWork *spring = (StageSpringWork *)tp->mwp;
                if (!spring->cooldown[index])
        {
                    spring->velocity = EternalEngine2pSpringImpulse;
                    ((StageSpringWork *)tp->mwp)->displacement = 0.0f;
                    LaunchPlayer(tp, (s8)index);
                }
                spring = (StageSpringWork *)tp->mwp;
                spring->cooldown[index] = 10;
            }
        }
        for (i = 0; i < 2; i++)
    {
            u8 *cooldown = &((StageSpringWork *)tp->mwp)->cooldown[i];
            if (*cooldown)
                --(*cooldown);
        }

        CCL_Entry(tp);
        ((StageSpringWork *)tp->mwp)->velocity = EternalEngine2pSpringDamping * (((StageSpringWork *)tp->mwp)->velocity - (((StageSpringWork *)tp->mwp)->displacement * EternalEngine2pSpringStiffness));
        ((StageSpringWork *)tp->mwp)->displacement += ((StageSpringWork *)tp->mwp)->velocity;
    }
}



void DrawTripleSpring(task *tp)
{
    taskwk *work = tp->twp;
    float offset;
    njSetTexture(eternal_engine_2p_scenery_ginja_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel(eternal_engine_2p_scenery_ginja_models_model_02);
    offset = fabsf(((float *)tp->mwp)[1]);
    njTranslate(0, 0.0f, offset, offset);
    gjDrawModel(eternal_engine_2p_scenery_ginja_models_model_01);
    njPopMatrixEx();
}

char stg56_jefsg_name[] __attribute__((aligned(4))) = "jefsg";
char EternalEngine2pStageSpringServicesCharacters_02[] __attribute__((aligned(4))) = ".prs";
