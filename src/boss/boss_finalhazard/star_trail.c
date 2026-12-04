#include "assets/Boss_Last2D/star_trail.inc"

#include <include/boss/boss_finalhazard/trail_motion.h>
#include <MAIN/game_state.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/camera_position_api.h>
#include <stdlib.h>

char HikariTextureName[] = {
ASSET_HikariTextureName
};
NJS_TEXNAME boss_last2_star_trail_texture_descriptors[] = {
#include "assets/Boss_Last2D/boss_last2_star_trail_texture_descriptors.inc"
    { boss_last2_star_trail_texture_descriptors_fields_0(HikariTextureName) },
};
NJS_TEXLIST BossLast2StarTrailTextureList = {
#include "assets/Boss_Last2D/BossLast2StarTrailTextureList.inc"
    BossLast2StarTrailTextureList_fields_0(boss_last2_star_trail_texture_descriptors)
};
f32 BossLast2StarTrailFloatValue_01 =
ASSET_BossLast2StarTrailFloatValue_01
;
f32 BossLast2StarTrailFloatValue_02 =
ASSET_BossLast2StarTrailFloatValue_02
;
char boss_last2_hosi_exec_name[] = {
ASSET_boss_last2_hosi_exec_name
};
f32 BossLast2StarTrailFloatValue_03 =
ASSET_BossLast2StarTrailFloatValue_03
;
f32 BossLast2StarTrailFloatValue_04 =
ASSET_BossLast2StarTrailFloatValue_04
;
f32 BossLast2StarTrailFloatValue_05 =
ASSET_BossLast2StarTrailFloatValue_05
;
f32 BossLast2StarTrailFloatValue_06 =
ASSET_BossLast2StarTrailFloatValue_06
;
u32 BossLast2StarTrailUnsignedWord =
ASSET_BossLast2StarTrailUnsignedWord
;

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
void late_BeginParticleQuads(int);
void late_EndParticleQuads(void);
void late_DrawParticleList(const NJS_POINT3 *, s32, f32, f32, f32, u32, s32);
void HosiExec(task *);
void HosiExec_DisplayDelayed(task *);
void HosiExec_Destroy(task *);

void BL2GetStarFieldCenter(NJS_POINT3 *center, s32 player)
{
    NJS_POINT3 point;
    point.x = point.y = 0.0f;
    point.z = -BossLast2StarTrailFloatValue_01;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, pCameraLocations[player]->ang.y);
    njRotateX(NULL, pCameraLocations[player]->ang.x);
    njCalcPoint(NULL, &point, &point);
    njPopMatrixEx();
    center->x = point.x + pCameraLocations[player]->pos.x;
    center->y = point.y + pCameraLocations[player]->pos.y;
    center->z = point.z + pCameraLocations[player]->pos.z;
}

void GetStarTrailRandomPoint(NJS_POINT3 *point, f32 radius, u8 mode)
{
    if (mode) {
        point->x = 0.0f;
        point->y = radius - 30.0f * ((1.0f / 32768.0f) * rand());
        point->z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, (Angle)(182.04445f * (360.0f * ((1.0f / 32768.0f) * rand()))));
        njRotateX(NULL, (Angle)(182.04445f * (360.0f * ((1.0f / 32768.0f) * rand()))));
        njCalcPoint(NULL, point, point);
        njPopMatrix(1);
    } else {
        do {
            point->x = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
            point->y = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
            point->z = 2.0f * (radius * ((1.0f / 32768.0f) * rand() - 0.5f));
        } while (njScalor(point) > radius);
    }
}

task *CreateBL2Hosi(s32 player, s32 count, task **handle)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_1, HosiExec, boss_last2_hosi_exec_name);
    taskwk *work;
    int i;

    if (tp) {
        work = tp->twp;
        BL2GetStarFieldCenter(&work->pos, player);
        work->btimer = (u8)player;
        tp->mwp = syCalloc(1, sizeof(TrailMotion));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((TrailMotion *)tp->mwp)->points = syCalloc(count, sizeof(NJS_POINT3));
        if (!((TrailMotion *)tp->mwp)->points) {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = HosiExec_DisplayDelayed;
        tp->exec = HosiExec;
        tp->dest = HosiExec_Destroy;
        ((TrailMotion *)tp->mwp)->count = count;
        for (i = 0; i < count; ++i) {
            GetStarTrailRandomPoint(&((TrailMotion *)tp->mwp)->points[i], BossLast2StarTrailFloatValue_01, 0);
        }
        ((TrailMotion *)tp->mwp)->handle = handle;
        if (handle)
            *handle = tp;
        return tp;
    }
    return NULL;
}

void HosiExec(task *tp)
{
    f32 x;
    f32 y;
    f32 z;
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    NJS_POINT3 delta;

    BL2GetStarFieldCenter(&position, work->btimer);
    if (!sa2GameState.timeStopMask) {
        delta.x = BossLast2StarTrailFloatValue_03 + (-position.x + work->pos.x);
        delta.y = BossLast2StarTrailFloatValue_04 + (-position.y + work->pos.y);
        delta.z = BossLast2StarTrailFloatValue_05 + (-position.z + work->pos.z);
    } else {
        delta.x = -position.x + work->pos.x;
        delta.y = -position.y + work->pos.y;
        delta.z = -position.z + work->pos.z;
    }
    work->pos = position;
    if (!tp->twp->mode) {
        if (!(njScalor(&delta) > 100.0f)) {
            TrailMotion *motion = (TrailMotion *)tp->mwp;
            int count = motion->count;
            NJS_POINT3 *point = motion->points;
            f32 dx = delta.x * BossLast2StarTrailFloatValue_06;
            f32 dy = delta.y * BossLast2StarTrailFloatValue_06;
            f32 dz = delta.z * BossLast2StarTrailFloatValue_06;
            int i;

            for (i = 0; i < count; ++i, ++point) {
                x = point->x, y = point->y, z = point->z;
                x += dx;
                y += dy;
                z += dz;
                if (z * z + (x * x + y * y) > BossLast2StarTrailFloatValue_01 * BossLast2StarTrailFloatValue_01) {
                    point->x = -point->x + dx;
                    point->y = -point->y + dy;
                    point->z = -point->z + dz;
                } else {
                    point->x = x;
                    point->y = y;
                    point->z = z;
                }
            }
        }
    }
}

void HosiExec_DisplayDelayed(task *tp)
{
    taskwk *work = tp->twp;
    if (!work->mode && CurrentCameraNumber == work->btimer) {
        f32 scale;
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&BossLast2StarTrailTextureList);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        scale = BossLast2StarTrailFloatValue_02;
        late_DrawParticleList(((TrailMotion *)tp->mwp)->points, ((TrailMotion *)tp->mwp)->count,
                              0.0f, scale, scale, BossLast2StarTrailUnsignedWord, 0);
        late_EndParticleQuads();
        njPopMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void HosiExec_Destroy(task *tp)
{
    task **handle = ((TrailMotion *)tp->mwp)->handle;
    if (handle && *handle == tp)
        *handle = NULL;
    if (tp->mwp) {
        if (((TrailMotion *)tp->mwp)->points) {
            syFree(((TrailMotion *)tp->mwp)->points);
            ((TrailMotion *)tp->mwp)->points = NULL;
        }
        syFree(tp->mwp);
        tp->mwp = NULL;
    }
}
