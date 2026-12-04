#include "src/OBJECT/shared/assets/scene/models/defense_model_resources.inc"

#include "OBJECT/chunk_normal_stream40.h"
#include "OBJECT/chunk_geometry.h"



extern Sint16 boss_last1_scene_short_values_01[214];
extern CnkNormalStream40 boss_last1_scene_vertices_01_02;

NJS_CNK_MODEL boss_last2_defense_model_binding_model = {
#include "assets/Boss_Last2D/boss_last2_defense_model_binding_model.inc"
    boss_last2_defense_model_binding_model_fields_0((Sint32 *)&boss_last1_scene_vertices_01_02, boss_last1_scene_short_values_01)
};

NJS_CNK_OBJECT boss_last2_defense_model_binding_object = {
#include "assets/Boss_Last2D/boss_last2_defense_model_binding_object.inc"
    boss_last2_defense_model_binding_object_fields_0(&boss_last2_defense_model_binding_model)
};

#include "assets/Boss_Last2D/defense_model_binding.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

NJS_VECTOR boss_last2_defense_vertex_motion_vectors_01[40] = {
ASSET_boss_last2_defense_vertex_motion_vectors_01
};

NJS_VECTOR boss_last2_defense_vertex_motion_vectors_02[40] = {
ASSET_boss_last2_defense_vertex_motion_vectors_02
};

NJS_VECTOR boss_last2_defense_vertex_motion_vectors_03[40] = {
ASSET_boss_last2_defense_vertex_motion_vectors_03
};

NJS_MKEY_P boss_last2_defense_vertex_motion_shape_keys[3] = {
#include "assets/Boss_Last2D/boss_last2_defense_vertex_motion_shape_keys.inc"
    { boss_last2_defense_vertex_motion_shape_keys_fields_0(boss_last2_defense_vertex_motion_vectors_01) },
    { boss_last2_defense_vertex_motion_shape_keys_fields_1(boss_last2_defense_vertex_motion_vectors_02) },
    { boss_last2_defense_vertex_motion_shape_keys_fields_2(boss_last2_defense_vertex_motion_vectors_03) },
};

#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern NJS_MKEY_P boss_last2_defense_vertex_motion_shape_keys[3];

NJS_MDATA2 boss_last2_defense_texture_registry_01_motion_tracks[1] = {
#include "assets/Boss_Last2D/boss_last2_defense_texture_registry_01_motion_tracks.inc"
    { boss_last2_defense_texture_registry_01_motion_tracks_fields_0(boss_last2_defense_vertex_motion_shape_keys, NULL) },
};

NJS_MOTION boss_last2_defense_texture_registry_motion_01 = {
#include "assets/Boss_Last2D/boss_last2_defense_texture_registry_motion_01.inc"
    boss_last2_defense_texture_registry_motion_01_fields_0(boss_last2_defense_texture_registry_01_motion_tracks)
};

NJS_MDATA2 boss_last2_defense_texture_registry_02_motion_tracks[1] = {
#include "assets/Boss_Last2D/boss_last2_defense_texture_registry_02_motion_tracks.inc"
    { boss_last2_defense_texture_registry_02_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION boss_last2_defense_texture_registry_motion_02 = {
#include "assets/Boss_Last2D/boss_last2_defense_texture_registry_motion_02.inc"
    boss_last2_defense_texture_registry_motion_02_fields_0(boss_last2_defense_texture_registry_02_motion_tracks)
};

char Bosshajiki01TextureName[] __attribute__((aligned(4))) = "bosshajiki01";
char Bosshajiki02TextureName[] __attribute__((aligned(4))) = "bosshajiki02";
char Bosshajiki03TextureName[] __attribute__((aligned(4))) = "bosshajiki03";
char Bosshajiki04TextureName[] __attribute__((aligned(4))) = "bosshajiki04";
char Bosshajiki05TextureName[] __attribute__((aligned(4))) = "bosshajiki05";
char Bosshajiki06TextureName[] __attribute__((aligned(4))) = "bosshajiki06";
char Bosshajiki07TextureName[] __attribute__((aligned(4))) = "bosshajiki07";
char Bosshajiki08TextureName[] __attribute__((aligned(4))) = "bosshajiki08";
char AEff01TextureName[] __attribute__((aligned(4))) = "a_eff01";
char AEff02TextureName[] __attribute__((aligned(4))) = "a_eff02";
char AEff03TextureName[] __attribute__((aligned(4))) = "a_eff03";
char AEff04TextureName[] __attribute__((aligned(4))) = "a_eff04";
char AEff05TextureName[] __attribute__((aligned(4))) = "a_eff05";
char AEff06TextureName[] __attribute__((aligned(4))) = "a_eff06";

NJS_TEXNAME boss_last2_defense_texture_registry_texture_descriptors[14] = {
#include "assets/Boss_Last2D/boss_last2_defense_texture_registry_texture_descriptors.inc"
    { boss_last2_defense_texture_registry_texture_descriptors_fields_0(Bosshajiki01TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_1(Bosshajiki02TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_2(Bosshajiki03TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_3(Bosshajiki04TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_4(Bosshajiki05TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_5(Bosshajiki06TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_6(Bosshajiki07TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_7(Bosshajiki08TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_8(AEff01TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_9(AEff02TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_10(AEff03TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_11(AEff04TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_12(AEff05TextureName) },
    { boss_last2_defense_texture_registry_texture_descriptors_fields_13(AEff06TextureName) },
};

NJS_TEXLIST boss_last2_defense_texture_registry_texture_list = {
#include "assets/Boss_Last2D/boss_last2_defense_texture_registry_texture_list.inc"
    boss_last2_defense_texture_registry_texture_list_fields_0(boss_last2_defense_texture_registry_texture_descriptors)
};

#include <include/boss/boss_finalhazard/node.h>
#include <MAIN/game_state.h>
#include <MAIN/constant_material_api.h>

task *BossLast2DefenseEffectTaskPointer;
extern NJS_CNK_OBJECT boss_last2_defense_model_binding_object;
extern NJS_MOTION boss_last2_defense_texture_registry_motion_02;
extern NJS_MOTION boss_last2_defense_texture_registry_motion_01;
extern NJS_TEXLIST boss_last2_defense_texture_registry_texture_list;
char boss_last2_bl1_defend_exec_name[14] __attribute__((aligned(4))) = "BL1DefendExec";
char boss_last2_bl1_defend_pika_exec_name[18] __attribute__((aligned(4))) = "BL1DefendPikaExec";
char boss_last2_bl1_defend_ctl_exec_name[17] __attribute__((aligned(4))) = "BL1DefendCtlExec";

void CalcVectorAnglesZX(f32, f32, f32, Angle *, Angle *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void BL1DefendExec(task *);

void BL1DefendExec(task *tp)
{
    taskwk *work = tp->twp;

    if (sa2GameState.timeStopMask)
        return;

    if (work->btimer != 7) {
        if (work->wtimer == 0) {
            s16 *texture;

            ++work->btimer;
            work->wtimer = 2;
            texture = &boss_last2_defense_model_binding_object.model->plist[7];
            *texture = (*texture & 0x4000) | work->btimer;
        } else {
            --work->wtimer;
        }
    } else {
        work->scl.z -= 0.1f;
        if (work->scl.z < 0.1f) {
            FreeTask(tp);
            return;
        }
    }

    work->scl.x += 0.02f;
    work->scl.y += 0.66f;
    if (work->scl.y >= 5.0f)
        work->scl.y -= 5.0f;
}

void BL1DefendExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    ApplyIndexedLight(9);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    scale.x = scale.y = 0.8f * work->scl.x;
    scale.z = 1.2f * work->scl.x;
    gjScaleCurrentMatrix(&scale);
    njSetTexture(&boss_last2_defense_texture_registry_texture_list);
    njCnkDrawCachedShapeMotion(&boss_last2_defense_model_binding_object, &boss_last2_defense_texture_registry_motion_02, &boss_last2_defense_texture_registry_motion_01, work->scl.y);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}



void BL1DefendExec_Destroy(task *tp)
{
}


task *CreateBossDefend(const NJS_POINT3 *position, const NJS_VECTOR *direction, s8 kind)
{
    task *tp;
    taskwk *work;
    NJS_VECTOR offset;

    if (BossLast2DefenseEffectTaskPointer != NULL)
        return NULL;
    tp = CreateElementalTask(IM_TWK, LEV_3, BL1DefendExec, boss_last2_bl1_defend_exec_name);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    work->pos = *position;
    work->scl.x = 0.3f;
    work->scl.z = 0.8f;
    work->wtimer = 2;
    work->btimer = 0;
    work->scl.y = 0.0f;
    if (direction != NULL)
        CalcVectorAnglesZX(direction->x, direction->y, direction->z, &work->ang.x, &work->ang.z);
    work->ang.y = 0;
    if (kind == 1) {
        /* The arena helper copies its input before normalizing it. */
        SetBossVectorLength((NJS_VECTOR *)direction, -2.0f, &offset);
        AddVectors(position, &offset, &work->pos);
    } else {
        work->pos = *position;
    }
    tp->disp = BL1DefendExec_Display;
    tp->dest = BL1DefendExec_Destroy;
    BossLast2DefenseEffectTaskPointer = tp;
    return tp;
}

void BL1DefendPikaExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended) {
        if (work->btimer < 13) {
            if (work->wtimer == 0) {
                work->btimer++;
                work->wtimer = 2;
            } else {
                work->wtimer--;
            }
        }
        work->scl.z -= 0.06f;
        if (work->scl.z < 0.05f) {
            FreeTask(tp);
            return;
        }
    }
}

void BL1DefendPikaExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM anim = {32, 32, 16, 16, 0, 0, 256, 256, 8, 0};
    NJS_SPRITE sprite = {{0}, 0, 0, 0, &boss_last2_defense_texture_registry_texture_list, NULL};
    njDisableFog();
    gjSetFog();
    njSetTexture(&boss_last2_defense_texture_registry_texture_list);
    sprite.sx = sprite.sy = 0.109f * work->scl.x;
    sprite.p = work->pos;
    sprite.tanim = &anim;
    sprite.tanim->texid = work->btimer;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(work->scl.z, work->scl.z, work->scl.z, work->scl.z);
    gjDrawWorldBillboard(&sprite, 0, 50);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void BL1DefendPikaExec_Destroy(task *tp)
{
}


task *CreateBossDefendPika(const NJS_POINT3 *position, const NJS_ANGLE3 *angle, s8 kind)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, BL1DefendPikaExec, boss_last2_bl1_defend_pika_exec_name);
    taskwk *work;

    if (tp == NULL)
        return NULL;

    work = tp->twp;
    work->scl.x = 0.25f + 0.5f * ((1.0f / 32768.0f) * (f32)rand());
    work->scl.z = 1.0f;
    work->wtimer = 2;
    work->btimer = 8;
    work->pos = *position;
    tp->disp = BL1DefendPikaExec_Display;
    tp->dest = BL1DefendPikaExec_Destroy;
    return tp;
}

void BL1DefendCtlExec(task *tp)
{
    taskwk *work = tp->twp;
    static const NJS_VECTOR origin = {0.0f, 0.0f, 0.0f};
    NJS_VECTOR radial;
    NJS_POINT3 center;
    NJS_POINT3 position;
    NJS_VECTOR offset;
    Angle angle;
    f32 random;

    if (work->wtimer != 0) {
        if (work->wtimer == 40)
            CreateBossDefend(&work->pos, &work->scl, 0);
        if (work->wtimer == 36)
            CreateBossDefend(&work->pos, &work->scl, 1);

        if (work->wtimer > 10 && sa2GameState.stageFrameCount % 3U == 0) {
            radial = origin;
            random = (1.0f / 32768.0f) * (f32)rand();
            angle = (Angle)(65536.0f * random);
            SetBossVectorLength(&work->scl, 2.0f, &offset);
            AddVectors(&work->pos, &offset, &center);

            random = (1.0f / 32768.0f) * (f32)rand();
            radial.x = 4.0f + random;
            njPushUnitMatrix();
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, angle);
            njCalcVector(NULL, &radial, &offset);
            njPopMatrix(1);

            AddVectors(&center, &offset, &position);
            CreateBossDefendPika(&position, &work->ang, 0);
        }
        --work->wtimer;
    } else {
        FreeTask(tp);
        return;
    }
}

void BL1DefendCtlExec_Destroy(task *tp)
{
    BossLast2DefenseEffectTaskPointer = NULL;
}

task *CreateBossDefendCtl(const NJS_POINT3 *position, const NJS_VECTOR *direction)
{
    task *tp;
    taskwk *work;
    if (BossLast2DefenseEffectTaskPointer)
        return NULL;
    tp = CreateElementalTask(IM_TWK, LEV_3, BL1DefendCtlExec, boss_last2_bl1_defend_ctl_exec_name);
    if (!tp)
        return NULL;
    work = tp->twp;
    work->pos = *position;
    work->wtimer = 40;
    if (direction) {
        CalcVectorAnglesZX(direction->x, direction->y, direction->z, &work->ang.x, &work->ang.z);
        work->scl = *direction;
    } else {
        work->scl.x = work->scl.z = 0.0f;
        work->scl.y = 1.0f;
    }
    work->ang.y = 0;
    tp->dest = BL1DefendCtlExec_Destroy;
    return tp;
}
