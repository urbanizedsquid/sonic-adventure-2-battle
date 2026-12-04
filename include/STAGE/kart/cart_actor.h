#ifndef RECOVERED_CART_ACTOR_H
#define RECOVERED_CART_ACTOR_H
#include <STAGE/kart/cart_motion_reset_gc.h>
#include <MAIN/camera_system_local.h>
#include <include/STAGE/kart/cart_player_request.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/adx.h>
#include <samt/ninja/njchunk.h>
#include <Dolphin/GX/GXTexture.h>
#include <string.h>
f32 fabsf(f32);
f32 __fabsf(f32);

/* Reuse the maintained full work record: Native2154 copies all760 bytes,
 * including its48-byte taskwk snapshot. The extra consumed windows below are
 * bounded within that same allocation and introduce no gap members. */
enum { CART_WORK_SIZE=0x2F8,
       CART_LOCAL_VELOCITY_OFFSET=0x88,
       CART_STEER_OFFSET=0xB8,
       CART_WIND_SOUND=16 };
#define CartLocalVelocity(p) ((NJS_VECTOR *)((u8 *)(p)+CART_LOCAL_VELOCITY_OFFSET))
typedef struct CartSteerState { Angle angularVelocity; } CartSteerState;
#define CartSteer(p) ((CartSteerState *)((u8 *)(p)+CART_STEER_OFFSET))
/* Sound owners are opaque identity tokens, formed by32-bit address addition;
 * these addresses are never dereferenced as task fields by the audio API. */
#define CartAudioOwner(p,id) ((void *)((u32)(p)+(u32)(id)))

size_assert(CartWorkGC,CART_WORK_SIZE);
size_assert(CameraCollisionQuery,0x13C);
static_assert(offsetof(CartWorkGC,collision)+sizeof(CameraCollisionQuery)==0x254);
static_assert(offsetof(CartWorkGC,collision)+offsetof(CameraCollisionQuery,retry[0].normal)==0x190);
static_assert(CART_LOCAL_VELOCITY_OFFSET+sizeof(NJS_VECTOR)<=CART_WORK_SIZE);
size_assert(CartSteerState,4);
static_assert(CART_STEER_OFFSET+sizeof(CartSteerState)<=CART_WORK_SIZE);
static_assert(sizeof(void *)==4);

/* Downloaded kart parameters begin with tuning, followed by the character option and BGM name. */
typedef struct CartConfiguration CartConfiguration;
typedef struct CartTuningWindow {
    CartPhysicsGC common;
    f32 normal[3];
    f32 special[3];
} CartTuningWindow;
struct CartConfiguration {
    CartTuningWindow tuning;
    s32 forceCharacter;
    char music[];
};
static_assert(offsetof(CartConfiguration, forceCharacter) == 0x40);
static_assert(offsetof(CartConfiguration, music) == 0x44);
#define CartTuning(p) (&(p)->tuning)
CartConfiguration *GetCartCourseConfiguration(void);
size_assert(CartTuningWindow,64);
static_assert(offsetof(CartTuningWindow,normal)==40);
static_assert(offsetof(CartTuningWindow,special)==52);

/* All24 bytes are copied by the character-table update; all8 bytes of each
 * speech pair are copied, so neither record contains an invented gap. */
typedef struct CartCueAsset {
    s32 engineCue;
    s32 secondaryEngineCue;
    s32 cues[3];
    NJS_CNK_OBJECT *shadowModel;
} CartCueAsset;
typedef struct CartSpeechPair { s32 cue[2]; } CartSpeechPair;
size_assert(CartCueAsset,24);
size_assert(CartSpeechPair,8);
static_assert(offsetof(CartCueAsset,cues)==8);
static_assert(offsetof(CartCueAsset,shadowModel)==0x14);
extern CartCueAsset cart_cart_character_settings_cart_cue_asset_values_01[],cart_cart_character_settings_cart_cue_asset_values_02[];
extern CartSpeechPair cart_cart_character_settings_cart_speech_pair_values_01[],cart_cart_character_settings_cart_speech_pair_values_02[];
extern CartPhysicsGC cart_cart_character_settings_cart_physics_gc_values_02[];
extern NJS_CNK_OBJECT *cart_cart_character_settings_object_pointers[2];
extern NJS_POINT3 cart_cart_character_settings_positions[2];
extern s32 cart_player_race_places[2];
extern NJS_VECTOR cart_cart_character_settings_vectors_01;
extern NJS_VECTOR cart_cart_character_settings_vectors_02;
extern s32 cart_background_task_unsigned_word;
extern char cart_cart_executer_name[13];
extern char cart_cart_motion_sprite_invncibl_adx_name[13];
extern CCL_INFO cart_cart_character_settings_collision_shapes[];
extern s32 cart_actor_word_values[5];
extern f32 cart_actor_float_value_5;
extern s32 cart_start_approach_frame_count;
extern s32 CartCourseObjectDrawFloatValue;
extern PDS_PERIPHERAL *playerPeripheralPorts[];
f32 sqrtf(f32);
s32 GetCartEngineCue(task *,s32);
s32 CheckCartTunnelSound(task *);
void CreateCartMutekiEffect(s32);
void voice_play_priority_2(s32);
void RequestStageSubprogramState(s32);
void SetPlayerRumble(s32,s32,s32,s32);
void SetPlayerRumblePulsed(s32,s32,s32,s32);
void SE_Stop_ID(const void *);

s8 SE_CallLoopAtPoint(s32,const void *,s32,s32,const NJS_POINT3 *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void BeginShadowTexture(u32,const NJS_POINT3 *,NJS_MATRIX *,const Angle *,const Angle *);
void CopyShadowTexture(s32,void *);
void QueueShadowTexture(u32,const NJS_POINT3 *,f32,GXTexObj *,void *,NJS_MATRIX *);
void y_axis_angles(const NJS_POINT3 *,Angle *,Angle *);
typedef NJS_POINT3 Vec3;
typedef struct Particle Particle;
Particle *CreateCartLandingParticle(Vec3 *,Vec3 *,f32);
void CreatePowderEffects(s32,s32,const NJS_POINT3 *,const NJS_VECTOR *);
extern const f64 cart_cart_actor_double_constant;
extern const NJS_VECTOR cart_cart_motion_reset4256_gc_vectors;
void cartExecuter_Destroy(task* tp);
void cartExecuter_Display(task *tp);
void CartRacerTaskDispDely(task *tp);
void cartExecuter_DisplayShadow(task *tp);
void cartExecuter(task *tp);
void InitCartRacerWork(task *tp);
void SetCartAlternateCharacterTuning(int character);
void InitCartGateFollowing(task *tp);
void CheckCartGroundContact(task *tp);
void ResolveCartContactMotion(task *tp);
float CartAbsFloat(float value);
void CartPostDrive(task *tp);
void CartPostContact(task *tp);
void ReadCartDrivingButtons(task *tp);
void AlignCartYawToVelocity(task *tp);
void UpdateCartDriving(task *tp);
void RecoverCartSteeringAngle(task *tp);
void MoveCartWithLateralVelocity(task *tp);
void StartCartSlideTurn(task *tp);
void UpdateCartSlideTurn(task *tp);
void UpdateCartSpin(task *tp);
void RotateCartVector(const Angle3 *angle,NJS_VECTOR *vector);
void DrawCartBodyAccessory(task *tp);
void DriveCartAfterTargetCatch(task *tp);
void DriveCartStartApproach(task *tp);
void DriveCartAlongCourse(task *tp);
void DrawCartEffectSprites(task *tp);
int ShouldDrawDistantCart(task *tp);
void CheckCartCollisionSpin(task *tp);
void RecoverCartFromFall(task *tp);
void UpdateCartBoost(task *tp);
void ClearCartMovementHistory(void);
void RecordCartMotionSample(int player,const NJS_POINT3 *position,const NJS_ANGLE3 *angles);
void GetCartVelocitySample(int player,int age,NJS_POINT3 *out);
void GetCartAngleSample(int player,int age,Angle3 *out);
void RecordCartSteeringSample(int player);
int GetCartSteeringSample(int player,int delay);
int SumCartSteeringSamples(int player,int count);
void InverseRotateCartVector(const NJS_ANGLE3* angles, const NJS_VECTOR* input, NJS_VECTOR* output);
void SetCartMotionDirection(task *tp,const NJS_VECTOR *direction);
void StartCartInvincibility(task* tp);
void ApplyCartImpact(task *tp,const NJS_POINT3 *point);
void UpdateCartEngineSounds(task *tp);
int PlayCartCharacterSound(task *tp, int column);
int PlayCartVoiceCue(task *tp, int which);
void SetCartCourseTuning(void);
extern NJS_ANGLE3 cart_cart_motion_sprite_rotations_04;
extern f32 cart_actor_float_value_4;
extern f32 cart_course_background_height_float_value;
extern NJS_CNK_OBJECT shadow_volume_root;
extern s32 cart_player_boost_ready[2];
void *MAlloc(u32 size);
void njCnkDrawModifierObject(const void *);

/* Native allocated-work fields consumed by this complete actor unit. */
static_assert(offsetof(CartWorkGC,previous)==0x0);
static_assert(offsetof(CartWorkGC,mode30)==0x30);
static_assert(offsetof(CartWorkGC,carObject)==0x34);
static_assert(offsetof(CartWorkGC,carFarObject)==0x38);
static_assert(offsetof(CartWorkGC,textures)==0x3C);
static_assert(offsetof(CartWorkGC,effectFlags)==0x40);
static_assert(offsetof(CartWorkGC,configuration)==0x44);
static_assert(offsetof(CartWorkGC,configuration.mode)==0x44);
static_assert(offsetof(CartWorkGC,configuration.asset)==0x48);
static_assert(offsetof(CartWorkGC,configuration.character)==0x4C);
static_assert(offsetof(CartWorkGC,angle68)==0x68);
static_assert(offsetof(CartWorkGC,target70)==0x70);
static_assert(offsetof(CartWorkGC,grounded74)==0x74);
static_assert(offsetof(CartWorkGC,character78)==0x78);
static_assert(offsetof(CartWorkGC,velocity)==0x7C);
static_assert(offsetof(CartWorkGC,localVelocityAC)==0xAC);
static_assert(offsetof(CartWorkGC,sectionBC)==0xBC);
static_assert(offsetof(CartWorkGC,placeC0)==0xC0);
static_assert(offsetof(CartWorkGC,lapC4)==0xC4);
static_assert(offsetof(CartWorkGC,maximumLapC8)==0xC8);
static_assert(offsetof(CartWorkGC,stateCC)==0xCC);
static_assert(offsetof(CartWorkGC,wheelAngleD4)==0xD4);
static_assert(offsetof(CartWorkGC,stateD8)==0xD8);
static_assert(offsetof(CartWorkGC,stateDC)==0xDC);
static_assert(offsetof(CartWorkGC,linkedTaskEC)==0xEC);
static_assert(offsetof(CartWorkGC,stateF0)==0xF0);
static_assert(offsetof(CartWorkGC,stateF4)==0xF4);
static_assert(offsetof(CartWorkGC,stateF8)==0xF8);
static_assert(offsetof(CartWorkGC,angleOffsetFC)==0xFC);
static_assert(offsetof(CartWorkGC,state108)==0x108);
static_assert(offsetof(CartWorkGC,flag10C)==0x10C);
static_assert(offsetof(CartWorkGC,input110)==0x110);
static_assert(offsetof(CartWorkGC,input114)==0x114);
static_assert(offsetof(CartWorkGC,value264)==0x264);
static_assert(offsetof(CartWorkGC,safePosition268)==0x268);
static_assert(offsetof(CartWorkGC,angle274)==0x274);
static_assert(offsetof(CartWorkGC,countdown288)==0x288);
static_assert(offsetof(CartWorkGC,state28C)==0x28C);
static_assert(offsetof(CartWorkGC,state290)==0x290);
static_assert(offsetof(CartWorkGC,state294)==0x294);
static_assert(offsetof(CartWorkGC,firstPlaceTimer298)==0x298);
static_assert(offsetof(CartWorkGC,lastPlaceTimer29C)==0x29C);
static_assert(offsetof(CartWorkGC,rankSpeechTimer2A0)==0x2A0);
static_assert(offsetof(CartWorkGC,texture)==0x2A4);
static_assert(offsetof(CartWorkGC,textureBuffer)==0x2C4);
static_assert(offsetof(CartWorkGC,captureMatrix)==0x2C8);
static_assert(offsetof(Sa2GameState,playerStatus.menuControl.downloadedKartNormalRules)==0xB4);
static_assert(offsetof(Sa2GameState,lives)==0x64);

#endif
