#ifndef STG57_SEQUENCE_PRIVATE_H
#define STG57_SEQUENCE_PRIVATE_H
#include <sa2b_types.h>
#include <stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_pad.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/stage_status_local.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <common/player_input_trigger.h>
#include <common/flutter_particle.h>
#include <common/drift_particle.h>
#include <OBJECT/ef_crash3D.h>

/* Actual calloc(1,24) task allocation. */
typedef struct Stage57Sequence {
    f32 verticalVelocity;
    f32 startY;
    task *effect;
    s32 cameraLevel;
    s32 timer;
    s32 sound;
} Stage57Sequence;
typedef struct Stage57Wave {
    Angle rate;
    f32 amplitude;
} Stage57Wave;
typedef struct Stage57Sample {
    NJS_POINT2 center;
    f32 amplitude;
    Angle phaseRate;
    s32 age;
    s32 duration;
} Stage57Sample;
typedef struct Stage57CameraWork {
    s32 timer;
    NJS_POINT3 origin;
} Stage57CameraWork;

/* Stage camera paths use both SDK points and individual coordinates. */
typedef union Stage57CameraVector {
    NJS_POINT3 point;
    f32 component[3];
} Stage57CameraVector;

size_assert(Stage57CameraVector, 0xC);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == sizeof(f32));
static_assert(offsetof(NJS_POINT3, z) == 2 * sizeof(f32));

typedef struct Stage57CameraKey {
    s32 mode;
    f32 lowerHeight;
    f32 upperHeight;
    const NJS_POINT3 *lowerTarget;
    const NJS_POINT3 *upperTarget;
    NJS_VECTOR lowerOffset;
    NJS_VECTOR upperOffset;
} Stage57CameraKey;
typedef struct Stage57Number {
    u8 flags;
    u8 style;
    u16 reservedHalfword;
    s32 maximum;
    s32 value;
    NJS_POINT3 position;
    f32 scale;
    u32 color;
} Stage57Number;
/* The fade provider consumes a big-endian word whose first byte is alpha. */
typedef union Stage57FadeColor {
    unsigned int word;
    u8 bytes[4];
} Stage57FadeColor;

#define SEQUENCE(tp) ((Stage57Sequence *)(void *)(tp)->mwp)
#define SEQUENCE_ZERO 0.0f
#define SEQUENCE_HUNDREDTHS_PER_TICK 1.6666666f
#define SEQUENCE_RANDOM (0.000030517578125f*(f32)rand())

/* Existing provider declarations, reused without changing their contracts.
 * MAIN/bgm, player_lifecycle, sound_runtime, rumble, late_model_draw,
 * ninja_texture_resources, STAGE/stg57/contact_runtime_private and MSL rand.
 * Broad legacy contexts contain unrelated incompatible global views. */
void Serif_StopNum(s32);
s32 voice_play(s32,s32);
void BGM_FadeOut(void);
void BGM_SetVolume(s32);
void BGM_Stop(void);
void BGM_ReplaceAndRestart(const char *);
void BGM_Play(const char *);
void SetPlayerRumble(s32,s32,s32,s32);
void SetPlayerDirectedLaunch(s32,f32,const NJS_VECTOR *);
void KillPlayer(s32);
void CreateTechniqueScoreDisplay(s32);
s8 SE_CallTimed(s32,const void *,s32,s32,s16);
void gjSetBackColor(u32,u32,u32);
void late_DrawPolygon2D(const NJS_POINT2COL *,s32,f32,u32);
/* MAIN/ninja_chunk_draw_local.h: the whole context has a different unused
 * lbl_803578B0 color view from camera_system_local.h. */
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void CaptureDrawColorOverlay(const unsigned int *);
f32 atan2f(f32,f32);
int rand(void);

/* Native-only stage providers retain the recovered donor interfaces. The drift
 * constructor uses the canonical opaque return contract of its identical
 * F005_626C implementation; its live allocation is AL_PARTICLE_GC. */
Stage57Sample *WaterWaveAllocate(void);
task *CreateAmbientCloudPool(s32,const NJS_POINT3 *,task **);
void WaterWaveReset(void);
void *CreateHighGroundDriftParticle(const NJS_POINT3 *,const NJS_VECTOR *,f32,f32);

extern task *playerMissedTaskParent;
extern s32 metal_harbor_2p_water_wave_count;
extern u32 metalharbor_2p_trigger_mobile_land_initialize_word_values;
extern Angle metal_harbor_2p_player_trigger_state_angles_01;
extern Angle metal_harbor_2p_player_trigger_state_angles_02;
extern u32 metal_harbor_2p_object_mhmissile_exec_background_color_top;
extern u32 metal_harbor_2p_object_mhmissile_exec_background_color_middle;
extern u32 metal_harbor_2p_object_mhmissile_exec_background_color_bottom;
extern f32 metal_harbor_2p_rocket_maximum_ascent_speed;
extern f32 metal_harbor_2p_rocket_rider_horizontal_launch_speed;
extern f32 metal_harbor_2p_rocket_exhaust_horizontal_velocity_scale;
extern f32 metal_harbor_2p_rocket_exhaust_vertical_velocity_range;
extern f32 metal_harbor_2p_rocket_exhaust_downward_velocity_bias;
extern f32 metal_harbor_2p_rocket_exhaust_particle_base_size;
extern f32 metal_harbor_2p_rocket_exhaust_particle_size_range;
extern Stage57CameraVector metal_harbor_2p_render_objects_values;
extern NJS_POINT3 metal_harbor_2p_sequence_timer_settings_positions;
extern Stage57CameraVector metal_harbor_2p_metal_harbor_sequence_vectors_01;
extern Stage57CameraVector metal_harbor_2p_metal_harbor_sequence_vectors_02;
extern CCL_INFO metal_harbor_2p_collision_triplet_collision_shapes[3];
extern ExplosionPiece_t metal_harbor_2p_metal_harbor_sequence_explosion_piece_t_values[45];
extern Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_01[4];
extern Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_02[4];
extern Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_03[4];
extern Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_04[4];
extern Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_05[4];
extern Stage57Wave metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_06[4];
extern Angle metal_harbor_2p_metal_harbor_sequence_angles;
extern f32 metal_harbor_2p_rocket_orbit_camera_target_rise_rate;
extern f32 metal_harbor_2p_rocket_keyed_camera_player_sample_height_offset;
extern f32 metal_harbor_2p_rocket_exhaust_particle_floor_minimum_y;
extern Stage57CameraKey metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_01[4];
extern Stage57CameraKey metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_02[1];
extern char metal_harbor_2p_metal_harbor_sequence_m_harb1_adx_name[12];
extern char stg57_m_harb2_adx_name[12];
extern f32 metal_harbor_2p_rocket_countdown_digit_scale;
extern f32 metal_harbor_2p_rocket_countdown_separator_x_step;
extern f32 metal_harbor_2p_rocket_countdown_hundredths_x_step;
extern u32 metal_harbor_2p_sequence_timer_settings_unsigned_word;
extern s32 metal_harbor_2p_sequence_timer_settings_signed_word;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_03;
extern NJS_CNK_OBJECT metal_harbor_2p_vertex_object_06;
extern NJS_TEXLIST metal_harbor_2p_vertex_texture_list_01;
extern NJS_TEXLIST metal_harbor_2p_vertex_texture_list_02;
extern ChunkMaterialAnimationGC metal_harbor_2p_early_chunk_model_and_names_uv_change_info;

f32 MizugomiEvaluateWaves(Stage57Wave *,s32,u32);
void UpdateOrbitSequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *);
void UpdateKeyedSequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *,Stage57CameraKey *,s32);
void UpdateFourKeySequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *);
void UpdateSingleKeySequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *);
void ObjectMhmissile(task *);
void ObjectMhmissileDest(task *);
s32 CheckSequencePlayerCollision(task *);
void DrawCountdownDigits(s32,s32,const NJS_POINT2 *);
void DrawSequenceCountdown(task *);
void ObjectMhmissileExec(task *);
void DrawFullScreenColor(u32);
void ObjectMhmissileDisp(task *);
void ObjectMhmissileDispLate(task *);

size_assert(Stage57Sequence,24);
size_assert(Stage57Wave,8);
size_assert(Stage57Sample,24);
size_assert(Stage57CameraWork,16);
size_assert(Stage57CameraKey,44);
size_assert(Stage57Number,32);
size_assert(Stage57FadeColor,4);
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(playerwk,0x35C);
size_assert(colliwk,0xA8);
size_assert(CCL_INFO,0x30);
size_assert(camposwk,0x40);
size_assert(camcontwk,0x40);
size_assert(OBJ_CAMERAPARAM,0x114);
size_assert(CameraSystemWork,0x24D8);
size_assert(PDS_PERIPHERAL,0x34);
size_assert(NJS_POINT2COL,16);
size_assert(NJS_COLOR,4);
size_assert(NJS_POINT2,8);
size_assert(NJS_POINT3,12);
size_assert(Angle3,12);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
size_assert(AL_PARTICLE_GC,64);
size_assert(Sa2GameState,240);

/* Check both field address and access width against the actual ABI. */
#define SEQUENCE_FIELD(t,m,o,n) \
    static_assert(offsetof(t,m)==(o)); \
    static_assert(sizeof(((t *)0)->m)==(n))
SEQUENCE_FIELD(Stage57Sequence,verticalVelocity,0x0,4);
SEQUENCE_FIELD(Stage57Sequence,startY,0x4,4);
SEQUENCE_FIELD(Stage57Sequence,effect,0x8,4);
SEQUENCE_FIELD(Stage57Sequence,cameraLevel,0xC,4);
SEQUENCE_FIELD(Stage57Sequence,timer,0x10,4);
SEQUENCE_FIELD(Stage57Sequence,sound,0x14,4);
SEQUENCE_FIELD(Stage57Wave,rate,0x0,4);
SEQUENCE_FIELD(Stage57Wave,amplitude,0x4,4);
SEQUENCE_FIELD(Stage57Sample,center,0x0,8);
SEQUENCE_FIELD(Stage57Sample,amplitude,0x8,4);
SEQUENCE_FIELD(Stage57Sample,phaseRate,0xC,4);
SEQUENCE_FIELD(Stage57Sample,age,0x10,4);
SEQUENCE_FIELD(Stage57Sample,duration,0x14,4);
SEQUENCE_FIELD(Stage57CameraWork,timer,0x0,4);
SEQUENCE_FIELD(Stage57CameraWork,origin,0x4,12);
SEQUENCE_FIELD(Stage57CameraKey,mode,0x0,4);
SEQUENCE_FIELD(Stage57CameraKey,lowerHeight,0x4,4);
SEQUENCE_FIELD(Stage57CameraKey,upperHeight,0x8,4);
SEQUENCE_FIELD(Stage57CameraKey,lowerTarget,0xC,4);
SEQUENCE_FIELD(Stage57CameraKey,upperTarget,0x10,4);
SEQUENCE_FIELD(Stage57CameraKey,lowerOffset,0x14,12);
SEQUENCE_FIELD(Stage57CameraKey,upperOffset,0x20,12);
SEQUENCE_FIELD(Stage57Number,flags,0x0,1);
SEQUENCE_FIELD(Stage57Number,style,0x1,1);
SEQUENCE_FIELD(Stage57Number,reservedHalfword,0x2,2);
SEQUENCE_FIELD(Stage57Number,maximum,0x4,4);
SEQUENCE_FIELD(Stage57Number,value,0x8,4);
SEQUENCE_FIELD(Stage57Number,position,0xC,12);
SEQUENCE_FIELD(Stage57Number,scale,0x18,4);
SEQUENCE_FIELD(Stage57Number,color,0x1C,4);
SEQUENCE_FIELD(Stage57FadeColor,word,0x0,4);
SEQUENCE_FIELD(Stage57FadeColor,bytes,0x0,4);
SEQUENCE_FIELD(task,ctp,0xC,4);
SEQUENCE_FIELD(task,exec,0x10,4);
SEQUENCE_FIELD(task,disp,0x14,4);
SEQUENCE_FIELD(task,dest,0x18,4);
SEQUENCE_FIELD(task,disp_late,0x24,4);
SEQUENCE_FIELD(task,twp,0x34,4);
SEQUENCE_FIELD(task,mwp,0x38,4);
SEQUENCE_FIELD(task,work.l,0x4C,4);
SEQUENCE_FIELD(taskwk,mode,0x0,1);
SEQUENCE_FIELD(taskwk,smode,0x1,1);
SEQUENCE_FIELD(taskwk,btimer,0x3,1);
SEQUENCE_FIELD(taskwk,wtimer,0x6,2);
SEQUENCE_FIELD(taskwk,ang,0x8,12);
SEQUENCE_FIELD(taskwk,pos,0x14,12);
SEQUENCE_FIELD(taskwk,scl,0x20,12);
SEQUENCE_FIELD(taskwk,cwp,0x2C,4);
SEQUENCE_FIELD(playerwk,item,0x10,2);
SEQUENCE_FIELD(playerwk,htp,0x94,4);
SEQUENCE_FIELD(colliwk,flag,0x4,2);
SEQUENCE_FIELD(colliwk,info,0xC,4);
SEQUENCE_FIELD(colliwk,mytask,0x9C,4);
SEQUENCE_FIELD(colliwk,my_num,0xA0,2);
SEQUENCE_FIELD(colliwk,hit_cwp,0xA4,4);
SEQUENCE_FIELD(CCL_INFO,center,0x8,12);
SEQUENCE_FIELD(CCL_INFO,angy,0x28,4);
SEQUENCE_FIELD(CameraSystemWork,campos,0x194,192);
SEQUENCE_FIELD(OBJ_CAMERAPARAM,work,0x14,256);
SEQUENCE_FIELD(camcontwk,tgtmode,0x0,4);
SEQUENCE_FIELD(camcontwk,colflag,0x4,4);
SEQUENCE_FIELD(camcontwk,timer,0x8,4);
SEQUENCE_FIELD(camcontwk,pos,0xC,12);
SEQUENCE_FIELD(camcontwk,ang,0x18,12);
SEQUENCE_FIELD(camcontwk,tgt,0x30,12);
SEQUENCE_FIELD(camposwk,pos,0x0,12);
SEQUENCE_FIELD(PDS_PERIPHERAL,press,0x10,4);
SEQUENCE_FIELD(AL_PARTICLE_GC,color,0x14,4);
SEQUENCE_FIELD(Sa2GameState,controllerAndMenuBytes[4],0x42,1);
SEQUENCE_FIELD(Sa2GameState,stageFrameCount,0x7C,4);
SEQUENCE_FIELD(NJS_POINT2COL,p,0x0,4);
SEQUENCE_FIELD(NJS_POINT2COL,col,0x4,4);
SEQUENCE_FIELD(NJS_POINT2COL,tex,0x8,4);
SEQUENCE_FIELD(NJS_POINT2COL,num,0xC,4);
SEQUENCE_FIELD(NJS_CNK_OBJECT,model,0x4,4);
SEQUENCE_FIELD(NJS_POINT3,x,0x0,4);
SEQUENCE_FIELD(NJS_POINT3,y,0x4,4);
SEQUENCE_FIELD(NJS_POINT3,z,0x8,4);
SEQUENCE_FIELD(Angle3,x,0x0,4);
SEQUENCE_FIELD(Angle3,y,0x4,4);
SEQUENCE_FIELD(Angle3,z,0x8,4);
SEQUENCE_FIELD(NJS_POINT2,x,0x0,4);
SEQUENCE_FIELD(NJS_POINT2,y,0x4,4);
SEQUENCE_FIELD(NJS_COLOR,color,0,4);
#undef SEQUENCE_FIELD
static_assert(sizeof(playertwp)==32);
static_assert(sizeof(playerpwp)==32);
static_assert(sizeof(pCameraLocations)==16);
static_assert(sizeof(pds_peripheral_table)==416);
static_assert(sizeof(metal_harbor_2p_collision_triplet_collision_shapes)==144);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_explosion_piece_t_values)==1440);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_01)==176);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_camera_key_values_02)==44);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_m_harb1_adx_name)==12);
static_assert(sizeof(stg57_m_harb2_adx_name)==12);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_01)==32);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_02)==32);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_03)==32);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_04)==32);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_05)==32);
static_assert(sizeof(metal_harbor_2p_metal_harbor_sequence_stage57_wave_values_06)==32);
static_assert(sizeof(Stage57CameraWork)<=sizeof(((OBJ_CAMERAPARAM *)0)->work));
#endif
