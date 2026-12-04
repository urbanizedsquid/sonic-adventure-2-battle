#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/gjmodel.h>
#include <stl/stdlib.h>
typedef struct RadiusDebrisPiece {
    void *texture;
    void *model;
    NJS_POINT3 position;
    Angle3 angle;
    u32 opaque20;
} RadiusDebrisPiece;
void CatalogEmitDebris(NJS_POINT3*,int,RadiusDebrisPiece*,int,f32,f32,f32,NJS_VECTOR*,int,f32);
void EfCrash3DWithSpin(NJS_POINT3*,Angle3*,f32,NJS_VECTOR*,Angle3*,void*,void*,u32);
/* The projectile provider shares the canonical vector type; both inputs are read-only. */
struct Task;
void SpawnChargedExpandingProjectile(struct Task*,float,NJS_VECTOR*,NJS_VECTOR*);
void late_DrawModel(GJS_MODEL*);
extern GJS_OBJECT cosmic_wall_miu_scene_models_object_02;
extern GJS_OBJECT cosmic_wall_miu_scene_models_object_03;
extern GJS_MODEL cosmic_wall_miu_scene_models_model_02;
extern NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_03;
extern NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_04;
extern RadiusDebrisPiece cosmic_wall_miu_scene_models_radius_debris_piece_values[1];
void AddScore(int);
s32 CheckRangeOut(task*);
void ObjectLazerExec(task*);
void ObjectLazerDisp(task*);
typedef char radius_record36[sizeof(RadiusDebrisPiece)==36?1:-1];
