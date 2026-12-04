#include "assets/stg13D/attachment_projectile.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} AttachmentDiffuseChunk;

size_assert(AttachmentDiffuseChunk, 220);

char mission_street_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME mission_street_attachment_projectile_and_bullet_assets_texture_names_2[1] = { { mission_street_enemy5_label_1, 0x0u, 0x0u } };

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg17D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(mission_street_attachment_projectile_and_bullet_assets_texture_names_2)
};

Sint16 mission_street_attachment_projectile_and_bullet_assets_signed_halfwords[84] = {
ASSET_city_escape_attachment_projectile_assets_signed_halfwords_1
};

AttachmentDiffuseChunk mission_street_attachment_projectile_and_bullet_assets_attachment_diffuse_chunk_records = {
ASSET_city_escape_enemy_jet_models_vertex_commands_1
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg17D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32*)&mission_street_attachment_projectile_and_bullet_assets_attachment_diffuse_chunk_records, mission_street_attachment_projectile_and_bullet_assets_signed_halfwords)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg17D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

#include "assets/stg17D/enemy_bullet.inc"

#include <common/enemy_bullet.h>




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





#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg44D .data[0xAA5F8,0xAA6E4), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[5];
    Uint32 end;
} CnkVertexNormal5;
typedef char CheckVertexNormal5[(sizeof(CnkVertexNormal5) == 132) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 BulletGCTrailModel_polygon_commands[40] = {
ASSET_BulletGCTrailModel_polygon_commands
};

CnkVertexNormal5 shared_cnk_vertex_normal5_records = {
ASSET_shared_cnk_vertex_normal5_records
};
NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg17D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&shared_cnk_vertex_normal5_records, BulletGCTrailModel_polygon_commands)
};

#include <samt/sonic/c_colli/ccl_info.h>

NJS_CNK_OBJECT BulletGCTrailObject = {
    0x17u, &BulletGCTrailModel, {0.0f, 0.0f, 0.0f}, {0, 0, 0},
    {1.0f, 1.0f, 1.0f}, NULL, NULL, 0.0f,
};

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";
char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";
char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *BulletGCCacheTask;
