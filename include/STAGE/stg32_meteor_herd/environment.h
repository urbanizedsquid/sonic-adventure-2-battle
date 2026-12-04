#ifndef STAGE32_ENVIRONMENT_H
#define STAGE32_ENVIRONMENT_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/camera.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/player_scene_api.h>
#include <MAIN/particle_emitters_local.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <sqrtf.h>
#include <stddef.h>

typedef struct Stage32MaterialTrack {
    s32 mode;
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *animation;
    s32 verticalRate;
    s32 horizontalRate;
} Stage32MaterialTrack;
size_assert(Stage32MaterialTrack, 20);
size_assert(xyyzzxsdwstr, 204);
static_assert(offsetof(task, ctp) == 0xC);
static_assert(offsetof(Stage32MaterialTrack, animation) == 8);
static_assert(offsetof(Stage32MaterialTrack, horizontalRate) == 16);
extern OBJ_LANDTABLE meteor_herd_land_tables_land_table_01;
extern Stage32MaterialTrack MeteorHerdMaterialUvProgramStage32TextureEntry20Values[5];
extern u32 MeteorHerdMaterialUvProgramUnsignedWord_01;
extern u32 MeteorHerdMaterialUvProgramUnsignedWord_02;
extern const camposwk *pCameraLocations[4];
extern task *meteor_herd_environment_runtime_state_task_pointer;
void ObjectMeteoFall(task *);
void ObjectFireBall(task *);
s32 SetChunkVertexColors(u32 *,u32);
f32 fabsf(f32);
u32 InterpolatePackedColors(u32,u32,f32);
void SpawnMeteorHazards(void);
void BgExec(task *);
void BgExec_Destroy(task *);
extern s32 meteor_herd_active_falling_meteor_count;
extern s32 meteor_herd_active_fireball_count;
extern f32 meteor_herd_miss_particle_base_size;
extern f32 meteor_herd_miss_particle_size_variation;
extern f32 meteor_herd_falling_meteor_vertical_velocity;
extern f32 meteor_herd_falling_meteor_lateral_speed_limit;
extern f32 meteor_herd_falling_meteor_spawn_base_x_offset;
extern f32 meteor_herd_falling_meteor_spawn_x_offset_variation;
extern f32 meteor_herd_falling_meteor_spawn_y_offset;
extern f32 meteor_herd_falling_meteor_lifetime_distance;
extern f32 meteor_herd_land_collision_layer_height;
extern const char ObjectMeteoFallTaskName[];
extern const char ObjectFireBallTaskName[];
extern s32 MeteorHerdMaterialUvProgramSignedWord_01;
extern s32 MeteorHerdMaterialUvProgramSignedWord_02;


#endif
