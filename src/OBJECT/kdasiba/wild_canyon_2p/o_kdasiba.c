
/** Platforms that materialize when activated and bob while carrying players. */

#include "OBJECT/o_kdasiba.h"
void ObjectKDasiba(task *tp)
{
    taskwk *twp = tp->twp;
    KDasibaWork *work;
    u32 flags;
    f32 radius;
    NJS_POINT3 target;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(KDasibaWork));
    if (tp->mwp) {
        twp->btimer = (int)(30.0f * (0.000030517578125f * (float)rand())) & 255;
        tp->disp = 0;
        tp->exec = KDasibaExecutor;
        tp->dest = KDasibaDestructor;
        twp->smode = 0;
        work = KDASIBA_WORK(tp);
        work->solid = KDasibaCollision;
        work->solid.evalflags &= ~3u;
        work->solid.ang.y = twp->ang.y;
        work->solid.ang.z = 0;
        work->solid.ang.x = 0;
        work->solid.pos.x = twp->pos.x;
        work->solid.pos.y = twp->pos.y;
        work->solid.pos.z = twp->pos.z;
        flags = 0x08000001;
        radius = 5.0f + work->solid.model->r;
        if (radius > 200.0f) { }
        else if (radius > 100.0f) flags |= 0x20000000;
        else if (radius > 30.0f) flags |= 0x40000000;
        else flags |= 0x60000000;
        LandAddMobileEntry(flags, tp, &work->solid);
        if (InteractionGCGetState((twp->ang.x & 15) % 8) == 1 &&
            InteractionGCGetPosition((twp->ang.x & 15) % 8, &target)) {
            twp->wtimer = 0;
            tp->disp = 0;
            tp->disp_sort = KDasibaDisplayerSort;
            twp->smode = 2;
            KDASIBA_WORK(tp)->opacity = 1.0f;
        }
    }
}

void KDasibaDestructor(task *tp)
{
    /* Keep the owner with the current unregister allocation; reload it for free. */
    struct { task *owner;
    KDasibaWork *work; } release;
    release.owner = tp;
    release.work = KDASIBA_WORK(release.owner);
    if (release.work->solid.model) LandRemoveMobileEntry(release.owner, release.work);
    syFree(release.owner->mwp);
    release.owner->mwp = 0;
}
/** Delay the platform reveal by its distance from the trigger, then keep its bobbing collision in sync with riders. */
void KDasibaExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    KDasibaWork *work;
    NJS_POINT3 target;
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    /* Values consumed by the trigger delay and collision displacement paths. */
    struct {
        f32 delay;
        f32 y;
        f32 shift;
    } animation;
    if (CheckRangeOut(tp)) return;
    switch (twp->smode) {
    case 0:
        if (InteractionGCGetState((twp->ang.x & 15) % 8) == 1 &&
            InteractionGCGetPosition((twp->ang.x & 15) % 8, &target)) {
            animation.delay = 0.8f * njDistanceP2P(&twp->pos, &target);
            if (animation.delay > 160.0f) animation.delay = 160.0f;
            twp->wtimer = (short)animation.delay;
            twp->smode = 1;
        }
        break;
    case 1:
        if (twp->wtimer < 30 && 0.000030517578125f * (float)rand() < 0.9f) {
            point.x = 35.0f * (0.000030517578125f * (float)rand());
            point.y = 5.0f * (0.000030517578125f * (float)rand());
            point.z = 0.0f;
            njPushMatrix(0);
            njUnitMatrix(0);
            njTranslate(0, twp->pos.x, twp->pos.y, twp->pos.z);
            njRotateY(0, (int)(182.04444885253906f * (360.0f * (0.000030517578125f * (float)rand()))));
            njCalcPoint(0, &point, &point);
            njPopMatrix(1);
            velocity.x = 0.2f * (0.000030517578125f * (float)rand() - 0.5f);
            velocity.y = 0.000030517578125f * (float)rand() - 0.5f;
            velocity.z = 0.2f * (0.000030517578125f * (float)rand() - 0.5f);
            SineParticleCreate(&point, &velocity, 1.5f);
        }
        if (!twp->wtimer--) {
            tp->disp_sort = KDasibaDisplayerSort;
            tp->disp = 0;
            twp->smode = 2;
            KDASIBA_WORK(tp)->opacity = 0.0f;
            SE_Call(0x100B, 0, 0, 0);
        }
        break;
    case 2:
        KDASIBA_WORK(tp)->opacity += 0.0125f;
        if (KDASIBA_WORK(tp)->opacity > 1.0f) {
            KDASIBA_WORK(tp)->opacity = 1.0f;
            twp->smode = 3;
            tp->disp = KDasibaDisplayer;
            tp->disp_sort = 0;
        }
        break;
    case 3:
        break;
    }
    if (twp->smode == 2 || twp->smode == 3)
        KDASIBA_WORK(tp)->bob = KDasibaBobAmplitude * njSin((u32)KDasibaPhaseStep * (sa2GameState.stageFrameCount + twp->btimer));
    work = KDASIBA_WORK(tp);
    if (work->solid.model) {
        animation.y = twp->pos.y + work->bob;
        animation.shift = animation.y - work->solid.pos.y;
        tp->fwp[0].pos_spd.y = animation.shift;
        tp->fwp[1].pos_spd.y = animation.shift;
        work->solid.pos.y = animation.y;
        if (twp->smode && EitherPlayerWithinSphere(&work->solid.pos, 5.0f + work->solid.model->r))
            twp->flag |= 0x100;
        else twp->flag &= ~0x100;
    }
}

void KDasibaDisplayer(task *tp)
{
    taskwk *twp = tp->twp;
    Angle3 angles;
    NJS_POINT3 position = twp->pos;
    position.y += KDASIBA_WORK(tp)->bob;
    angles.x = 0;
    angles.y = twp->ang.y;
    angles.z = 0;
    njSetTexture(&KDasibaTextures);
    OnControl3D(0x2400);
    njPushMatrix(0);
    njTranslateEx(&position);
    njRotateY(0, twp->ang.y);
    SelectShadowTextures(255, &position, KDasibaModel.r);
    gjSetTexMtx(&position, &angles);
    gjDrawModel(&KDasibaModel);
    ClearShadowTextureState();
    njPopMatrix(1);
    OffControl3D(0x2400);
}
/** Fade in the platform on the sorted pass until it is ready for normal drawing. */
void KDasibaDisplayerSort(task *tp)
{
    taskwk *twp = tp->twp;
    OnControl3D(0x2400);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(255, 0xA00);
    constant_material_set(KDASIBA_WORK(tp)->opacity, 1.0f, 1.0f, 1.0f);
    njSetTexture(&KDasibaTextures);
    njPushMatrix(0);
    njTranslate(0, twp->pos.x, twp->pos.y + KDASIBA_WORK(tp)->bob, twp->pos.z);
    njRotateY(0, twp->ang.y);
    njCnkDrawDirectModel(&KDasibaChunkModel);
    njPopMatrix(1);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    OffControl3D(0x2400);
}




#include "src/STAGE/stg41_wild_canyon_2p/assets/kdasiba_ginja_models.inc"




#include "assets/stg25D/kdasiba_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(NJS_MESHSET_GC24, 24);

size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
extern char mad_space_2p_sikake_fixture_and_solid_models_sikake_22_64_texture_name_01[13];
extern char mad_space_2p_sikake_fixture_and_solid_models_sikake_31_128_texture_name_01[14];
extern char mad_space_2p_sikake_fixture_and_solid_models_sikake_32_64_name[13];
extern NJS_POINT3 mad_space_2p_sikake_fixture_and_solid_models_positions[16];
extern NJS_VECTOR mad_space_2p_sikake_fixture_and_solid_models_normals_01[16];
extern NJS_TEX mad_space_2p_sikake_fixture_and_solid_models_uvs_02[40];
extern GJS_ARRAY mad_space_2p_sikake_fixture_and_solid_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_sikake_fixture_and_solid_models_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_sikake_fixture_and_solid_models_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_sikake_fixture_and_solid_models_mesh_materials_02[1];
extern Uint8 mad_space_2p_sikake_fixture_and_solid_models_display_list[64];
extern Uint8 mad_space_2p_sikake_fixture_and_solid_models_display_list_01[64];
extern Uint8 mad_space_2p_sikake_fixture_and_solid_models_display_list_02[96];
extern GJS_MESHSET mad_space_2p_sikake_fixture_and_solid_models_mesh_sets[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME mad_space_2p_sikake_fixture_and_solid_models_texture_names_01[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 shared_kdasiba_models_signed_halfwords[154];
extern CnkNormalStream16 KDasibaChunkModel_vertices;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL shared_sikake_fixture_and_solid_models_ninja_materials_copy[1];
extern Sint16 shared_sikake_fixture_and_solid_models_indices_copy[50];
extern NJS_MESHSET_GC24 shared_sikake_fixture_and_solid_models_mesh_sets_copy[1];
extern NJS_POINT3 shared_sikake_fixture_and_solid_models_points_copy[16];
extern NJS_VECTOR shared_sikake_fixture_and_solid_models_vectors_copy[16];
extern NJS_MODEL shared_sikake_fixture_and_solid_models_ninja_models_copy;
extern NJS_OBJECT KDasibaCollision;

/* string. */
Sint16 shared_kdasiba_models_signed_halfwords[154] = {
ASSET_shared_kdasiba_models_signed_halfwords
};

/* chunk_vertices. */
CnkNormalStream16 KDasibaChunkModel_vertices = {
ASSET_lbl_50_data_41CF4
};

/* model. */
NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg16D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&KDasibaChunkModel_vertices, shared_kdasiba_models_signed_halfwords)
};

/* basic_material. */
NJS_MATERIAL shared_sikake_fixture_and_solid_models_ninja_materials_copy[1] = {
ASSET_shared_sikake_fixture_and_solid_models_ninja_materials_copy
};

/* basic_indices. */
Sint16 shared_sikake_fixture_and_solid_models_indices_copy[50] = {
ASSET_shared_sikake_fixture_and_solid_models_indices_copy
};

/* basic_meshset. */
NJS_MESHSET_GC24 shared_sikake_fixture_and_solid_models_mesh_sets_copy[1] = {
#include "assets/stg16D/shared_sikake_fixture_and_solid_models_mesh_sets_copy.inc"
    { shared_sikake_fixture_and_solid_models_mesh_sets_copy_fields_0(shared_sikake_fixture_and_solid_models_indices_copy, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 shared_sikake_fixture_and_solid_models_points_copy[16] = {
ASSET_shared_sikake_fixture_and_solid_models_points_copy
};

/* normals. */
NJS_VECTOR shared_sikake_fixture_and_solid_models_vectors_copy[16] = {
ASSET_shared_sikake_fixture_and_solid_models_vectors_copy
};

/* model. */
NJS_MODEL shared_sikake_fixture_and_solid_models_ninja_models_copy = {
#include "assets/stg16D/shared_sikake_fixture_and_solid_models_ninja_models_copy.inc"
    shared_sikake_fixture_and_solid_models_ninja_models_copy_fields_0(shared_sikake_fixture_and_solid_models_points_copy, shared_sikake_fixture_and_solid_models_vectors_copy, (NJS_MESHSET*)&shared_sikake_fixture_and_solid_models_mesh_sets_copy, shared_sikake_fixture_and_solid_models_ninja_materials_copy)
};

/* object. */
NJS_OBJECT KDasibaCollision = {
#include "assets/stg16D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&shared_sikake_fixture_and_solid_models_ninja_models_copy, NULL, NULL)
};
