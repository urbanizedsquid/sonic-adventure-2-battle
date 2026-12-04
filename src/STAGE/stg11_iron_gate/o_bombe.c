#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO iron_gate_miu_scenery_assets_collision_shapes;

s32 CheckRangeOut(task *tp);
void DrawBombe(task *tp);
void BreakableDebrisUpdate(task *tp);
void DestroyBreakable(task *tp);
void SetConditionFlag(task *tp, s8 condition);

void ObjectBombe(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[8]; // stack padding

    if (!CheckRangeOut(tp)) {
        tp->disp = DrawBombe;
        tp->exec = BreakableDebrisUpdate;
        tp->dest = DestroyBreakable;
        if (tp->ocp)
            work->smode = GetSetObjectUserFlag(tp);
        CCL_Init(tp, &iron_gate_miu_scenery_assets_collision_shapes, 1, CID_OBJECT);
    }
}

void DestroyBreakable(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/shadow.h>
#include <OBJECT/ef_crash3D.h>
#include <stddef.h>
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(NJS_VECTOR,12);
size_assert(Angle3,12);
size_assert(ExplosionPiece_t,32);
static_assert(sizeof(int32_t)==4 && sizeof(s32)==4 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(Angle)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,ocp)==0x30);
static_assert(offsetof(taskwk,pos)==0x14 && offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Angle3,x)==0 && offsetof(Angle3,y)==4 && offsetof(Angle3,z)==8);
static_assert(offsetof(ExplosionPiece_t,tex)==0 && offsetof(ExplosionPiece_t,mdl)==4);
static_assert(offsetof(ExplosionPiece_t,offset)==8 && offsetof(ExplosionPiece_t,orientation)==20);
extern ExplosionPiece_t iron_gate_breakable_debris_pieces[6];
int32_t CheckRangeOut(task *);
task *CCL_GetBulletHitTask(task *);
void DeadOut(task *);
void FreeTask(task *);
s32 CCL_Entry(task *);
void AddScore(s32);
void DeviceCreateDebris(NJS_VECTOR *,Angle,ExplosionPiece_t *,s32,f32,f32,f32,NJS_VECTOR *,s32);
void PlayImpact(u32,const NJS_POINT3 *);
void BreakableDebrisUpdate(task *);

/* Literal-tail ownership is qualified separately for each stage binding. */

void BreakableDebrisUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (CCL_GetBulletHitTask(tp)) {
            NJS_POINT3 position;
            Angle3 shadowAngle;
            NJS_VECTOR velocity;
            f32 floor;
            position = work->pos;
            velocity.x = 0.0f;
            velocity.y = 0.7f;
            velocity.z = 0.0f;
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            floor = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadowAngle);
            DeviceCreateDebris(&position, work->ang.y, iron_gate_breakable_debris_pieces, 6, 0.9f, 0.5f, floor, &velocity, 0x70);
            AddScore(20);
            PlayImpact(9, &work->pos);
        } else CCL_Entry(tp);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

void late_DrawModel(GJS_MODEL *);

extern NJS_TEXLIST iron_gate_bombe_textures;
extern GJS_OBJECT iron_gate_bombe_object;

void DrawBombe(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&iron_gate_bombe_textures);
    late_DrawModel(iron_gate_bombe_object.model);
    njPopMatrix(1);
}


#include "assets/stg11D/miu_scenery_assets.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "src/STAGE/stg11_iron_gate/assets/bombe_scenery_models.inc"


#include "OBJECT/ef_crash3D.h"
#include <samt/sonic/c_colli/ccl_info.h>

size_assert(ExplosionPiece_t, 0x20);

extern NJS_TEXLIST iron_gate_snow_textures_texture_lists;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;

NJS_TEXLIST *iron_gate_miu_scenery_assets_texture_lists[8] = {
#include "assets/stg11D/iron_gate_miu_scenery_assets_texture_lists.inc"
    iron_gate_miu_scenery_assets_texture_lists_fields_0(&iron_gate_bombe_textures, &shared_miu_scenery_assets_texture_lists_1, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_texture_lists_3, &iron_gate_snow_textures_texture_lists, &al_fast_animated_particle_textures, &iron_gate_dust_textures_texture_list_bank),
};

ExplosionPiece_t iron_gate_breakable_debris_pieces[6] = {
#include "assets/stg11D/iron_gate_breakable_debris_pieces.inc"
iron_gate_breakable_debris_pieces_fields_0(&shared_miu_scenery_assets_texture_lists_1, &shared_miu_scenery_assets_chunk_models_1, &shared_miu_scenery_assets_texture_lists_3, &shared_miu_scenery_assets_chunk_models_3, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2, &shared_miu_scenery_assets_texture_lists_2, &shared_miu_scenery_assets_chunk_models_2)
};

CCL_INFO iron_gate_miu_scenery_assets_collision_shapes = {
ASSET_iron_gate_miu_scenery_assets_collision_shapes
};
