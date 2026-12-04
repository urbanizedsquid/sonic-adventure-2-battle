#ifndef TITLE_TITLE_SEQUENCE_PRIVATE_H
#define TITLE_TITLE_SEQUENCE_PRIVATE_H
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <MAIN/stage_number_api.h>

typedef struct TitleQuad { NJS_TEXTURE_VTX vertices[4]; } TitleQuad;

/* Four 256-pixel logo tiles cover the left side and four 128-pixel tiles fill the right. */
#define TITLE_LOGO_VERTICES(x, y, size) \
    { (x), (y), 0.5f, 0.0f, 0.0f, 0xFFFFFFFF }, \
    { (x), (y) + (size), 0.5f, 0.0f, 1.0f, 0xFFFFFFFF }, \
    { (x) + (size), (y), 0.5f, 1.0f, 0.0f, 0xFFFFFFFF }, \
    { (x) + (size), (y) + (size), 0.5f, 1.0f, 1.0f, 0xFFFFFFFF }
#define TITLE_LOGO_QUAD(x, y, size) {{ TITLE_LOGO_VERTICES(x, y, size) }}
#define TITLE_LOGO_TILES(tile) { \
    tile(0, 0, 256), tile(0, 256, 256), \
    tile(256, 0, 256), tile(256, 256, 256), \
    tile(512, 0, 128), tile(512, 128, 128), \
    tile(512, 256, 128), tile(512, 384, 128) \
}

typedef struct TitleVector2 {
    f32 x;
    f32 y;
} TitleVector2;
typedef struct TitleDemoEntry {
    s8 stage;
    s8 versus;
    s8 player[2];
} TitleDemoEntry;
typedef struct TitleStageEntry {
    s16 stage;
    s16 mission;
} TitleStageEntry;
typedef struct TitleCharacterStages {
    const int *stages;
    char *const *names;
    int count;
} TitleCharacterStages;
typedef struct TitleVersusStages {
    int opponent;
    const TitleStageEntry *stages;
    char *const *names;
    int count;
} TitleVersusStages;
#define TITLE_ASSERT(n,c) typedef char n[(c)?1:-1]
TITLE_ASSERT(TitleQuad96,sizeof(TitleQuad)==96);
TITLE_ASSERT(TitleTextureVertex24,sizeof(NJS_TEXTURE_VTX)==24 && offsetof(NJS_TEXTURE_VTX,col)==20);
TITLE_ASSERT(TitleColorVertex16,sizeof(NJS_POLYGON_VTX)==16 && offsetof(NJS_POLYGON_VTX,col)==12);
TITLE_ASSERT(TitleTask80,sizeof(task)==80 && offsetof(task,twp)==0x34);
TITLE_ASSERT(TitleWork48,sizeof(taskwk)==48 && offsetof(taskwk,scl)==0x20);
TITLE_ASSERT(TitleState240,sizeof(Sa2GameState)==0xF0 && offsetof(Sa2GameState,titleMode)==0x45 && offsetof(Sa2GameState,menuNextState)==0x84);
TITLE_ASSERT(TitleDemo4,sizeof(TitleDemoEntry)==4 && offsetof(TitleDemoEntry,versus)==1 && offsetof(TitleDemoEntry,player)==2);
TITLE_ASSERT(TitleStage4,sizeof(TitleStageEntry)==4 && offsetof(TitleStageEntry,mission)==2);
TITLE_ASSERT(TitleCharacter12,sizeof(TitleCharacterStages)==12 && offsetof(TitleCharacterStages,count)==8);
TITLE_ASSERT(TitleVersus16,sizeof(TitleVersusStages)==16 && offsetof(TitleVersusStages,stages)==4 && offsetof(TitleVersusStages,names)==8);
/* Every consumed component of the private Native records is guarded. */
TITLE_ASSERT(TitleVector2Layout,
    sizeof(TitleVector2)==8 &&
    offsetof(TitleVector2,x)==0 &&
    offsetof(TitleVector2,y)==4);
TITLE_ASSERT(TitleQuadLayout,
    offsetof(TitleQuad,vertices)==0 &&
    sizeof(((TitleQuad *)0)->vertices)/sizeof(NJS_TEXTURE_VTX)==4);
TITLE_ASSERT(TitleDemoLayout,
    offsetof(TitleDemoEntry,stage)==0 &&
    offsetof(TitleDemoEntry,versus)==1 &&
    offsetof(TitleDemoEntry,player)==2 &&
    sizeof(((TitleDemoEntry *)0)->player)==2);
TITLE_ASSERT(TitleStageLayout,
    offsetof(TitleStageEntry,stage)==0 &&
    offsetof(TitleStageEntry,mission)==2);
TITLE_ASSERT(TitleCharacterLayout,
    offsetof(TitleCharacterStages,stages)==0 &&
    offsetof(TitleCharacterStages,names)==4 &&
    offsetof(TitleCharacterStages,count)==8);
TITLE_ASSERT(TitleVersusLayout,
    offsetof(TitleVersusStages,opponent)==0 &&
    offsetof(TitleVersusStages,stages)==4 &&
    offsetof(TitleVersusStages,names)==8 &&
    offsetof(TitleVersusStages,count)==12);
TITLE_ASSERT(TitleTextureFields,
    offsetof(NJS_TEXTURE_VTX,x)==0 &&
    offsetof(NJS_TEXTURE_VTX,y)==4 &&
    offsetof(NJS_TEXTURE_VTX,z)==8 &&
    offsetof(NJS_TEXTURE_VTX,u)==12 &&
    offsetof(NJS_TEXTURE_VTX,v)==16);
TITLE_ASSERT(TitleColorFields,
    offsetof(NJS_POLYGON_VTX,x)==0 &&
    offsetof(NJS_POLYGON_VTX,y)==4 &&
    offsetof(NJS_POLYGON_VTX,z)==8);
TITLE_ASSERT(TitlePointLayout,
    sizeof(NJS_POINT3)==12 &&
    offsetof(NJS_POINT3,x)==0 &&
    offsetof(NJS_POINT3,y)==4 &&
    offsetof(NJS_POINT3,z)==8);
TITLE_ASSERT(TitleTaskFields,
    offsetof(task,disp)==0x14 &&
    offsetof(task,twp)==0x34);
TITLE_ASSERT(TitleWorkFields,
    offsetof(taskwk,mode)==0 &&
    offsetof(taskwk,smode)==1 &&
    offsetof(taskwk,btimer)==3 &&
    offsetof(taskwk,flag)==4 &&
    offsetof(taskwk,wtimer)==6 &&
    offsetof(taskwk,ang)==8 &&
    offsetof(taskwk,pos)==0x14);
TITLE_ASSERT(TitleStateFields,
    offsetof(Sa2GameState,demoIndex)==1 &&
    offsetof(Sa2GameState,language)==0x11 &&
    offsetof(Sa2GameState,TWO_PLAYER)==0x1E &&
    offsetof(Sa2GameState,mission)==0x1F &&
    offsetof(Sa2GameState,playMode)==0x20 &&
    offsetof(Sa2GameState,missionIndex)==0x23);
TITLE_ASSERT(TitleStateRawViews,
    offsetof(Sa2GameState,padReadControlBytes)==0x3E &&
    sizeof(((Sa2GameState *)0)->padReadControlBytes)==9 &&
    offsetof(Sa2GameState,cardState)==0x47 &&
    offsetof(Sa2GameState,special)==0x55 &&
    offsetof(Sa2GameState,stageTransitionBytes)+2==0x53);
#undef TITLE_ASSERT

extern NJS_TEXLIST TitleTaikenComingSoonTextures;
extern NJS_TEXLIST TitleAnniversaryLogoTextures;
extern NJS_TEXLIST TitleTaikenLogoTextures;
extern NJS_TEXLIST TitleWeeklyTextures;
extern NJS_TEXLIST TitlePressStartTextures;
extern NJS_TEXLIST TitleWhfLogoTextures;
extern NJS_TEXLIST *nswTitleTextures;
extern NJS_TEXLIST *nswSelectTextures;
extern NJS_TEXTURE_VTX TaikenComingSoonVertices[72];
extern NJS_TEXTURE_VTX TitleAnniversaryLogoQuad[4];
extern NJS_TEXTURE_VTX TaikenTitleLogoVertices[32];
extern NJS_TEXTURE_VTX TaikenTitleLogoTransformedQuad[4];
extern NJS_TEXTURE_VTX TitlePressStartQuad[4];
extern NJS_TEXTURE_VTX TitleBackgroundQuad[4];
extern NJS_TEXTURE_VTX NswTitleScrollingQuads[24];
extern NJS_TEXTURE_VTX NswTitleIntroDrawQuad[4];
extern NJS_TEXTURE_VTX NswTitleLogoDrawQuad[4];
extern NJS_TEXTURE_VTX NswTitleTexture14Quad[4];
extern NJS_TEXTURE_VTX NswTitleTexture10Quad[4];
extern NJS_TEXTURE_VTX NswTitleOptionQuads[8];
extern NJS_TEXTURE_VTX NswTitleConfirmationQuads[8];
extern TitleQuad WhfTitleLogoQuads[8];
extern NJS_POLYGON_VTX TaikenComingSoonBackground[4];
extern NJS_POLYGON_VTX NswTitleFadeQuad[4];
extern NJS_POINT3 NswTitleIntroPoints[8];
extern NJS_POINT3 NswTitleLogoPoints[8];
extern NJS_POINT3 TaikenTitleLogoPoints[4];
extern TitleVector2 NswTitleBackgroundTileBounds[6];
extern char titleComingSoonMusic[];
extern char titleAnniversaryArchive[];
extern char TitleDisplay10thanniversarylogoTaskName[];
extern char taikenTitleArchive[];
extern char taikenEnglishTitleArchive[];
extern char titlePressStartArchive[];
extern char TitleDisplaytitleTaskName[];
extern char titleThemeMusic[];
extern char whfTitleArchive[];
extern char TitleDisplaywhftitleTaskName[];
extern char whfTitleMusic[];
extern char nswTitleArchive[];
extern char nswSelectArchive[];
extern char TitleDisplaynswtitleTaskName[];
#include <MAIN/save_payload_gc.h>
extern u32 playerPressedButtons[2];
extern u32 menuConfirmButtonMask;
extern u32 menuCancelButtonMask;
extern int titleSequenceResult;
extern TitleDemoEntry TitleDemoEntries[6];
extern TitleCharacterStages title_character_stage_choices_title_character_stages[8];
extern TitleVersusStages TitleVersusStageChoices[8];
extern int TitleMenuPlayerSlots[8];
extern int titleStagePlayerCharacters[8];
extern char *TitleMenuPlayerNames[8];
extern char *title_character_stage_choices_characters_pointers_06[8];
extern char *TitleRankText[5];

void DestroyAllTaskLevels(void);
void DestroyTask(task *tp);
task *CreateElementalTask(u16 im, tasklevel level, task_exec exec, const char *name);
void ClearSaveProgression(void);
s32 GetStageNum(void);
void UpdateStageNumber(s32 stage);
s32 GetStagePlayerCharacter(s32 player);
void SetStagePlayerCharacter(s32 player, s32 mission);
void ResetPlayerLives(void);
s32 StepStageFadeCoverageToOpaque(void);
void ResetScreenFadeState(void);
s32 StepScreenFadeAlphaDown(void);
void SetScreenFadeBlack(void);
void SetScreenFadeColor(u32 color);
void InitStageSequence(int sequenceType);
s8 SE_Call(s32 tone, const void *owner, s32 priority, s16 volume);
NJS_TEXLIST *CreateTextureListFromArchive(const char *basename);
s32 LoadNamedTextureList(const char *basename, NJS_TEXLIST *list);
void DisablePadRead(void);
void EnablePadRead(void);
void gjDrawTexturedScreenVertices(const NJS_TEXTURE_VTX *vertex, int count, int texture, int blend);
s32 njReleaseTextureList(NJS_TEXLIST *list);
Sint32 njSetTexture(NJS_TEXLIST *texlist);
Sint32 njSetTextureNum(Uint32 index);
Uint32 NinjaGetCurrentGlobalIndex(void);
void __njColorBlendingMode(int side, int mode);
Int njLoadTexture(NJS_TEXLIST *list);
void njCalcPoints(const NJS_MATRIX *matrix, const NJS_POINT3 *source, NJS_POINT3 *destination, Int count);
void njScale(NJS_MATRIX *matrix, Float x, Float y, Float z);
void njUnitMatrix(NJS_MATRIX *matrix);
void njTranslate(NJS_MATRIX *matrix, Float x, Float y, Float z);
Bool njPushMatrixEx(void);
Bool njPopMatrixEx(void);
void njQueuePrintString(int position, const char *text);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *vertex, int count, int blend);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *vertices, int count, int mode);
f32 ApproachFloat(f32 current, f32 target, f32 step);
void BGM_FadeOut(void);
void BGM_SetVolume(s32 volume);
void BGM_Resume(void);
void BGM_Pause(void);
void BGM_Stop(void);
void BGM_ReplaceAndRestart(const char *name);
s32 InitAdxMusicTask(const char *name);
void DisplayTaikenComingSoon(task *);
void DisplayTaikenComingSoon_Display(task *);
void Display10thAnniversarylogo(task *);
void Display10thAnniversarylogo_Display(task *);
void DisplayTitle(task *);
void DisplayTitle_Display(task *);
void DisplayTaikenTitleBackground(task *);
void DisplayWHFTitle(task *);
void DisplayWHFTitle_Display(task *);
void DisplayNSWTitle(task *);
void DisplayNswTitleScreen(task *);
extern char TitleGameText[];
extern char Title1pOnlyText[];
extern char Title2p3pointsMatchText[];
extern char Title2p1pointMatchText[];
extern char TitleTestText[];
extern char TitleEventText[];
extern char TitleDemoText[];
extern char TitleDemoPlayerCountText[];
extern char TitleLookPreviousTakenOneText[];
extern char TitlePlayText[];
extern char TitleFromHeroText[];
extern char TitleFromDarkText[];
extern char TitleFromLastText[];
extern char Title1pText[];
extern char TitleSecondPlayerCaption[];
extern char TitleStageText[];
extern char TitleFullEquipmentsText[];
extern char TitleYFullEquipmentsText[];
extern char TitleXToChangeMissionNowItSText[];
void StartAttractDemoSequence(void);
void TitleStartExitSequence(void);
#endif
