#ifndef MAIN_PLAYER_COMMON_LOCAL_H
#define MAIN_PLAYER_COMMON_LOCAL_H
#include <sa2b_types.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/player_task_lookup.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <stl/stddef.h>

/* These tables retain their existing Original owners. */
extern const f32 player_common_float_two;
extern const f32 player_common_float_zero;
extern const f32 nearestPlayerInitialDistance;
task *CCL_IsHitPlayer(task *tp);
void voice_play_priority_2(s32 index);
s32 player_touch_attacks(task *tp);
void AddMechHP(s32 player, f32 amount);
s32 IsPlayerOnMobileLandTask(s32 player, task *land);
s32 FindOtherLivePlayer(s32 excluded);
extern PlayerNearestLookup FindNearestPlayerIndex;
s32 GetPlayerCharacter(s32 player);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);

#define PLAYER_COMMON_ASSERT(name,test) typedef char player_common_##name[(test)?1:-1]
PLAYER_COMMON_ASSERT(task_size,sizeof(task)==0x50);
PLAYER_COMMON_ASSERT(task_parent,offsetof(task,ptp)==8);
PLAYER_COMMON_ASSERT(task_work,offsetof(task,twp)==0x34);
PLAYER_COMMON_ASSERT(task_any,offsetof(task,awp)==0x40);
PLAYER_COMMON_ASSERT(work_size,sizeof(taskwk)==0x30);
PLAYER_COMMON_ASSERT(work_mode,offsetof(taskwk,mode)==0);
PLAYER_COMMON_ASSERT(work_secondary_mode,offsetof(taskwk,smode)==1);
PLAYER_COMMON_ASSERT(work_id,offsetof(taskwk,id)==2);
PLAYER_COMMON_ASSERT(work_flag,offsetof(taskwk,flag)==4);
PLAYER_COMMON_ASSERT(work_position,offsetof(taskwk,pos)==0x14);
PLAYER_COMMON_ASSERT(work_collision,offsetof(taskwk,cwp)==0x2C);
PLAYER_COMMON_ASSERT(player_index,offsetof(playerwk,player)==0);
PLAYER_COMMON_ASSERT(player_base,offsetof(playerwk,basechar)==1);
PLAYER_COMMON_ASSERT(player_character,offsetof(playerwk,character)==3);
PLAYER_COMMON_ASSERT(player_equipment,offsetof(playerwk,equipment)==0x24);
PLAYER_COMMON_ASSERT(player_hp,offsetof(playerwk,hp)==0x48);
PLAYER_COMMON_ASSERT(player_speed,offsetof(playerwk,spd)==0x64);
PLAYER_COMMON_ASSERT(player_land,offsetof(playerwk,mlotp)==0xA0);
PLAYER_COMMON_ASSERT(collision_info,offsetof(colliwk,info)==0xC);
PLAYER_COMMON_ASSERT(info_size,sizeof(CCL_INFO)==0x30);
PLAYER_COMMON_ASSERT(info_center,offsetof(CCL_INFO,center)==8);
PLAYER_COMMON_ASSERT(vector_size,sizeof(NJS_VECTOR)==0xC);
PLAYER_COMMON_ASSERT(vector_x,offsetof(NJS_VECTOR,x)==0);
PLAYER_COMMON_ASSERT(vector_y,offsetof(NJS_VECTOR,y)==4);
PLAYER_COMMON_ASSERT(vector_z,offsetof(NJS_VECTOR,z)==8);
PLAYER_COMMON_ASSERT(player_work_table,sizeof(playerpwp)==0x20);
PLAYER_COMMON_ASSERT(player_task_work_table,sizeof(playertwp)==0x20);
PLAYER_COMMON_ASSERT(player_task_table,sizeof(playertp)==0x20);
PLAYER_COMMON_ASSERT(motion_size,sizeof(motionwk)==0x40);
PLAYER_COMMON_ASSERT(motion_speed,offsetof(motionwk,spd)==0);
PLAYER_COMMON_ASSERT(motion_aim,offsetof(motionwk,ang_aim)==0x18);
PLAYER_COMMON_ASSERT(motion_table,sizeof(playermwp)==0x20);
PLAYER_COMMON_ASSERT(parameter_size,sizeof(player_parameter)==0x84);
PLAYER_COMMON_ASSERT(parameter_height,offsetof(player_parameter,height)==0x74);
PLAYER_COMMON_ASSERT(parameter_weight,offsetof(player_parameter,weight)==0x78);
PLAYER_COMMON_ASSERT(player_floor,offsetof(playerwk,floor_normal)==0x7C);
PLAYER_COMMON_ASSERT(player_wall,offsetof(playerwk,wall_normal)==0x70);
PLAYER_COMMON_ASSERT(player_parameters,offsetof(playerwk,p)==0xC0);
PLAYER_COMMON_ASSERT(contact_size,sizeof(CSTS)==0x84);
PLAYER_COMMON_ASSERT(contact_position,offsetof(CSTS,campos)==4);
PLAYER_COMMON_ASSERT(contact_speed,offsetof(CSTS,spd)==0x10);
PLAYER_COMMON_ASSERT(contact_floor,offsetof(CSTS,tnorm)==0x1C);
PLAYER_COMMON_ASSERT(contact_pitch,offsetof(CSTS,angx)==0x34);
PLAYER_COMMON_ASSERT(contact_roll,offsetof(CSTS,angz)==0x38);
PLAYER_COMMON_ASSERT(contact_wall,offsetof(CSTS,normal2)==0x48);
PLAYER_COMMON_ASSERT(contact_pushback,offsetof(CSTS,pshbk)==0x60);
PLAYER_COMMON_ASSERT(contact_horizontal,offsetof(CSTS,anaspdh)==0x6C);
#undef PLAYER_COMMON_ASSERT

/* Existing12-byte vectors have a Native word-transport role for history. */
typedef union PlayerPositionWords {
    NJS_POINT3 value;
    u32 words[3];
} PlayerPositionWords;
typedef union PlayerAngleWords {
    NJS_ANGLE3 value;
    u32 words[3];
} PlayerAngleWords;
size_assert(PlayerPositionWords,12);
size_assert(PlayerAngleWords,12);
static_assert(offsetof(PlayerPositionWords,value)==0);
static_assert(offsetof(PlayerPositionWords,words)==0);
static_assert(offsetof(PlayerAngleWords,value)==0);
static_assert(offsetof(PlayerAngleWords,words)==0);
static_assert(offsetof(playerwk,htp)==0x94);
static_assert(offsetof(playerwk,nhtp)==0x98);
static_assert(offsetof(playerwk,jumptimer)==0x12);
static_assert(offsetof(playerwk,p.jump2_timer)==0xC0);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,mwp)==0x38);
void BGM_ClearCurrentTrack(void);
s32 player_read_stick(taskwk *,playerwk *,Angle *,f32 *);
void turn_to_target(taskwk *,motionwk *,playerwk *,u32);
s32 GetPlayerObjectInteractionFlags(taskwk *,taskwk *,playerwk *);
void *LoadPrsResourceAlloc(const char *);
void NinjaRelocateMotionData(NJS_MOTION *,unsigned,int);
void NinjaRelocateChunkObject(NJS_CNK_OBJECT *,unsigned);
extern s8 playerJumpButtonHeld[8];
extern playermot *gCommonPlayerMotionArchive;
void PlayerPauseMusicDest(task *tp);
void ClearPlayerVelocities(motionwk *motion, playerwk *player);
void player_turn_to_target_ahead(taskwk *work, motionwk *motion, playerwk *player);
void player_turn_to_landed_target(taskwk *work, motionwk *motion, playerwk *player);
void player_turn_to_target(taskwk *work, motionwk *motion, playerwk *player);
playermot *LoadPlayerMotionArchive(const char *name);
playerobj *LoadPlayerObjectArchive(const char *path);
void UpdatePlayerWeightForStage(playerwk *player);
void ReleaseCommonPlayerMotionAndHistory(void);

#endif
