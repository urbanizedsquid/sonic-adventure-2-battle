/*
*   SAMT for Sonic Adventure 2 (PC, 2012) - '/sonic/chao/al_garden_info.h'
*
*   Description:
*     Contains functions, structs, and data related to Chao
*   Garden saves.
*/
#ifndef _SA2B_CHAO_GARDENINFO_H_
#define _SA2B_CHAO_GARDENINFO_H_

/************************/
/*  Includes            */
/************************/
#include <samt/ninja/njcommon.h>
#include <stl/stddef.h>

#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_itemshop.h>

/********************************/
/*  Constants                   */
/********************************/
/****** Garden Flags ****************************************************************************/
#define FLAG_GARDEN_PLAY            (0x01)
#define FLAG_GARDEN_NEUT_PLAY       (0x02)
#define FLAG_GARDEN_KINDER_OPEN     (0x04)
#define FLAG_GARDEN_KINDER_PLAY     (0x08)
#define FLAG_GARDEN_HERO_OPEN       (0x10)
#define FLAG_GARDEN_HERO_PLAY       (0x20)
#define FLAG_GARDEN_DARK_OPEN       (0x40)
#define FLAG_GARDEN_DARK_PLAY       (0x80)

/****** Large Toy *******************************************************************************/
typedef enum 
{ 
    AL_LTOY_TV,                     /* television                                               */
    AL_LTOY_RADICASE,               /* radio                                                    */
    AL_LTOY_BOX,                    /* jack box                                                 */
    AL_LTOY_BALL_N,                 /* chao ball neut                                           */
    AL_LTOY_BALL_H,                 /* chao ball hero                                           */
    AL_LTOY_BALL_D,                 /* chao ball dark                                           */
    AL_LTOY_HORSE,                  /* rocking horse                                            */
    AL_LTOY_UKIWA,                  /* swim ring                                                */
    AL_LTOY_DUCK,                   /* duck boat                                                */
    AL_LTOY_KANOKE,                 /* coffin                                                   */
    AL_LTOY_PIANO,                  /* piano                                                    */
    AL_LTOY_ORGAN,                  /* organ                                                    */

    NB_AL_LTOY                      /* enum count                                               */
}
eAL_LTOY;

/****** Large Toy Flags *************************************************************************/
#define FLAG_LTOY_TV                (1<<AL_LTOY_TV)       /* tv unlocked                        */
#define FLAG_LTOY_RADICASE          (1<<AL_LTOY_RADICASE) /* radio unlocked                     */
#define FLAG_LTOY_BOX               (1<<AL_LTOY_BOX)      /* jack box unlocked                  */
#define FLAG_LTOY_BALL_N            (1<<AL_LTOY_BALL_N)   /* chao ball neut unlocked            */
#define FLAG_LTOY_BALL_H            (1<<AL_LTOY_BALL_H)   /* chao ball hero unlocked            */
#define FLAG_LTOY_BALL_D            (1<<AL_LTOY_BALL_D)   /* chao ball dark unlocked            */
#define FLAG_LTOY_HORSE             (1<<AL_LTOY_HORSE)    /* rocking horse unlocked             */
#define FLAG_LTOY_UKIWA             (1<<AL_LTOY_UKIWA)    /* swim ring unlocked                 */
#define FLAG_LTOY_DUCK              (1<<AL_LTOY_DUCK)     /* duck boat unlocked                 */
#define FLAG_LTOY_KANOKE            (1<<AL_LTOY_KANOKE)   /* coffin unlocked                    */
#define FLAG_LTOY_PIANO             (1<<AL_LTOY_PIANO)    /* piano unlocked                     */
#define FLAG_LTOY_ORGAN             (1<<AL_LTOY_ORGAN)    /* organ unlocked                     */

/************************/
/*  Structures          */
/************************/
typedef struct
{
    uint id[2];
}
GARDEN_ID;

typedef struct item_save_info
{
    int16_t kind; // kind
    int16_t place; // area
    int16_t status; // scl
    int16_t nbVisit; // age
    NJS_POINT3 pos;
}
ITEM_SAVE_INFO;

typedef struct
{
    int8_t LessonNum[4];
    int32_t LessonStartTime[4];
    uint8_t free[8];
    int32_t NextBuyListChangeTime;
    int32_t gAlItemBuyNum;
    int32_t gAlItemHaveNum;
    SAlItem gAlItemBuyList[32];
    SAlItem gAlItemHaveList[5]; /* Five carried inventory slots in the GameCube save. */
}
KINDER_SAVE_INFO;

typedef struct
{
    uint8_t crc1;
    uint8_t pre0;
    uint8_t crc3;
    uint8_t stPost;
    uint8_t pre1;
    uint8_t crc0;
    uint8_t pre2;
    uint8_t crc2;
}
SAVE_DATA_CRC;

typedef struct tree_save_info
{
    uint8_t kind; // kind
    uint8_t state; // stage
    uint8_t param; // growth
    uint8_t water;
    int8_t FruitGrowth[3];
    uint8_t angy_pos; // up to 240
}
TREE_SAVE_INFO;

typedef struct
{
    int8_t RecordFlag;
    AL_TIME time;
    AL_SHAPE_ELEMENT ShapeElement;
}
AL_RECORD;

typedef struct race_save_info
{
    int8_t RaceActiveFlag[6];
    int8_t CourseChallengedLevel[13];
    union {
        struct {
            int8_t BeginnerClearedLevel[4];
            int8_t JewelClearedLevel[6];
            int8_t ChallengeClearedLevel;
            int8_t HeroClearedLevel;
            int8_t DarkClearedLevel;
        };
        /* Native initializes these adjacent result flags as one13-byte span. */
        int8_t ClearedLevelSpan[13];
    };
    AL_RECORD CourseRecord[10];
}
RACE_SAVE_INFO;

typedef struct
{
    uint8_t free[32];
}
KARATE_SAVE_INFO;

typedef struct chao_garden_info
{
    int padding;
    GARDEN_ID GardenID;
    int32_t flag;
    int32_t ToyGetFlag;
    int32_t timer;
    int32_t nbVisit;
    int32_t nbBorn;
    TREE_SAVE_INFO tree[3][7];
    ITEM_SAVE_INFO fruit[40];
    ITEM_SAVE_INFO seed[12];
    ITEM_SAVE_INFO mask[24];
    ITEM_SAVE_INFO minimal[10];
    RACE_SAVE_INFO race;
    KARATE_SAVE_INFO karate;
    KINDER_SAVE_INFO kinder;
    CHAO_SAVE_INFO chao[24];
    SAVE_DATA_CRC crc;
}
CHAO_GARDEN_INFO;

typedef struct
{
    int32_t         category;
    ITEM_SAVE_INFO* pSaveInfo;
}
AL_HOLDING_ITEM_INFO;

/************************/
/*  Data                */
/************************/
#ifdef VERSION_GSNE8P
/* Native getters/setters access the eight-byte category/+0, save/+4 prefix.
 * The original twelve-byte BSS symbol retains its unrecovered trailing bytes;
 * this declaration changes neither storage nor ownership. */
extern AL_HOLDING_ITEM_INFO HoldingItemInfo;
size_assert(AL_HOLDING_ITEM_INFO,8);
static_assert(offsetof(AL_HOLDING_ITEM_INFO,category)==0);
static_assert(offsetof(AL_HOLDING_ITEM_INFO,pSaveInfo)==4);
size_assert(ITEM_SAVE_INFO,0x14);
static_assert(offsetof(ITEM_SAVE_INFO,kind)==0);
static_assert(offsetof(ITEM_SAVE_INFO,place)==2);
static_assert(offsetof(ITEM_SAVE_INFO,status)==4);
static_assert(offsetof(ITEM_SAVE_INFO,nbVisit)==6);
static_assert(offsetof(ITEM_SAVE_INFO,pos)==8);
#else
#define HoldingItemInfo     DATA_REF(AL_HOLDING_ITEM_INFO, 0x019F6450)
#endif

#ifdef VERSION_GSNE8P
/* AL_GetGardenInfo2 multiplies the slot by0xCA6C; the retained native
 * GardenInfoList symbol spans exactly two such records. */
extern CHAO_GARDEN_INFO GardenInfoList[2];
size_assert(CHAO_GARDEN_INFO,0xCA6C);
static_assert(sizeof(GardenInfoList)==0x194D8);
/* Offsets consumed by the native garden-management routines. */
static_assert(offsetof(CHAO_GARDEN_INFO,GardenID)==0x4);
static_assert(offsetof(CHAO_GARDEN_INFO,flag)==0xC);
static_assert(offsetof(CHAO_GARDEN_INFO,ToyGetFlag)==0x10);
static_assert(offsetof(CHAO_GARDEN_INFO,nbVisit)==0x18);
static_assert(offsetof(CHAO_GARDEN_INFO,tree)==0x20);
static_assert(offsetof(CHAO_GARDEN_INFO,fruit)==0xC8);
static_assert(offsetof(CHAO_GARDEN_INFO,seed)==0x3E8);
static_assert(offsetof(CHAO_GARDEN_INFO,mask)==0x4D8);
static_assert(offsetof(CHAO_GARDEN_INFO,minimal)==0x6B8);
static_assert(offsetof(CHAO_GARDEN_INFO,race)==0x780);
static_assert(offsetof(CHAO_GARDEN_INFO,kinder)==0x9F0);
static_assert(offsetof(CHAO_GARDEN_INFO,crc)==0xCA64);
size_assert(GARDEN_ID,0x8);
static_assert(offsetof(GARDEN_ID,id[0])==0x0);
static_assert(offsetof(GARDEN_ID,id[1])==0x4);
size_assert(TREE_SAVE_INFO,0x8);
static_assert(offsetof(TREE_SAVE_INFO,FruitGrowth[0])==0x4);
static_assert(offsetof(TREE_SAVE_INFO,FruitGrowth[1])==0x5);
static_assert(offsetof(TREE_SAVE_INFO,FruitGrowth[2])==0x6);
size_assert(KINDER_SAVE_INFO,0x74);
static_assert(offsetof(KINDER_SAVE_INFO,NextBuyListChangeTime)==0x1C);
static_assert(offsetof(KINDER_SAVE_INFO,gAlItemBuyNum)==0x20);
static_assert(offsetof(KINDER_SAVE_INFO,gAlItemHaveNum)==0x24);
static_assert(offsetof(KINDER_SAVE_INFO,gAlItemBuyList)==0x28);
static_assert(offsetof(KINDER_SAVE_INFO,gAlItemHaveList)==0x68);
size_assert(RACE_SAVE_INFO,0x250);
static_assert(offsetof(RACE_SAVE_INFO,RaceActiveFlag)==0x0);
static_assert(offsetof(RACE_SAVE_INFO,CourseChallengedLevel)==0x6);
static_assert(offsetof(RACE_SAVE_INFO,BeginnerClearedLevel)==0x13);
static_assert(offsetof(RACE_SAVE_INFO,ClearedLevelSpan)==0x13);
static_assert(sizeof(((RACE_SAVE_INFO *)0)->ClearedLevelSpan)==13);
static_assert(offsetof(RACE_SAVE_INFO,JewelClearedLevel)==0x17);
static_assert(offsetof(RACE_SAVE_INFO,ChallengeClearedLevel)==0x1D);
static_assert(offsetof(RACE_SAVE_INFO,HeroClearedLevel)==0x1E);
static_assert(offsetof(RACE_SAVE_INFO,DarkClearedLevel)==0x1F);
static_assert(offsetof(RACE_SAVE_INFO,DarkClearedLevel)+sizeof(((RACE_SAVE_INFO *)0)->DarkClearedLevel)-offsetof(RACE_SAVE_INFO,BeginnerClearedLevel)==13);
size_assert(SAVE_DATA_CRC,0x8);
static_assert(offsetof(SAVE_DATA_CRC,crc1)==0x0);
static_assert(offsetof(SAVE_DATA_CRC,pre0)==0x1);
static_assert(offsetof(SAVE_DATA_CRC,crc3)==0x2);
static_assert(offsetof(SAVE_DATA_CRC,stPost)==0x3);
static_assert(offsetof(SAVE_DATA_CRC,pre1)==0x4);
static_assert(offsetof(SAVE_DATA_CRC,crc0)==0x5);
static_assert(offsetof(SAVE_DATA_CRC,pre2)==0x6);
static_assert(offsetof(SAVE_DATA_CRC,crc2)==0x7);
size_assert(SAlItem,0x2);
static_assert(offsetof(SAlItem,mCategory)==0x0);
#else
#define GardenInfoList      DATA_ARY(CHAO_GARDEN_INFO    , 0x019F6460, [2])
#endif

#define gAlItemInvList      DATA_ARY(SAlItem             , 0x01DBEDA0, [6])
#define gAlItemInvNum       DATA_REF(int32_t              , 0x01DBEDAC)

/************************/
/*  Functions           */
/************************/
EXTERN_START
/** Memory card slot **/
uint32_t    ALMC_GetSystemSlot(void);

/** Constants **/
int32_t     AL_GetMaxChao(void);

/** Get info **/
CHAO_GARDEN_INFO* AL_GetCurrGardenInfo(void);
CHAO_GARDEN_INFO* AL_GetGardenInfo2(int32_t slot);
RACE_SAVE_INFO*   AL_GetRaceSaveInfo(void);

/** Flag info **/
void        AL_OnGardenFlag(uint32_t flag);
BOOL        AL_CheckGardenFlag(uint32_t flag);

/** New info **/
ITEM_SAVE_INFO* AL_GetNewItemSaveInfo(int32_t category);

/** Holding info **/
ITEM_SAVE_INFO* AL_GetHoldingItemSaveInfo(void);
int32_t         AL_GetHoldingItemKind(void);
int32_t         AL_GetHoldingItemCategory(void);
void            AL_SetHoldingItemInfo(int32_t category, ITEM_SAVE_INFO* pSaveInfo);
void            AL_ClearHoldingItemInfo(void);

/** Garden init **/
void    AL_SetObjectOnTheGarden(void);
task*   AL_CreateHoldingItem(void);

/** Package save info for saving to file **/
void    AL_PackageAllSaveInfo(void);
void    AL_PackageItemSaveInfo(int32_t category);

/** Clear and reset garden info to defaults **/
void    AL_CreateGardenInfo( void );

/** Internal functions **/
BOOL     AL_CheckSaveDataCrc2(CHAO_GARDEN_INFO* info);

EXTERN_END

/************************/
/*  Function Ptrs       */
/************************/
#ifdef  SAMT_INCL_FUNCPTRS
/** Function ptrs **/
#   define AL_GetNewItemSaveInfo_p          FUNC_PTR(ITEM_SAVE_INFO*  , __fastcall, (int32_t)          , 0x0052F9E0)
#   define AL_GetCurrGardenInfo_p           FUNC_PTR(CHAO_GARDEN_INFO*, __cdecl   , (void)             , 0x0052E440)
#   define AL_GetAnotherGardenInfo_p        FUNC_PTR(CHAO_GARDEN_INFO*, __cdecl   , (void)             , 0x0052E460)
#   define AL_PackageAllSaveInfo_p          FUNC_PTR(void             , __cdecl   , (void)             , 0x0052F090)
#   define AL_PackageItemSaveInfo_p         FUNC_PTR(void             , __cdecl   , (int32_t)          , 0x0052E710)
#   define AL_CheckSaveDataCrc2_p           FUNC_PTR(BOOL              , __fastcall, (CHAO_GARDEN_INFO*), 0x0052F030)
#   define AL_SetObjectOnTheGarden_p        FUNC_PTR(void             , __cdecl   , (void)             , 0x0052EB70)
#   define AL_CreateHoldingItem_p           FUNC_PTR(void             , __cdecl   , (void)             , 0x0052F2A0)
#   define AL_CreateGardenInfo_p            FUNC_PTR(void             , __cdecl   , (void)             , 0x0052F110)

#endif/*SAMT_INCL_FUNCPTRS*/

#endif/*_SA2B_CHAO_GARDENINFO_H_*/
