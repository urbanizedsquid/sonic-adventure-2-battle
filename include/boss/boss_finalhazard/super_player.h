#ifndef RECOVERED_BOSS_LAST2_SUPER_PLAYER_H
#define RECOVERED_BOSS_LAST2_SUPER_PLAYER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/reform.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/shinobi/sg_pad.h>
#include <MAIN/player_resource_tables_gc.h>
#include <MAIN/camera_request_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <common/sine_particle.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
f32 sqrtf(f32);
f32 atan2f(f32,f32);
typedef struct Last2SuperWork {
    playerwk player;
    s8 phase;                       /* 0x35C */
    s16 timer;                      /* 0x35E */
    NJS_POINT3 previous_position;    /* 0x360 */
    reformwk *deformation;           /* 0x36C */
    NJS_TEXLIST *textures;           /* 0x370 */
    playerobj *objects;              /* 0x374 */
    playermot *motions;              /* 0x378 */
} Last2SuperWork;

typedef char Last2SuperWorkLayout[
    sizeof(playerwk) == 0x35C &&
    offsetof(Last2SuperWork, phase) == 0x35C &&
    offsetof(Last2SuperWork, timer) == 0x35E &&
    offsetof(Last2SuperWork, previous_position) == 0x360 &&
    offsetof(Last2SuperWork, deformation) == 0x36C &&
    offsetof(Last2SuperWork, textures) == 0x370 &&
    offsetof(Last2SuperWork, objects) == 0x374 &&
    offsetof(Last2SuperWork, motions) == 0x378 &&
    sizeof(Last2SuperWork) == 0x37C &&
    sizeof(reformwk) == 0x13C &&
    offsetof(reformwk, workobj) == 0x18 ? 1 : -1];

#include <include/boss/boss_finalhazard/super_player_geometry.h>
typedef struct BossColorVertex {
    NJS_POINT3 position;
    Uint32 diffuse;
} BossColorVertex;
typedef struct BossColorReference {
    Uint16 word_count;
    Uint8 flags;
    Uint8 command;
    Uint16 vertex_count;
    Uint16 index_offset;
    BossColorVertex vertices[49];
    Uint32 end;
} BossColorReference;


/* D60C consumes 49 vertices at stride 0x10 and diffuse word +0xC.
 * Both retained streams span 0x31C bytes, ending at the next real asset. */
size_assert(CnkDiffuseVertex, 0x10);
static_assert(offsetof(CnkDiffuseVertex, position) == 0);
static_assert(offsetof(CnkDiffuseVertex, diffuse) == 0xC);
size_assert(CnkDiffuseStream49, 0x31C);
static_assert(offsetof(CnkDiffuseStream49, vertices) == 8);
static_assert(sizeof(((CnkDiffuseStream49 *)0)->vertices) == 49 * 0x10);
static_assert(offsetof(CnkDiffuseStream49, end) == 0x318);
size_assert(BossColorVertex, 0x10);
static_assert(offsetof(BossColorVertex, position) == 0);
static_assert(offsetof(BossColorVertex, diffuse) == 0xC);
size_assert(BossColorReference, 0x31C);
static_assert(offsetof(BossColorReference, vertices) == 8);
static_assert(sizeof(((BossColorReference *)0)->vertices) == 49 * 0x10);
static_assert(offsetof(BossColorReference, end) == 0x318);

#include <include/boss/boss_finalhazard/transition.h>
/* Exact current defining BGM record shapes, without its unrelated partial
 * game-global view. Only the observed channels are consumed here. */
typedef struct MUSIC_CHANNEL {
    s8 mode;
    s8 priority;
    u16 indexAlignment;
    s32 index;
    s32 volume;
    s32 status;
    void *handle;
    void *buffer;
    void *decoder;
} MUSIC_CHANNEL;
typedef struct MUSIC_WORK {
    s8 mode;
    s8 timerAlignment;
    s16 timer;
    s32 command;
    s32 volume;
    s32 status;
    void *handle;
    char *requested;
    char *pending;
    char *current;
    void *buffer;
    MUSIC_CHANNEL channel[2];
} MUSIC_WORK;
size_assert(MUSIC_CHANNEL, 0x1C);
size_assert(MUSIC_WORK, 0x5C);
static_assert(offsetof(MUSIC_WORK,channel)==0x24);
static_assert(offsetof(MUSIC_CHANNEL, priority) == 1);
static_assert(offsetof(MUSIC_CHANNEL,status)==0xC);
static_assert(offsetof(CCL_INFO,center)==8);
size_assert(CCL_INFO,0x30);
static_assert(offsetof(Sa2GameState,stageControlBytes)==0x3A);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+4==0x42);
static_assert(offsetof(mtnwk,nextaction)==8);
static_assert(offsetof(playerwk,p)+offsetof(player_parameter,center_height)==0x140);
extern char boss_last2_super_sonic_name[];
extern char boss_last2_ssonictex_name[];
extern char boss_last2_ssonicmdl_prs_name[];
extern char boss_last2_ssonicmtn_prs_name[];
extern char boss_last2_ssonefftex_name[];
extern char boss_last2_man_tex_name[];
extern char boss_last2_sshadowtex_name[];
extern char boss_last2_sshadowmdl_prs_name[];
extern char boss_last2_sshadowmtn_prs_name[];
extern PL_ACTION finalhazardSuperSonicActions[];
extern PL_ACTION finalhazardSuperShadowActions[];
extern CCL_INFO BossLast2SuperPlayerCollisionShapes[2];
extern NJS_TEXLIST boss_last2_object_meshes_texture_list;
extern NJS_CNK_OBJECT *BossLast2SuperPlayerObjectPointers_01[3];
extern NJS_CNK_OBJECT *BossLast2SuperPlayerObjectPointers_02[3];
extern task *boss_last2_super_player_runtime_state_task_pointer;
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern s8 playerActionButtonPressed[];
extern s8 playerJumpButtonPressed[];
extern s8 playerActionButtonHeld[];
extern s8 playerJumpButtonHeld[];
extern Sint16 boss_last2_object_meshes_polygons_01[367];
extern NJS_CNK_OBJECT boss_last2_object_meshes_object_01;
extern NJS_CNK_OBJECT boss_last2_object_meshes_object_02;
extern NJS_CNK_OBJECT boss_last2_object_meshes_object_03;
extern NJS_CNK_OBJECT BossLast2SuperPlayerObject;
extern CnkDiffuseStream49 boss_last2_object_meshes_vertices_02;
extern BossColorReference BossLast2SuperPlayerBossColorReference;
extern NJS_CNK_MODEL boss_last2_object_meshes_02_model;
extern ChunkMaterialAnimationGC boss_last2_object_meshes_chunk_material_animation_01;
extern ChunkMaterialAnimationGC boss_last2_object_meshes_chunk_material_animation_02;
extern ChunkMaterialAnimationGC BossLast2SuperPlayerChunkMaterialAnimation;
extern playerwk *boss_last2_super_player_runtime_state_playerwk_pointer;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_01;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_02;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_03;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_04;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_05;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_06;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_07;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_08;
extern NJS_MATRIX boss_last2_super_player_runtime_state_matrix_09;
extern PDS_PERIPHERAL pds_peripheral_table[];
extern const camposwk *pCameraLocations[4];
extern s8 playerActiveStageLightIndex[];
extern s8 defaultObjectLightIndex;
extern f32 miniEventMotionFrame;
extern const f64 boss_last2_super_player_double_constant;
extern const f32 BossLast2SuperPlayerFloatConstant;
extern s32 finalHazardRingDrainInhibit;
extern NJS_POINT3 BossLast2SuperPlayerPositions;
extern const NJS_POINT3 boss_last2_super_player_positions;
extern f32 finalhazardPlayerHorizontalLimitRadius;
extern f32 finalhazardPlayerCeilingY;
extern f32 finalhazardPlayerFloorY;
extern f32 finalhazardPlayerMaxX;
extern f32 finalhazardPlayerSonicSwitchZ;
extern f32 finalhazardPlayerShadowSwitchZ;
extern MUSIC_WORK *bgmPlaybackWork;
void CreateBL2SuperSonic(s32);
void CreateBL2SuperShadow(s32);
void SuperSonic(task*);
void BL2SuperCheckAction(taskwk*,motionwk*,playerwk*,Last2SuperWork*);
void SuperSonic_Destroy(task*);
void BL2SuperUpdateCollisionCenter(taskwk*,motionwk*,const playerwk*);
void BL2SuperCreateAfterimage(taskwk*,playerwk*,Last2SuperWork*);
void BL2SuperSonicNodeCallback(NJS_CNK_OBJECT*);
void BL2SuperShadowNodeCallback(NJS_CNK_OBJECT*);
void SuperSonic_Display(task*);
void SuperSonic_DisplayLate(task*);
void BL2SuperFreeMove(taskwk*,motionwk*,playerwk*,Last2SuperWork*);
s32 BL2SuperCheckRequestedMode(taskwk*,motionwk*,playerwk*,Last2SuperWork*);
s32 BL2SuperCheckIdle(taskwk*,playerwk*);
void BL2SuperCheckSpeedAction(playerwk*);
s32 BL2SuperAimAtWeakPoint(taskwk*,motionwk*,playerwk*,Last2SuperWork*);
void BL2SuperApplyFlightAcceleration(taskwk*,motionwk*,playerwk*);
void BL2SuperApplyDrag(taskwk*,motionwk*,playerwk*);
s32 BL2SuperPrepareVoiceChannels(void);
void BL2StartPlayerSwitch(void);
void BL2ClampSuperPlayers(void);
void BL2UpdateBattleAnnouncements(task*,Last2Transition*);
void LastBoss2GamePlayersManagerExecutor(task*);
void *BL2GetBossActor(void);
void CreateLastBoss2GamePlayersManager(void);
void ManTex(task*);
void ReleaseSuperPlayerTextures(task*);
task *MessengerActorCreate(NJS_POINT3*,Angle,s32,s32,s32,task*);
f32 fabsf(f32);
f32 ApproachFloat(f32,f32,f32);
s32 PlayerCollide(taskwk*,motionwk*,playerwk*);
extern NJS_MATRIX nj_unit_matrix;
reformwk *CreateReformWork(const NJS_CNK_OBJECT*);
void FreeReformWork(reformwk*);
void UpdateReformVertices(reformwk*);
void AddNumRing(s32 player, s16 amount);
s32 CCL_Entry(task *tp);
BOOL CCL_Init(task *tp, CCL_INFO *info, s32 count, u8 id);
task *CreateElementalTask(u16 im,tasklevel level,task_exec exec,const char *name);
void DestroyTask(task *tp);
Angle DiffAngle(Angle from, Angle to);
void FreeTask(task *tp);
s16 GetRingNumber(s32 player);
void OffControl3D(u32 flags);
void OnControl3D(u32 flags);
s8 SE_Call(s32 tone, const void *owner, s32 priority, s16 volume);
Angle VectorAngle(const NJS_VECTOR *first, const NJS_VECTOR *second,
                  const NJS_VECTOR *axis);
void KillPlayer(s32 player);
void njPushUnitMatrix(void);
void CCL_SetRange(task *tp, f32 range);
void CreatePlayerActionPrompt(s32 player);
void Serif_StopNum(s32 channel);
void voice_play_priority_2(s32 index);
s32 voice_play(s32 index, s32 priority);
s32 GetStageSubprogramStep(void);
void PlacePlayerPreservingStageStatus(s32 player);
void RestorePlayerCheckpoint(s32 player);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void CopyPrimaryControllerToSecondPlayer(void);
s32 IsPlayerPadReadEnabled(s32 player);
void DisablePlayerPadRead(s32 player);
void EnablePlayerPadRead(s32 player);
void ApplyIndexedLight(s32 index);
void ApplyPlayerLight(s32 player);
void OffConstantAttr(u32 first, u32 second);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);
void player_draw_event_parts(s32 playerNumber);
void player_hide_event_models(int player);
void SetPlayerPositionWithHistory(s32 player,float x,float y,float z);
void player_face_along(s32 index,f32 x,f32 y,f32 z);
void player_anim_step(mtnwk *work);
void player_take_speed(taskwk *twp, motionwk *mwp, playerwk *pwp);
void PlayerVectorToWorld(taskwk *twp, NJS_VECTOR *vector);
Bool PlayerVectorToLocal(taskwk *twp, NJS_VECTOR *vector);
void ClearPlayerVelocities(motionwk *motion, playerwk *player);
void player_apply_accel(taskwk *twp, motionwk *mwp, playerwk *pwp);
void player_turn_at_speed(taskwk *twp, motionwk *mwp, playerwk *pwp, s32 targetYaw);
void player_turn_on_course(taskwk *work, motionwk *motion, playerwk *player, s32 targetAngle);
void player_turn_toward(taskwk *work, motionwk *motion, playerwk *player, s32 targetYaw);
void player_turn_upright(taskwk *work,motionwk *motion,playerwk *player);
void player_turn_to_stick(taskwk *work,motionwk *motion,playerwk *player);
s32 player_stick_back(taskwk *work,playerwk *player);
s32 player_read_stick(taskwk *work, playerwk *player, Angle *outputAngle, f32 *outputStroke);
void player_finish_step(taskwk *work,motionwk *motion,playerwk *player);
void ReleasePlayerSlotResources(int player);
void InitPlayerTaskWork(s32 playerIndex, task *tp);
int CheckPlayerForcedStop(s32 playerNumber);
void ReleasePlayerMotionArchive(void *archive);
playermot *LoadPlayerMotionArchive(const char *name);
void ReleasePlayerObjectArchive(void *archive);
playerobj *LoadPlayerObjectArchive(const char *path);
void CreatePlayerMotionAfterimageIfSingle(NJS_CNK_OBJECT *model, NJS_MOTION *motion, NJS_TEXLIST *textures, Float frame, NJS_MATRIX *matrix, int player);
s32 CreatePlayerLookController(s32 player,NJS_CNK_OBJECT **objects);
s32 CheckPlayerDamage(taskwk *twp,playerwk *pwp);
void UpdatePlayerContactActions(task *playerTask, taskwk *work, motionwk *motion, playerwk *player);
s32 ReleaseIndexedStageTextureList(Int index);
Int LoadIndexedStageTextureList(Int index);
int StepStageFadeColor(u8 red, u8 green, u8 blue, u8 alpha);
void UpdatePlayerShadow(taskwk *work, playerwk *player);
void SE_Stop_ID(const void *owner);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
NJS_TEXLIST *CreateTextureListFromArchive(const char *basename);
s32 LoadNamedTextureList(const char *basename, NJS_TEXLIST *list);
void AnimateChunkMaterial(NJS_CNK_MODEL *model, ChunkMaterialAnimationGC *animation, u32 ticks);
void CreatePlayerLineEffect(s32 player, s32 count, const NJS_POINT3 *position,
                 const NJS_VECTOR *direction);
void ClearCameraTaskLevel(s32 player, s32 level);
BOOL SetCameraAdjustMode(s32 player, s32 level, s32 mode);
OBJ_CAMERAPARAM *PushCameraTaskMode(s32 player, s32 mode);
s32 GetActiveCameraTaskLevel(s32 player);
void EndCameraMotion(s32 player);
BOOL StartCameraMotion(s32 player, const CameraMotionInput *input);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
s32 njReleaseTextureList(NJS_TEXLIST *list);
f32 njDistancePL2PL(const NJS_PLANE *first, const NJS_PLANE *second, NJS_LINE *output);
void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object,NJS_MOTION *motion,f32 frame);
void njAddVector(NJS_VECTOR *destination, const NJS_VECTOR *source);
void njCalcPoint(const NJS_MATRIX *matrix, const NJS_POINT3 *source, NJS_POINT3 *destination);
void njCalcVector(const NJS_MATRIX *matrix, const NJS_VECTOR *source, NJS_VECTOR *destination);
f32 njDistanceP2P(const NJS_POINT3 *first, const NJS_POINT3 *second);
void njGetMatrix(NJS_MATRIX *destination);
Float njInnerProduct(const NJS_VECTOR *left, const NJS_VECTOR *right);
Bool njInvertMatrix(NJS_MATRIX *matrix);
Bool njPopMatrixEx(void);
Bool njPushMatrix(const NJS_MATRIX *matrix);
Bool njPushMatrixEx(void);
void njRotateX(NJS_MATRIX *matrix, Angle angle);
void njRotateY(NJS_MATRIX *matrix, Angle angle);
void njRotateZ(NJS_MATRIX *matrix, Angle angle);
void njScale(NJS_MATRIX *matrix, Float x, Float y, Float z);
Float njScalor(const NJS_VECTOR *vector);
void njSetMatrix(NJS_MATRIX *destination, const NJS_MATRIX *source);
Sint32 njSetTexture(NJS_TEXLIST *texlist);
void njSubVector(NJS_VECTOR *destination, const NJS_VECTOR *source);
void njTranslate(NJS_MATRIX *matrix, Float x, Float y, Float z);
Float njUnitVector(NJS_VECTOR *vector);
void *syCalloc(u32 count, u32 size);
void syFree(void *memory);

#endif
