

#include <common/enemy_bullet.h>



void BulletGCTrailDisplay(task *tp)
{
    taskwk *work = tp->twp;
    s32 offset;
    if (tp->ptp->ctp == tp) {
        if (BULLET_RENDER_MODE != 1) njSetTexture(&BulletGCTextures);
        njPushMatrixEx();
    }
    if (work->scl.x > -1.0f) {
        if (BULLET_RENDER_MODE != 1) constant_material_set(work->scl.x, 0.0f, 0.0f, 0.0f);
        else {
            offset = work->wtimer;
            if ((u32)offset >= 10) offset = 9;
            offset *= BulletGCCacheTask->work.l;
        }
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njRotateZ(NULL, work->ang.z);
        /* Preserve the original offset lifetime: it is assigned only in render mode 1. */
        if (BulletGCCacheTask->fwp) ds_DrawModelClip((u8 *)BulletGCCacheTask->fwp + offset);
        else njCnkDrawDirectModel(&BulletGCTrailModel);
    }
    if (tp->ptp->ctp == tp->next) {
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    } else { njPopMatrixEx();
        njPushMatrixEx();
    }
}

void BulletGCTrailExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp) && !sa2GameState.timeStopMask) {
        if (work->wtimer++ >= 10) FreeTask(tp);
        else work->scl.x -= 0.04f;
    }
}

void BulletGCCreateTrail(task *parent, const NJS_POINT3 *position, const Angle3 *angles, const NJS_VECTOR *speed)
{
    task *tp;
    taskwk *work;
    if (!(sa2GameState.stageFrameCount & 1)) {
        tp = CreateChildTask(2, BulletGCTrailExecutor, parent);
        if (tp) {
            work = tp->twp;
            work->pos = *position;
            work->ang = *angles;
            work->scl.x = -1.0f + 0.3f * njScalor(speed);
            if (work->scl.x > -0.5f) work->scl.x = -0.5f;
            tp->disp_dely = BulletGCTrailDisplay;
        }
    }
}

void BulletGCIntegrate(taskwk *work, EnemyBulletMotion *motion)
{
    if (!sa2GameState.timeStopMask) {
        work->pos.x += motion->speed.x;
        work->pos.y += motion->speed.y;
        work->pos.z += motion->speed.z;
        motion->acceleration.x = 0.0f;
        motion->acceleration.y = 0.0f;
        motion->acceleration.z = 0.0f;
    }
}

void BulletGCDisplay(task *tp)
{
    taskwk *work = tp->twp;
    if (work->mode == 1) {
        Angle3 angle;
        NJS_VECTOR scale;
        angle.x = angle.y = angle.z = 0;
        scale.z = scale.y = scale.x = work->scl.x;
        DrawFieldMarkerModel(&work->pos, &angle, &scale, 4);
    } else {
        s8 *renderMode;
        njPushMatrixEx();
        renderMode = &BULLET_RENDER_MODE;
        if (*renderMode != 1) njSetTexture(&BulletGCTextures);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njRotateZ(NULL, work->ang.z);
        if (*renderMode == 1 && BulletGCCacheTask && BulletGCCacheTask->awp) {
            void *cached = BulletGCCacheTask->awp;
            ds_DrawModelClip(cached);
        }
        else njCnkCacheDrawModel(&BulletGCModel);
        njPopMatrixEx();
    }
}

/* Both original callers pass the motion pointer in r4; this helper does not
 * consume it. Its historical unused parameter identity is unknown. */
void BulletGCDamage(taskwk *work, EnemyBulletMotion *unusedMotion)
{
    s32 hit = 0;
    if (work->flag & 0xD) hit = 1;
    if (hit == 1) {
        work->mode = 1;
        work->wtimer = 0;
        work->scl.x = 5.0f;
        work->scl.y = 0.0f;
        work->cwp->info->attr |= 0x10;
    }
}

void BulletGCMove(taskwk *work, EnemyBulletMotion *motion)
{
    if (work->wtimer > 20) BulletGCDamage(work, motion);
    BulletGCIntegrate(work, motion);
    if (work->smode) EnemyUpdateGroundContact(work, (EnemyWork *)motion);
    if (motion->movementFlags & 0x1C0) {
        NJS_VECTOR direction;
        direction.x = 0.1f * motion->speed.x;
        direction.y = 0.1f * motion->speed.y;
        direction.z = 0.1f * motion->speed.z;
        CreateSparkStreaks(16, &work->pos, &direction);
        work->mode = 1;
        work->wtimer = 0;
        work->scl.x = 5.0f;
        work->scl.y = 0.0f;
        work->cwp->info->attr |= 0x10;
    }
    if (!sa2GameState.timeStopMask) work->ang.z += 0x1400;
}

void BulletGCExpand(taskwk *work, EnemyBulletMotion *unusedMotion)
{
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < 25.0f) work->scl.x += 1.0f;
        else {
            work->scl.y -= 0.05f;
            if (work->scl.y < -1.0f) { work->mode = 2;
                work->wtimer = 0;
            }
        }
        work->ang.y += 0x100;
    }
}

void BulletGCDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void EnemyBulletExecutor(task *tp)
{
    taskwk *work = tp->twp;
    EnemyBulletMotion *motion = (EnemyBulletMotion *)tp->mwp;
    if (CheckRangeOut(tp)) return;
    if (tp->ptp && tp->ptp->exec == DestroyTask) {
        tp->disp_dely = NULL;
        work->cwp->info->attr |= 0x10;
        FreeTask(tp);
        return;
    }
    switch (work->mode) {
    case 0:
        BulletGCMove(work, motion);
        if (work->mode == 1) tp->disp_dely = NULL;
        else {
            if (!sa2GameState.timeStopMask) BulletGCCreateTrail(tp, &work->pos, &work->ang, &motion->speed);
            CCL_Entry(tp);
        }
        break;
    case 1:
        BulletGCExpand(work, motion);
        if (work->mode != 1) { FreeTask(tp);
            return;
        }
        break;
    }
    if (!sa2GameState.timeStopMask) ++work->wtimer;
}

void BulletGCInitialize(task *tp, const NJS_VECTOR *speed)
{
    struct { const NJS_VECTOR *speed;
        taskwk *work;
        EnemyBulletMotion *motion;
    } resource;
    resource.speed = speed;
    resource.work = tp->twp;
    CCL_Init(tp, BulletGCCollision, 1, 3);
    tp->twp->cwp->flag &= ~0x40;
    CCL_SetRange(tp, 2.0f + njScalor(resource.speed));
    resource.motion = (EnemyBulletMotion *)EnemyAllocWork(tp);
    resource.motion->speed = *resource.speed;
    resource.work->scl.x = 1.0f;
    resource.work->scl.y = 1.0f;
    resource.work->ang.x = (s32)(10430.38043493439 * asinf(-resource.motion->speed.y / njScalor(&resource.motion->speed)));
    resource.work->ang.y = (s32)(10430.38043493439 * atan2f(resource.motion->speed.x, resource.motion->speed.z));
    resource.motion->probeOffset.x = 0.0f;
    resource.motion->probeOffset.y = 0.0f;
    resource.motion->probeOffset.z = 0.0f;
    resource.motion->limits.x = 3.0f;
    resource.motion->limits.y = 3.0f;
    resource.motion->limits.z = -3.0f;
    resource.motion->homeSetupScalar = 2.0f;
    EnemySetHomePosition(resource.work, (EnemyWork *)resource.motion);
    tp->dest = BulletGCDestroy;
    tp->disp_dely = BulletGCDisplay;
}

void BulletGCCacheDestroy(task *tp)
{
    njReleaseTextureList(&BulletGCTextures);
    BulletGCCacheTask = NULL;
}

/* Actual original cache task executor is a single blr: ownership lives in
 * the task destructor and its automatically released work pointers. */
void BulletGCCacheExecutor(task *tp) { }

void LoadEnemyBulletTextures(void)
{
    u32 bytes;
    s32 i;
    u8 *buffer;
    f32 alpha;
    if (!BulletGCCacheTask) {
        LoadNamedTextureList(BulletGCTextureName, &BulletGCTextures);
        BulletGCCacheTask = CreateElementalTask(0, 0, BulletGCCacheExecutor, BulletGCCacheTaskName);
        BulletGCCacheTask->dest = BulletGCCacheDestroy;
        if (BULLET_RENDER_MODE == 1 && BulletGCCacheTask) {
            njSetTexture(&BulletGCTextures);
            ApplyIndexedLight(8);
            njEnableFog();
            gjSetFog();
            njCommitLegacyDrawState();
            bytes = ds_GetModelBufferSize(&BulletGCTrailObject);
            BulletGCCacheTask->work.l = bytes;
            if ((BulletGCCacheTask->fwp = (forcewk *)syCalloc(10, bytes))) {
                alpha = -0.5f;
                buffer = (u8 *)BulletGCCacheTask->fwp;
                for (i = 0; i < 10; ++i) {
                    constant_material_set(alpha, 0.0f, 0.0f, 0.0f);
                    ds_CopyModelToBuffer(&BulletGCTrailObject, buffer);
                    buffer += bytes;
                    alpha -= 0.04f;
                }
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            if ((BulletGCCacheTask->awp = (anywk *)syCalloc(1, ds_GetModelBufferSize(&BulletGCObject))))
            {
                void *cached = BulletGCCacheTask->awp;
                ds_CopyModelToBuffer(&BulletGCObject, cached);
            }
        }
    }
}

void CreateEnemyBullet(task *parent, s32 mode, const NJS_VECTOR *speed, const NJS_POINT3 *position)
{
    task *tp;
    NJS_VECTOR direction;
    if (parent) tp = CreateChildTask(2, EnemyBulletExecutor, parent);
    else tp = CreateElementalTask(2, 3, EnemyBulletExecutor, BulletGCTaskName);
    if (tp) {
        tp->twp->smode = (s8)mode;
        tp->twp->pos = *position;
        BulletGCInitialize(tp, speed);
        LoadEnemyBulletTextures();
        direction.x = 0.2f * speed->x;
        direction.y = 0.2f * speed->y;
        direction.z = 0.2f * speed->z;
        SpawnFadingPhaseParticle(position, &direction, 2.0f);
        direction.x = 0.1f * speed->x;
        direction.y = 0.1f * speed->y;
        direction.z = 0.1f * speed->z;
        CreateSparkStreaks(8, position, &direction);
        SE_CallAtPoint(0x4000, 0, 0, 127, position);
    }
}





task *BulletGCCacheTask;
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";
NJS_TEXNAME weapons_bed_bullet_texture_names[1] = { { weapons_bed_enemy5_label_1, NJD_TEXATTR_TYPE_FILE, 0 } };
NJS_TEXLIST BulletGCTextures = { weapons_bed_bullet_texture_names, 1 };


#include "assets/stg10D/attachment_projectile_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);


Sint16 weapons_bed_bullet_texture_names_resource_payload[84] = {
ASSET_metal_harbor_attachment_projectile_resources_signed_halfwords
};

CnkDiffuseStream13 weapons_bed_attachment_projectile_resources_vertex_commands = {
ASSET_metal_harbor_attachment_projectile_resources_vertex_commands
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg10D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&weapons_bed_attachment_projectile_resources_vertex_commands, weapons_bed_bullet_texture_names_resource_payload)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg10D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};



#include "assets/stg08D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;

extern NJS_CNK_MODEL BulletGCTrailModel;

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg08D/B/ulletGCTrailObject.inc"
    ulletGCTrailObject_fields_0(&BulletGCTrailModel)
};

CCL_INFO BulletGCCollision[1] = {{
ASSET_BulletGCCollision
}};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

Sint16 security_hall_enemy_laser_flight_chunk_model_polygon_commands[170] __attribute__((aligned(8))) = {
ASSET_lbl_8_data_9D958
};

CnkDiffuseStream15 weapons_bed_vertex_list = {
ASSET_security_hall_vertex_list
};

NJS_CNK_MODEL weapons_bed_enemy_laser_flight_model = {
#include "assets/stg08D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&weapons_bed_vertex_list, security_hall_enemy_laser_flight_chunk_model_polygon_commands)
};

#include "assets/stg10D/billboard_texture_nam.inc"
#include "assets/stg12D/enemy_bullet.inc"

#include <OBJECT/chunk_geometry.h>

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 expandingProjectileStartPolygonCommands[100];

/* Original stg10D .data0x1A6160: polygons */
Sint16 expandingProjectileStartPolygonCommands[100] = {
ASSET_enemy_bullet_polygon_stream
};
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER


/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"

extern Sint16 expandingProjectileStartPolygonCommands[100];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

CnkDiffuseStream24 weapons_bed_expanding_projectile_resources_vertex_commands = {
ASSET_metal_harbor_expanding_projectile_resources_vertex_commands
};

NJS_CNK_MODEL weapons_bed_enemy_laser_spawn_model = {
#include "assets/stg12D/projectile_resources_chunk_models_copy_1.inc"
    projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&weapons_bed_expanding_projectile_resources_vertex_commands, expandingProjectileStartPolygonCommands)
};

char weapons_bed_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME weapons_bed_expanding_projectile_resources_texture_names_1[1] = { { weapons_bed_enemy5_label_2, 0x0u, 0x0u } };

NJS_TEXLIST weapons_bed_billboard_texture_names_texture_lists = { weapons_bed_expanding_projectile_resources_texture_names_1, 1 };

CCL_INFO weapons_bed_enemy_laser_collision_shape[1] = {
    { 12, 6, 112, -18, 0x00808600u, { 0.0f, 0.0f, 0.0f }, 0.25f, 0.5f, 0.0f, 0.0f, 0, 0, 0 },
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char weapons_bed_e_lastex_texture_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char weapons_bed_man_tex_texture_name[7] __attribute__((aligned(4))) = "ManTex";

char weapons_bed_enemy_laser_executor_text[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char weapons_bed_st_c20_label[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME weapons_bed_expanding_projectile_resources_texture_names_2[1] = {
    { weapons_bed_st_c20_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg12D/BillboardTextures.inc"
    BillboardTextures_fields_0(weapons_bed_expanding_projectile_resources_texture_names_2)
};

char weapons_bed_enemy_light_ptcl_draw_exec_text[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM weapons_bed_expanding_projectile_resources_texture_animation = { 16, 16, 8, 8, 0, 0, 256, 256, 0, 0 };

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg12D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &weapons_bed_expanding_projectile_resources_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
