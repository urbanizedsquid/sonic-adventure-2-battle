#ifndef STG10_SCENE_PRIVATE_H
#define STG10_SCENE_PRIVATE_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/move.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/adx.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/sound_runtime_local.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <common/drift_particle.h>
#include <common/flutter_particle.h>
#include <stdlib.h>
#include <stddef.h>
#include <common/player_input_trigger.h>
#include <MAIN/stage_status_api.h>
#include <MAIN/number_draw_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/bgm_control_api.h>
#include <include/STAGE/stg10_metal_harbor/scene_effects_api.h>
#include <include/STAGE/stg10_metal_harbor/screen_tint_api.h>

typedef struct SceneHarmonic {
    s32 frequency;
    f32 amplitude;
} SceneHarmonic;
typedef struct SceneWork {
    f32 speed;
    f32 initialY;
    task *effect;
    s32 cameraLevel;
    s32 elapsed;
    s32 message;
} SceneWork;
typedef struct SceneCameraBand {
    s32 mode;
    f32 lowerY;
    f32 upperY;
    const NJS_POINT3 *from;
    const NJS_POINT3 *to;
    NJS_POINT3 firstOffset;
    NJS_POINT3 secondOffset;
} SceneCameraBand;
/* Existing complete public NumberDraw tag as used by sonic_control. */
struct NumberDraw {
    u8 flags;
    u8 format;
    u16 reservedHalfword;
    int maximum;
    u32 number;
    NJS_POINT3 position;
    f32 scale;
    u32 color;
};
extern s32 metal_harbor_water_wave_count;
extern s32 metal_harbor_missile_launch_scene_signed_words_1;
extern s32 metal_harbor_missile_launch_scene_signed_words_2;
extern u32 metal_harbor_missile_launch_scene_unsigned_words;
extern NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_3;
extern NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_6;
extern NJS_TEXLIST metal_harbor_chunk_model_set_texture_list_1;
extern NJS_TEXLIST metal_harbor_chunk_model_set_texture_list_2;
extern ChunkMaterialAnimationGC metal_harbor_miu_material_animation_chunk_material_animation;
extern u32 metal_harbor_model_resources_unsigned_words_1;
extern u32 metal_harbor_model_resources_unsigned_words_2;
extern u32 metal_harbor_model_resources_unsigned_words_3;
extern f32 metal_harbor_missile_scene_speed_limit;
extern s32 metal_harbor_metal_harbor_sequence_resources_signed_words;
extern char metal_harbor_m_harb1_adx_filename_1[12];
extern f32 metal_harbor_missile_release_horizontal_speed;
extern f32 metal_harbor_missile_particle_horizontal_speed_scale;
extern f32 metal_harbor_missile_particle_vertical_speed_variation;
extern f32 metal_harbor_missile_particle_vertical_speed_offset;
extern f32 metal_harbor_missile_particle_base_size;
extern f32 metal_harbor_missile_particle_size_variation;
extern f32 metal_harbor_orbit_camera_target_height_step;
extern f32 metal_harbor_keyed_camera_center_height_offset;
extern f32 metal_harbor_missile_particle_floor_minimum;
extern f32 metal_harbor_countdown_digit_scale;
extern f32 metal_harbor_countdown_separator_x_offset;
extern f32 metal_harbor_countdown_hundredths_x_offset;
extern u32 metal_harbor_sequence_timer_settings_unsigned_words;
extern s32 metal_harbor_sequence_timer_settings_signed_words;
typedef union SceneCameraVector {
    NJS_POINT3 point;
    f32 component[3];
} SceneCameraVector;

size_assert(SceneCameraVector, 12);
extern NJS_POINT3 metal_harbor_sequence_timer_settings_points;
extern SceneCameraVector metal_harbor_model_resources_values;
extern SceneCameraVector metal_harbor_metal_harbor_sequence_resources_vectors_1;
extern SceneCameraVector metal_harbor_metal_harbor_sequence_resources_vectors_2;
extern char metal_harbor_m_harb2_adx_filename[12];
extern ExplosionPiece_t metal_harbor_metal_harbor_sequence_resources_explosion_pieces[45];
extern CCL_INFO metal_harbor_collision_shape_collision_shapes[3];
extern SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_1[4];
extern SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_2[4];
extern SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_3[4];
extern SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_4[4];
extern SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_5[4];
extern SceneHarmonic metal_harbor_metal_harbor_sequence_resources_scene_harmonics_6[4];
extern SceneCameraBand metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_1[4];
extern SceneCameraBand metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_2[1];

typedef struct SceneCameraWork {
    s32 frame;
    NJS_POINT3 origin;
} SceneCameraWork;
#define SCENE_WORK(tp) ((SceneWork *)(tp)->mwp)
#define SCENE_CAMERA(param) ((SceneCameraWork *)(param)->work)
f32 MizugomiEvaluateWaves(const SceneHarmonic *,s32,u32);
void UpdateOrbitSequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *);
void UpdateKeyedSequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *,const SceneCameraBand *,s32);
void UpdateFourKeySequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *);
void UpdateSingleKeySequenceCamera(CameraSystemWork *,OBJ_CAMERAPARAM *);
void ObjectMhmissile(task *);
void ObjectMhmissileDest(task *);
s32 CheckSequencePlayerCollision(task *);
void DrawCountdownDigits(s32,s32,const NJS_POINT3 *);
void DrawSequenceCountdown(task *);
void ObjectMhmissileExec(task *);
void DrawFullScreenColor(u32);
void ObjectMhmissileDisp(task *);
void ObjectMhmissileDispLate(task *);
size_assert(SceneHarmonic,8);
size_assert(SceneWork,24);
size_assert(SceneCameraBand,44);
size_assert(SceneCameraWork,16);
size_assert(NumberDraw,32);
size_assert(task,80);
size_assert(taskwk,48);
size_assert(CCL_INFO,48);
size_assert(colliwk,168);
size_assert(camcontwk,64);
size_assert(camposwk,64);
size_assert(OBJ_CAMERAPARAM,276);
size_assert(NJS_POINT3,12);
size_assert(NJS_POINT2,8);
size_assert(NJS_POINT2COL,16);
size_assert(NJS_COLOR,4);
size_assert(NJS_CNK_OBJECT,56);
size_assert(NJS_CNK_MODEL,24);
size_assert(NJS_TEXLIST,8);
static_assert(offsetof(SceneHarmonic,frequency)==0x0);
static_assert(offsetof(SceneHarmonic,amplitude)==0x4);
static_assert(offsetof(SceneWork,speed)==0x0);
static_assert(offsetof(SceneWork,initialY)==0x4);
static_assert(offsetof(SceneWork,effect)==0x8);
static_assert(offsetof(SceneWork,cameraLevel)==0xC);
static_assert(offsetof(SceneWork,elapsed)==0x10);
static_assert(offsetof(SceneWork,message)==0x14);
static_assert(offsetof(SceneCameraBand,mode)==0x0);
static_assert(offsetof(SceneCameraBand,lowerY)==0x4);
static_assert(offsetof(SceneCameraBand,upperY)==0x8);
static_assert(offsetof(SceneCameraBand,from)==0xC);
static_assert(offsetof(SceneCameraBand,to)==0x10);
static_assert(offsetof(SceneCameraBand,firstOffset)==0x14);
static_assert(offsetof(SceneCameraBand,secondOffset)==0x20);
static_assert(offsetof(SceneCameraWork,frame)==0x0);
static_assert(offsetof(SceneCameraWork,origin)==0x4);
static_assert(offsetof(NumberDraw,flags)==0x0);
static_assert(offsetof(NumberDraw,format)==0x1);
static_assert(offsetof(NumberDraw,reservedHalfword)==0x2);
static_assert(offsetof(NumberDraw,maximum)==0x4);
static_assert(offsetof(NumberDraw,number)==0x8);
static_assert(offsetof(NumberDraw,position)==0xC);
static_assert(offsetof(NumberDraw,scale)==0x18);
static_assert(offsetof(NumberDraw,color)==0x1C);
static_assert(offsetof(task,ctp)==0xC);
static_assert(offsetof(task,exec)==0x10);
static_assert(offsetof(task,disp)==0x14);
static_assert(offsetof(task,dest)==0x18);
static_assert(offsetof(task,disp_late)==0x24);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,work)==0x4C);
static_assert(offsetof(taskwk,mode)==0x0);
static_assert(offsetof(taskwk,smode)==0x1);
static_assert(offsetof(taskwk,btimer)==0x3);
static_assert(offsetof(taskwk,wtimer)==0x6);
static_assert(offsetof(taskwk,ang)==0x8);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(taskwk,scl)==0x20);
static_assert(offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(colliwk,flag)==0x4);
static_assert(offsetof(colliwk,info)==0xC);
static_assert(offsetof(colliwk,mytask)==0x9C);
static_assert(offsetof(colliwk,my_num)==0xA0);
static_assert(offsetof(colliwk,hit_cwp)==0xA4);
static_assert(offsetof(CCL_INFO,center)==0x8);
static_assert(offsetof(CCL_INFO,angy)==0x28);
static_assert(offsetof(camcontwk,tgtmode)==0x0);
static_assert(offsetof(camcontwk,colflag)==0x4);
static_assert(offsetof(camcontwk,timer)==0x8);
static_assert(offsetof(camcontwk,pos)==0xC);
static_assert(offsetof(camcontwk,ang)==0x18);
static_assert(offsetof(camcontwk,tgt)==0x30);
static_assert(offsetof(camposwk,pos)==0x0);
static_assert(offsetof(OBJ_CAMERAPARAM,work)==0x14);
static_assert(offsetof(NJS_POINT3,x)==0x0);
static_assert(offsetof(NJS_POINT3,y)==0x4);
static_assert(offsetof(NJS_POINT3,z)==0x8);
static_assert(offsetof(NJS_POINT2,x)==0x0);
static_assert(offsetof(NJS_POINT2,y)==0x4);
static_assert(offsetof(NJS_POINT2COL,p)==0x0);
static_assert(offsetof(NJS_POINT2COL,col)==0x4);
static_assert(offsetof(NJS_POINT2COL,tex)==0x8);
static_assert(offsetof(NJS_POINT2COL,num)==0xC);
static_assert(offsetof(NJS_COLOR,color)==0x0);
static_assert(offsetof(NJS_CNK_OBJECT,model)==0x4);
static_assert(offsetof(AL_PARTICLE_GC,color)==0x14);
static_assert(sizeof(((OBJ_CAMERAPARAM *)0)->work)==256);
static_assert(sizeof(playertwp)/sizeof(playertwp[0])==8);
static_assert(sizeof(playerpwp)/sizeof(playerpwp[0])==8);
static_assert(sizeof(pCameraLocations)/sizeof(pCameraLocations[0])==4);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes[4])==0x42);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7C);
static_assert(sizeof(metal_harbor_collision_shape_collision_shapes)==3*sizeof(CCL_INFO));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_explosion_pieces)==0x5A0);
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_1)==4*sizeof(SceneCameraBand));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_camera_band_records_2)==sizeof(SceneCameraBand));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_1)==4*sizeof(SceneHarmonic));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_2)==4*sizeof(SceneHarmonic));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_3)==4*sizeof(SceneHarmonic));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_4)==4*sizeof(SceneHarmonic));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_5)==4*sizeof(SceneHarmonic));
static_assert(sizeof(metal_harbor_metal_harbor_sequence_resources_scene_harmonics_6)==4*sizeof(SceneHarmonic));
#endif
