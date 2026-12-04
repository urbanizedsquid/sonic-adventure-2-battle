#ifndef RECOVERED_BOSS_LAST2_CONTROLLER_H
#define RECOVERED_BOSS_LAST2_CONTROLLER_H
#include <include/boss/boss_finalhazard/transition.h>
#include <include/MAIN/motion.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task/motionwk.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/sound_voice_api.h>
#include <stddef.h>

/* Observed spans of the retained allocations. No fields describe the unknown
 * outer prefix/gaps or control bytes 1..3. The allocator requests 0x1C bytes
 * for control; it is not a taskwk (which would overstate that allocation). */
typedef struct Last2BossOuter Last2BossOuter;
typedef struct Last2BossControl Last2BossControl;
typedef struct Last2BossLinks {
    MOTION_CTRL *motion;
    Last2BossControl *control;
} Last2BossLinks;
typedef struct Last2BossControlFields {
    union {
        u8 cursor;
        s8 cursor_state;
    };
    s8 last_player;
    u16 reset_timer;
    u16 beam_timer;
    s32 reset;
    task *actor;
    task *pursuit;
    task *beam;
} Last2BossControlFields;
/* The fields span has four-byte alignment. Ordinary C alignment places it
 * after mode at+4 without any invented byte fields. */
struct Last2BossControl {
    u8 mode;
    Last2BossControlFields fields;
};
size_assert(Last2BossControl,0x1C);
static_assert(offsetof(Last2BossControl,mode)==0);
static_assert(offsetof(Last2BossControl,fields)==4);

size_assert(Last2BossLinks,8);
static_assert(0xC+offsetof(Last2BossLinks,motion)==0xC);
static_assert(0xC+offsetof(Last2BossLinks,control)==0x10);
size_assert(Last2BossControlFields,0x18);
static_assert(4+offsetof(Last2BossControlFields,cursor)==4);
static_assert(4+offsetof(Last2BossControlFields,cursor_state)==4);
static_assert(4+offsetof(Last2BossControlFields,last_player)==5);
static_assert(4+offsetof(Last2BossControlFields,reset_timer)==6);
static_assert(4+offsetof(Last2BossControlFields,beam_timer)==8);
static_assert(4+offsetof(Last2BossControlFields,reset)==0xC);
static_assert(4+offsetof(Last2BossControlFields,actor)==0x10);
static_assert(4+offsetof(Last2BossControlFields,pursuit)==0x14);
static_assert(4+offsetof(Last2BossControlFields,beam)==0x18);
static_assert(4+sizeof(Last2BossControlFields)==0x1C);
/* Typed scalar lvalues retain the allocation base when only an interior span
 * is known. Each offset is derived from that span's guarded field geometry. */
#define LAST2_LINK_MOTION(p) (*(MOTION_CTRL **)((u8 *)(p)+0xC+offsetof(Last2BossLinks,motion)))
#define LAST2_LINK_CONTROL(p) (*(Last2BossControl **)((u8 *)(p)+0xC+offsetof(Last2BossLinks,control)))


typedef struct LastBossBeamRequest {
    s8 side;
    s8 count;
    NJS_POINT3 *first;
    NJS_POINT3 *second;
    task *actor;
} LastBossBeamRequest;
size_assert(LastBossBeamRequest,0x10);
static_assert(offsetof(LastBossBeamRequest,side)==0);
static_assert(offsetof(LastBossBeamRequest,count)==1);
static_assert(offsetof(LastBossBeamRequest,first)==4);
static_assert(offsetof(LastBossBeamRequest,second)==8);
static_assert(offsetof(LastBossBeamRequest,actor)==12);
size_assert(task,0x50);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,awp)==0x40);
size_assert(taskwk,0x30);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,smode)==1);
static_assert(offsetof(taskwk,flag)==4);
static_assert(offsetof(taskwk,wtimer)==6);
static_assert(offsetof(taskwk,ang)==8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
size_assert(Sa2GameState,0xF0);
static_assert(offsetof(Sa2GameState,timeStopMask)==0x37);
static_assert(offsetof(Sa2GameState,stopped39)==0x39);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);

u8 BL2AdvanceAttackSequence(task *);
void BL2ChangeMode(task *,s8);
void BL2PlayProximitySound(task *);
void BL2StopBeamChildren(task *);
void BL2StartPursuitPool(task *);
s32 BL2GetLastBeamStatus(task *);
s32 BL2FinishPursuitPool(task *);
s32 BL2ArmPursuitPool(task *);
task *CreateBL2BeamControl(task *,const LastBossBeamRequest *);
task *CreateBL2PursuitPool(task *,const void *,s16,s32);
void BL2MoveWeakPoint(task *,u8);
void BL2BeginModelCapture(void);
void ApplyIndexedLight(s32);
void OnControl3D(u32);
void OffControl3D(u32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
extern NJS_CNK_OBJECT boss_last2_ninja_vertex_object_46;
extern NJS_TEXLIST boss_last2_model_texture_registry_texture_list;
extern s8 defaultObjectLightIndex;
extern NJS_POINT3 boss_last2_model_tracking_positions[];
size_assert(Angle3,12);
static_assert(offsetof(taskwk,ang.x)==8);
static_assert(offsetof(taskwk,ang.y)==12);
static_assert(offsetof(taskwk,ang.z)==16);
size_assert(NJS_POINT3,12);
size_assert(NJS_TEXLIST,8);
#endif
