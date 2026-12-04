
#include "assets/stg53D/player_motion_shutdown.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot CosmicWall2pPlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = CosmicWall2pPlayerMotionShutdownTable;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = CosmicWall2pPlayerMotionShutdownTable;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "MAIN/player_resource_tables_gc.h"

NJS_MKEY_F cosmic_wall_2p_prop_animation_float_keys_01[16] = {
ASSET_cosmic_wall_2p_prop_animation_float_keys_01
};

NJS_MKEY_F cosmic_wall_2p_prop_animation_float_keys_02[2] = {
ASSET_cosmic_wall_2p_prop_animation_float_keys_02
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_01[2] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_01
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_02[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_02
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_03[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_03
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_04[2] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_04
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_05[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_05
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_06[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_06
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_07[2] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_07
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_08[2] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_08
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_09[2] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_09
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_10[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_10
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_11[12] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_11
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_12[2] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_12
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_13[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_13
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_14[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_14
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_15[2] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_15
};

NJS_MKEY_A cosmic_wall_2p_prop_animation_angle_keys_16[16] = {
ASSET_cosmic_wall_2p_prop_animation_angle_keys_16
};

NJS_MDATA2 CosmicWall2pPlayerMotionShutdownMotionTracks[33] = {
#include "assets/stg53D/CosmicWall2pPlayerMotionShutdownMotionTracks.inc"
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_0(cosmic_wall_2p_prop_animation_float_keys_01, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_1(cosmic_wall_2p_prop_animation_float_keys_02, cosmic_wall_2p_prop_animation_angle_keys_01) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_2(NULL, cosmic_wall_2p_prop_animation_angle_keys_02) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_3(NULL, cosmic_wall_2p_prop_animation_angle_keys_03) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_4(NULL, cosmic_wall_2p_prop_animation_angle_keys_04) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_5(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_6(NULL, cosmic_wall_2p_prop_animation_angle_keys_05) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_7(NULL, cosmic_wall_2p_prop_animation_angle_keys_06) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_8(NULL, cosmic_wall_2p_prop_animation_angle_keys_07) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_9(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_10(NULL, cosmic_wall_2p_prop_animation_angle_keys_08) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_11(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_12(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_13(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_14(NULL, cosmic_wall_2p_prop_animation_angle_keys_09) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_15(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_16(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_17(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_18(NULL, cosmic_wall_2p_prop_animation_angle_keys_10) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_19(NULL, cosmic_wall_2p_prop_animation_angle_keys_11) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_20(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_21(NULL, cosmic_wall_2p_prop_animation_angle_keys_12) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_22(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_23(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_24(NULL, cosmic_wall_2p_prop_animation_angle_keys_13) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_25(NULL, cosmic_wall_2p_prop_animation_angle_keys_14) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_26(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_27(NULL, cosmic_wall_2p_prop_animation_angle_keys_15) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_28(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_29(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_30(NULL, cosmic_wall_2p_prop_animation_angle_keys_16) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_31(NULL, NULL) },
    { CosmicWall2pPlayerMotionShutdownMotionTracks_fields_32(NULL, NULL) },
};

NJS_MOTION CosmicWall2pPlayerMotionShutdownMotion = {
#include "assets/stg53D/CosmicWall2pPlayerMotionShutdownMotion.inc"
    CosmicWall2pPlayerMotionShutdownMotion_fields_0(CosmicWall2pPlayerMotionShutdownMotionTracks)
};

size_assert(playermot, 8);

playermot CosmicWall2pPlayerMotionShutdownTable[2] = {
    {86, 33, &CosmicWall2pPlayerMotionShutdownMotion},
    {-1, 0, NULL},
};



#include "common/task_light_api.h"
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/light.h>
#include <samt/ninja/njmatrix.h>
#include <stdlib.h>
#include <stddef.h>
/* Actual producer allocates 0x404 bytes: two signed counts and two 16-entry banks. */
typedef struct TaskLightInput {
    s16 count[2];
    LIGHT entries[2][16];
} TaskLightInput;
#define TASK_LIGHT_WORK(tp) ((TaskLightInput *)(tp)->mwp)
size_assert(TaskLightInput,0x404);
size_assert(LIGHT,32);
size_assert(LIGHT_GC,48);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_VECTOR,12);
static_assert(offsetof(TaskLightInput,entries)==4);
static_assert(sizeof(((TaskLightInput *)0)->entries[0])==0x200);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(LIGHT,x)==0);
static_assert(offsetof(LIGHT,inten)==0xC);
static_assert(offsetof(LIGHT,ambient)==0x10);
static_assert(offsetof(LIGHT,r)==0x14);
static_assert(offsetof(LIGHT,g)==0x18);
static_assert(offsetof(LIGHT,b)==0x1C);
static_assert(offsetof(LIGHT_GC,lr)==0xC);
static_assert(offsetof(LIGHT_GC,ar)==0x18);
static_assert(offsetof(LIGHT_GC,flag)==0x24);
static_assert(offsetof(LIGHT_GC,pad)==0x28);
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
extern s8 playerActiveStageLightIndex[2];
/* Eight-byte Original owner, consumed first word is the controller task pointer. */
extern task *CosmicWall2pTaskLightController;
f32 fabsf(f32);
void SetLightRecord(u32,LIGHT *);
void SetPlayerLightIndex(s32,s32);

int TaskLightBlend(task *,LIGHT *,int);
int TaskLightBlendGC(task *,LIGHT *,LIGHT_GC *,int);
void EfObjLightExec(task *);
void TaskLightDraw(task *);
#include <samt/shinobi/sg_maloc.h>


extern const char stg53_ef_obj_light_exec_name[];
void EfObjLightExec(task *tp);
void TaskLightControllerDisplay(task *tp);
void EfObjLightExec_Destroy(task *tp);


// Destroy the active light controller and clear its slot.
void DestroyTaskLightController(void)
{
    if (CosmicWall2pTaskLightController) { DestroyTask(CosmicWall2pTaskLightController); CosmicWall2pTaskLightController =  NULL ; }
}


// Replace the active light controller and allocate work for the new task.
task *CreateTaskLightController(void)
{
    task *tp;

    if (CosmicWall2pTaskLightController)
        DestroyTask(CosmicWall2pTaskLightController);
    tp = CreateElementalTask(IM_TWK, LEV_1, EfObjLightExec, stg53_ef_obj_light_exec_name);
    CosmicWall2pTaskLightController = tp;
    if (tp) {
        tp->mwp = syCalloc(1, sizeof(TaskLightInput));
        if (tp->mwp) {
            tp->disp = TaskLightControllerDisplay;
            tp->exec = EfObjLightExec;
            tp->dest = EfObjLightExec_Destroy;
            TASK_LIGHT_WORK(tp)->count[0] = 0;
            TASK_LIGHT_WORK(tp)->count[1] = 0;
        } else {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            CosmicWall2pTaskLightController = NULL;
        }
    }
    return CosmicWall2pTaskLightController;
}

void EfObjLightExec_Destroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}





task *CosmicWall2pTaskLightController;
