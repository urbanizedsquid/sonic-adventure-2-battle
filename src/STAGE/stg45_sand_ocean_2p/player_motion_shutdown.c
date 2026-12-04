#include "assets/stg45D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njcollision.h>
#include <MAIN/game_state.h>
#include <MAIN/player_common_local.h>
#include <OBJECT/gc_mobile_land_api.h>

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);
extern char sand_ocean_2p_model_kd_so_hasira4_texture_name[14];
extern char sand_ocean_2p_model_kd_so_hasira5_texture_name[14];
extern char sand_ocean_2p_model_kd_so_kabe1_texture_name[12];
extern char sand_ocean_2p_model_kd_so_kabe2_texture_name[12];
extern char sand_ocean_2p_model_kd_so_kabe4_texture_name[12];
extern char sand_ocean_2p_model_kd_so_kage1_texture_name[12];
extern char sand_ocean_2p_model_kd_so_kage2_texture_name[12];
extern NJS_TEXNAME sand_ocean_2p_model_texture_descriptors[7];
extern NJS_TEXLIST SandOcean2pModelTextureList;
extern NJS_POINT3 sand_ocean_2p_model_positions_01[199];
extern Uint32 sand_ocean_2p_model_colors_01[199];
extern NJS_TEX sand_ocean_2p_model_uvs_02[304];
extern GJS_ARRAY sand_ocean_2p_model_vertex_components[4];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_01[10];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_01_01[1];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_02[1];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_03[1];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_04[1];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_05[1];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_06[1];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_07[1];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_08[2];
extern Uint8 sand_ocean_2p_model_display_list_01[416];
extern Uint8 sand_ocean_2p_model_display_list_01_01[192];
extern Uint8 sand_ocean_2p_model_display_list_02[64];
extern Uint8 sand_ocean_2p_model_display_list_03[96];
extern Uint8 sand_ocean_2p_model_display_list_04[96];
extern Uint8 sand_ocean_2p_model_display_list_05[96];
extern Uint8 sand_ocean_2p_model_display_list_06[32];
extern Uint8 sand_ocean_2p_model_display_list_07[96];
extern Uint8 sand_ocean_2p_model_display_list_08[96];
extern GJS_MESHSET sand_ocean_2p_model_opaque_mesh_sets[9];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials[10];
extern GJS_MATERIAL sand_ocean_2p_model_mesh_materials_01_02[2];
extern Uint8 sand_ocean_2p_model_display_list[128];
extern Uint8 sand_ocean_2p_model_display_list_01_02[96];
extern GJS_MESHSET sand_ocean_2p_model_transparent_mesh_sets[2];
extern GJS_MODEL SandOcean2pModelModel_01;
extern NJS_MATERIAL sand_ocean_2p_model_materials_01[1];
extern Sint16 SandOcean2pModelSignedShortValues_01[68];
extern NJS_MESHSET_GC24 sand_ocean_2p_model_mesh_sets_01[1];
extern NJS_POINT3 sand_ocean_2p_model_positions_02[44];
extern NJS_VECTOR sand_ocean_2p_model_normals_01[44];
extern NJS_MODEL SandOcean2pModelModel_02;
extern NJS_OBJECT SandOcean2pModelObject_01;
extern NJS_MATERIAL sand_ocean_2p_model_materials_02[1];
extern Sint16 SandOcean2pModelSignedShortValues_02[76];
extern NJS_MESHSET_GC24 sand_ocean_2p_model_mesh_sets_02[1];
extern NJS_POINT3 sand_ocean_2p_model_positions_03[48];
extern NJS_VECTOR sand_ocean_2p_model_normals_02[48];
extern NJS_MODEL SandOcean2pModelModel_03;
extern NJS_OBJECT SandOcean2pModelObject_02;
extern Sint16 sand_ocean_2p_model_polygons[78];
extern CnkDiffuseStream13 sand_ocean_2p_model_vertices;
extern NJS_CNK_MODEL SandOcean2pModelModel_04;

char sand_ocean_2p_model_kd_so_hasira4_texture_name[14] __attribute__((aligned(4))) = "kd_so_hasira4";

char sand_ocean_2p_model_kd_so_hasira5_texture_name[14] __attribute__((aligned(4))) = "kd_so_hasira5";

char sand_ocean_2p_model_kd_so_kabe1_texture_name[12] __attribute__((aligned(4))) = "kd_so_kabe1";

char sand_ocean_2p_model_kd_so_kabe2_texture_name[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_2p_model_kd_so_kabe4_texture_name[12] __attribute__((aligned(4))) = "kd_so_kabe4";

char sand_ocean_2p_model_kd_so_kage1_texture_name[12] __attribute__((aligned(4))) = "kd_so_kage1";

char sand_ocean_2p_model_kd_so_kage2_texture_name[12] __attribute__((aligned(4))) = "kd_so_kage2";

NJS_TEXNAME sand_ocean_2p_model_texture_descriptors[7] = {
#include "assets/stg45D/sand_ocean_2p_model_texture_descriptors.inc"
    { sand_ocean_2p_model_texture_descriptors_fields_0(sand_ocean_2p_model_kd_so_hasira4_texture_name) },
    { sand_ocean_2p_model_texture_descriptors_fields_1(sand_ocean_2p_model_kd_so_hasira5_texture_name) },
    { sand_ocean_2p_model_texture_descriptors_fields_2(sand_ocean_2p_model_kd_so_kabe1_texture_name) },
    { sand_ocean_2p_model_texture_descriptors_fields_3(sand_ocean_2p_model_kd_so_kabe2_texture_name) },
    { sand_ocean_2p_model_texture_descriptors_fields_4(sand_ocean_2p_model_kd_so_kabe4_texture_name) },
    { sand_ocean_2p_model_texture_descriptors_fields_5(sand_ocean_2p_model_kd_so_kage1_texture_name) },
    { sand_ocean_2p_model_texture_descriptors_fields_6(sand_ocean_2p_model_kd_so_kage2_texture_name) },
};

NJS_TEXLIST SandOcean2pModelTextureList = {
#include "assets/stg45D/SandOcean2pModelTextureList.inc"
    SandOcean2pModelTextureList_fields_0(sand_ocean_2p_model_texture_descriptors)
};

NJS_POINT3 sand_ocean_2p_model_positions_01[199] = {
ASSET_sand_ocean_2p_model_positions_01
};

Uint32 sand_ocean_2p_model_colors_01[199] = {
ASSET_sand_ocean_2p_model_colors_01
};

NJS_TEX sand_ocean_2p_model_uvs_02[304] = {
ASSET_sand_ocean_2p_model_uvs_02
};

GJS_ARRAY sand_ocean_2p_model_vertex_components[4] = {
#include "assets/stg45D/sand_ocean_2p_model_vertex_components.inc"
    { sand_ocean_2p_model_vertex_components_fields_0(sand_ocean_2p_model_positions_01) },
    { sand_ocean_2p_model_vertex_components_fields_1(sand_ocean_2p_model_colors_01) },
    { sand_ocean_2p_model_vertex_components_fields_2(sand_ocean_2p_model_uvs_02) },
    { sand_ocean_2p_model_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_01[10] = {
ASSET_sand_ocean_2p_model_mesh_materials_01
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_01_01[1] = {
ASSET_sand_ocean_2p_model_mesh_materials_01_01
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_02[1] = {
ASSET_sand_ocean_2p_model_mesh_materials_02
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_03[1] = {
ASSET_sand_ocean_2p_model_mesh_materials_03
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_04[1] = {
ASSET_sand_ocean_2p_model_mesh_materials_04
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_05[1] = {
ASSET_sand_ocean_2p_model_mesh_materials_05
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_06[1] = {
ASSET_sand_ocean_2p_model_mesh_materials_06
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_07[1] = {
ASSET_sand_ocean_2p_model_mesh_materials_07
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_08[2] = {
ASSET_sand_ocean_2p_model_mesh_materials_08
};

Uint8 sand_ocean_2p_model_display_list_01[416] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_01
};

Uint8 sand_ocean_2p_model_display_list_01_01[192] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_01_01
};

Uint8 sand_ocean_2p_model_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_02
};

Uint8 sand_ocean_2p_model_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_03
};

Uint8 sand_ocean_2p_model_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_04
};

Uint8 sand_ocean_2p_model_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_05
};

Uint8 sand_ocean_2p_model_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_06
};

Uint8 sand_ocean_2p_model_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_07
};

Uint8 sand_ocean_2p_model_display_list_08[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_08
};

GJS_MESHSET sand_ocean_2p_model_opaque_mesh_sets[9] = {
#include "assets/stg45D/sand_ocean_2p_model_opaque_mesh_sets.inc"
    { sand_ocean_2p_model_opaque_mesh_sets_fields_0(sand_ocean_2p_model_mesh_materials_01, sand_ocean_2p_model_display_list_01) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_1(sand_ocean_2p_model_mesh_materials_01_01, sand_ocean_2p_model_display_list_01_01) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_2(sand_ocean_2p_model_mesh_materials_02, sand_ocean_2p_model_display_list_02) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_3(sand_ocean_2p_model_mesh_materials_03, sand_ocean_2p_model_display_list_03) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_4(sand_ocean_2p_model_mesh_materials_04, sand_ocean_2p_model_display_list_04) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_5(sand_ocean_2p_model_mesh_materials_05, sand_ocean_2p_model_display_list_05) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_6(sand_ocean_2p_model_mesh_materials_06, sand_ocean_2p_model_display_list_06) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_7(sand_ocean_2p_model_mesh_materials_07, sand_ocean_2p_model_display_list_07) },
    { sand_ocean_2p_model_opaque_mesh_sets_fields_8(sand_ocean_2p_model_mesh_materials_08, sand_ocean_2p_model_display_list_08) },
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials[10] = {
ASSET_sand_ocean_2p_model_mesh_materials
};

GJS_MATERIAL sand_ocean_2p_model_mesh_materials_01_02[2] = {
ASSET_sand_ocean_2p_model_mesh_materials_01_02
};

Uint8 sand_ocean_2p_model_display_list[128] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list
};

Uint8 sand_ocean_2p_model_display_list_01_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_model_display_list_01_02
};

GJS_MESHSET sand_ocean_2p_model_transparent_mesh_sets[2] = {
#include "assets/stg45D/sand_ocean_2p_model_transparent_mesh_sets.inc"
    { sand_ocean_2p_model_transparent_mesh_sets_fields_0(sand_ocean_2p_model_mesh_materials, sand_ocean_2p_model_display_list) },
    { sand_ocean_2p_model_transparent_mesh_sets_fields_1(sand_ocean_2p_model_mesh_materials_01_02, sand_ocean_2p_model_display_list_01_02) },
};

GJS_MODEL SandOcean2pModelModel_01 = {
#include "assets/stg45D/SandOcean2pModelModel_01.inc"
    SandOcean2pModelModel_01_fields_0(sand_ocean_2p_model_vertex_components, NULL, sand_ocean_2p_model_opaque_mesh_sets, sand_ocean_2p_model_transparent_mesh_sets)
};

NJS_MATERIAL sand_ocean_2p_model_materials_01[1] = {
ASSET_sand_ocean_2p_model_materials_01
};

Sint16 SandOcean2pModelSignedShortValues_01[68] = {
ASSET_SandOcean2pModelSignedShortValues_01
};

NJS_MESHSET_GC24 sand_ocean_2p_model_mesh_sets_01[1] = {
#include "assets/stg45D/sand_ocean_2p_model_mesh_sets_01.inc"
    { sand_ocean_2p_model_mesh_sets_01_fields_0(SandOcean2pModelSignedShortValues_01, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_model_positions_02[44] = {
ASSET_sand_ocean_2p_model_positions_02
};

NJS_VECTOR sand_ocean_2p_model_normals_01[44] = {
ASSET_sand_ocean_2p_model_normals_01
};

NJS_MODEL SandOcean2pModelModel_02 = {
#include "assets/stg45D/SandOcean2pModelModel_02.inc"
    SandOcean2pModelModel_02_fields_0(sand_ocean_2p_model_positions_02, sand_ocean_2p_model_normals_01, (NJS_MESHSET *)&sand_ocean_2p_model_mesh_sets_01, sand_ocean_2p_model_materials_01)
};

NJS_OBJECT SandOcean2pModelObject_01 = {
#include "assets/stg45D/SandOcean2pModelObject_01.inc"
    SandOcean2pModelObject_01_fields_0(&SandOcean2pModelModel_02, NULL, NULL)
};

NJS_MATERIAL sand_ocean_2p_model_materials_02[1] = {
ASSET_sand_ocean_2p_model_materials_02
};

Sint16 SandOcean2pModelSignedShortValues_02[76] = {
ASSET_SandOcean2pModelSignedShortValues_02
};

NJS_MESHSET_GC24 sand_ocean_2p_model_mesh_sets_02[1] = {
#include "assets/stg45D/sand_ocean_2p_model_mesh_sets_02.inc"
    { sand_ocean_2p_model_mesh_sets_02_fields_0(SandOcean2pModelSignedShortValues_02, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_model_positions_03[48] = {
ASSET_sand_ocean_2p_model_positions_03
};

NJS_VECTOR sand_ocean_2p_model_normals_02[48] = {
ASSET_sand_ocean_2p_model_normals_02
};

NJS_MODEL SandOcean2pModelModel_03 = {
#include "assets/stg45D/SandOcean2pModelModel_03.inc"
    SandOcean2pModelModel_03_fields_0(sand_ocean_2p_model_positions_03, sand_ocean_2p_model_normals_02, (NJS_MESHSET *)&sand_ocean_2p_model_mesh_sets_02, sand_ocean_2p_model_materials_02)
};

NJS_OBJECT SandOcean2pModelObject_02 = {
#include "assets/stg45D/SandOcean2pModelObject_02.inc"
    SandOcean2pModelObject_02_fields_0(&SandOcean2pModelModel_03, NULL, NULL)
};

Sint16 sand_ocean_2p_model_polygons[78] = {
ASSET_sand_ocean_2p_model_polygons
};

CnkDiffuseStream13 sand_ocean_2p_model_vertices = {
ASSET_sand_ocean_2p_model_vertices
};

NJS_CNK_MODEL SandOcean2pModelModel_04 = {
#include "assets/stg45D/SandOcean2pModelModel_04.inc"
    SandOcean2pModelModel_04_fields_0((Sint32 *)&sand_ocean_2p_model_vertices, sand_ocean_2p_model_polygons)
};

extern NJS_OBJECT SandOcean2pModelObject_01;
void ObjectKaitenExec(task *);
void ObjectKaitenDisp(task *);
void ObjectKaitenChildInit(task *);
void ReleaseTaskMobileLandObject(task *);
static_assert(offsetof(NJS_OBJECT, ang.y) == 0x18);
extern s32 SandOcean2pModelSignedWord_01;
extern s32 SandOcean2pModelSignedWord_02;
extern f32 SandOcean2pModelFloatValue;
extern NJS_OBJECT SandOcean2pModelObject_02;
extern NJS_CNK_MODEL SandOcean2pModelModel_04;
extern GJS_MODEL SandOcean2pModelModel_01;
extern NJS_TEXLIST SandOcean2pModelTextureList;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_04;
s32 CheckRangeOut(task *);
extern void RotatePlanarPoint(f32, f32, int, f32 *, f32 *);
extern void OnControl3D(u32);
extern void OffControl3D(u32);
extern void SelectShadowTextures(int, const NJS_POINT3 *, f32);
extern void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
extern void DrawUniformScaledGinjaModel(GJS_MODEL *, f32);
extern void DrawUniformScaledDirectChunkModel(NJS_CNK_MODEL *, f32);
extern void ClearShadowTextureState(void);
extern void SaveControl3D(void);
extern void gjSetChunkBlendFlags(int);
extern void LoadControl3D(void);
extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
extern void ObjectKaitenChildDisp(task *);
extern void MobileLandChildFollowParent(task *);
extern void ObjectKaitenChildDest(task *);
#define ROTATION_DELTA(tp) (((tp)->twp->ang.z & 1) ? -(tp)->twp->ang.x : (tp)->twp->ang.x)
void ObjectKaiten(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    if (CheckRangeOut(tp))
        return;
    if (CreateChildTask(LEV_6, ObjectKaitenChildInit, tp)) {
        tp->disp = ObjectKaitenDisp;
        tp->exec = ObjectKaitenExec;
        tp->dest = ReleaseTaskMobileLandObject;
        tp->work.l = work->ang.y + ((u32)sa2GameState.stageFrameCount) * ROTATION_DELTA(tp);
        object = LandAllocMobileObject();
        *object = SandOcean2pModelObject_01;
        tp->awp = (void *)object;
        object->evalflags &= ~7;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f + tp->twp->scl.x;
        object->ang.x = 0;
        object->ang.y = tp->work.l;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x28000001, tp, object);
    }
}

void ReleaseTaskMobileLandObject(task *object)
{
    if ( object -> awp ) {
        LandRemoveMobileEntry( object ,  object -> awp );
        LandFreeMobileObject( object -> awp );
    }
     object -> awp  = 0;
}


/** Rotates the platform and applies the corresponding movement to riders in both player slots. */
void ObjectKaitenExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    s32 angular;
    taskwk **firstSlot;
    taskwk **secondSlot;
    f32 x;
    f32 z;
    NJS_POINT3 soundPosition;
    if (CheckRangeOut(tp))
        return;
    tp->work.l = work->ang.y + ((u32)sa2GameState.stageFrameCount) * ROTATION_DELTA(tp);
    object = (NJS_OBJECT *)tp->awp;
    if (tp->twp->ang.z & 1)
        angular = -tp->twp->ang.x;
    else
        angular = tp->twp->ang.x;
    firstSlot = playertwp;
    RotatePlanarPoint((*firstSlot)->pos.x - work->pos.x, (*firstSlot)->pos.z - work->pos.z, angular, &x,
               &z);
    tp->fwp[0].pos_spd.x = x - ((*firstSlot)->pos.x - work->pos.x);
    tp->fwp[0].pos_spd.y = 0.0f;
    tp->fwp[0].pos_spd.z = z - ((*firstSlot)->pos.z - work->pos.z);
    tp->fwp[0].ang_spd.x = tp->fwp[1].ang_spd.x = 0;
    tp->fwp[0].ang_spd.y = tp->fwp[1].ang_spd.y = -angular;
    tp->fwp[0].ang_spd.z = tp->fwp[1].ang_spd.z = 0;
    secondSlot = firstSlot + 1;
    RotatePlanarPoint((*secondSlot)->pos.x - work->pos.x, (*secondSlot)->pos.z - work->pos.z, angular, &x,
               &z);
    tp->fwp[1].pos_spd.x = x - ((*secondSlot)->pos.x - work->pos.x);
    tp->fwp[1].pos_spd.y = 0.0f;
    tp->fwp[1].pos_spd.z = z - ((*secondSlot)->pos.z - work->pos.z);
    object->ang.y = tp->work.l;
    if (EitherPlayerWithinSphere(&object->pos, 15.0f + 150.0f * (1.0f + tp->twp->scl.x)))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
    soundPosition = work->pos;
    soundPosition.y += 10.0f * (1.0f + tp->twp->scl.x);
    SE_CallV2_Timer(1, tp, 1, (s16)SandOcean2pModelSignedWord_01, 15, &soundPosition);
    if (njDistanceP2P(&playertwp[0]->pos, &soundPosition) < SandOcean2pModelFloatValue ||
        njDistanceP2P(&(*secondSlot)->pos, &soundPosition) < SandOcean2pModelFloatValue)
        SE_CallV2_Timer(2, (u8 *)tp + 1, 1, (s16)SandOcean2pModelSignedWord_02, 15, &soundPosition);
}

void ObjectKaitenDisp(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 angle;
    NJS_POINT3 translation;
    s16 *material = SandOcean2pModelModel_04.plist + 7;
    *material = (*material & 0xC000) | (((u32)sa2GameState.stageFrameCount) & 15);
    OnControl3D(0x2400);
    njPushMatrixEx();
    angle.x = angle.z = 0;
    angle.y = tp->work.l;
    njTranslateEx(&work->pos);
    njRotateY(NULL, tp->work.l);
    njSetTexture(&SandOcean2pModelTextureList);
    SelectShadowTextures(255, &work->pos, 150.0f);
    gjSetTexMtx(&work->pos, &angle);
    DrawUniformScaledGinjaModel(&SandOcean2pModelModel_01, 1.0f + tp->twp->scl.x);
    ClearShadowTextureState();
    njGetTranslation(NULL, &translation);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&translation);
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(&sand_ocean_2p_vertex_texture_list_04);
    DrawUniformScaledDirectChunkModel(&SandOcean2pModelModel_04, 1.0f + tp->twp->scl.x);
    LoadControl3D();
    njPopMatrixEx();
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void ObjectKaitenChildInit(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    NJS_OBJECT *object;
    work->pos = parent->twp->pos;
    work->ang = parent->twp->ang;
    work->scl = parent->twp->scl;
    tp->disp = ObjectKaitenChildDisp;
    tp->exec = MobileLandChildFollowParent;
    tp->dest = ObjectKaitenChildDest;
    object = LandAllocMobileObject();
    tp->awp = (void *)object;
    *object = SandOcean2pModelObject_02;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = 1.0f + tp->twp->scl.x;
    object->ang.x = 0;
    object->ang.y = parent->work.l;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x29000001, tp, object);
}

void ObjectKaitenChildDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}


void MobileLandChildFollowParent(task *tp)
{
    taskwk *twp = tp->twp;
    task *parent = tp->ptp;
    twp->pos = parent->twp->pos;
    twp->ang = parent->twp->ang;
    twp->scl = parent->twp->scl;
    ((NJS_OBJECT *)tp->awp)->ang.y = parent->work.l;
    if (parent->twp->flag & 0x100)
        twp->flag |= 0x100;
    else
        twp->flag &= ~0x100;
}

void ObjectKaitenChildDisp(task *tp) { }

NJS_TEXLIST *SandOcean2pModelTextureListPointers[2] = {
#include "assets/stg45D/SandOcean2pModelTextureListPointers.inc"
    SandOcean2pModelTextureListPointers_fields_0(&SandOcean2pModelTextureList),
};
s32 SandOcean2pModelSignedWord_01 =
ASSET_SandOcean2pModelSignedWord_01
;
s32 SandOcean2pModelSignedWord_02 =
ASSET_SandOcean2pModelSignedWord_02
;
f32 SandOcean2pModelFloatValue =
ASSET_SandOcean2pModelFloatValue
;

#include "assets/stg45D/player_motion_shutdown.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern NJS_MKEY_F sand_ocean_2p_ninja_float_keys_01[2];
extern NJS_MKEY_F sand_ocean_2p_ninja_float_keys_02[2];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_01[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_02[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_03[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_04[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_05[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_06[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_07[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_08[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_09[51];
extern NJS_MKEY_F sand_ocean_2p_ninja_float_keys_03[2];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_10[2];
extern NJS_MKEY_F sand_ocean_2p_ninja_float_keys_04[2];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_11[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_12[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_13[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_14[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_15[59];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_16[64];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_17[64];
extern NJS_MDATA2 SandOcean2pPlayerMotionShutdownMotionTracks_01[33];
extern NJS_MOTION SandOcean2pPlayerMotionShutdownMotion_01;
extern NJS_MKEY_F sand_ocean_2p_ninja_float_keys_05[2];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_18[63];
extern NJS_MKEY_F sand_ocean_2p_ninja_float_keys_06[2];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_19[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_20[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_21[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_22[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_23[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_24[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_25[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_26[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_27[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_28[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_29[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_30[63];
extern NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_31[63];
extern NJS_MDATA2 SandOcean2pPlayerMotionShutdownMotionTracks_02[33];
extern NJS_MOTION SandOcean2pPlayerMotionShutdownMotion_02;

NJS_MKEY_F sand_ocean_2p_ninja_float_keys_01[2] = {
ASSET_sand_ocean_2p_ninja_float_keys_01
};

NJS_MKEY_F sand_ocean_2p_ninja_float_keys_02[2] = {
ASSET_sand_ocean_2p_ninja_float_keys_02
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_01[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_01
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_02[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_02
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_03[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_03
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_04[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_04
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_05[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_05
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_06[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_06
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_07[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_07
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_08[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_08
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_09[51] = {
ASSET_sand_ocean_2p_ninja_angle_keys_09
};

NJS_MKEY_F sand_ocean_2p_ninja_float_keys_03[2] = {
ASSET_sand_ocean_2p_ninja_float_keys_03
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_10[2] = {
ASSET_sand_ocean_2p_ninja_angle_keys_10
};

NJS_MKEY_F sand_ocean_2p_ninja_float_keys_04[2] = {
ASSET_sand_ocean_2p_ninja_float_keys_04
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_11[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_11
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_12[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_12
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_13[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_13
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_14[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_14
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_15[59] = {
ASSET_sand_ocean_2p_ninja_angle_keys_15
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_16[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_16
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_17[64] = {
ASSET_sand_ocean_2p_ninja_angle_keys_17
};

NJS_MDATA2 SandOcean2pPlayerMotionShutdownMotionTracks_01[33] = {
#include "assets/stg45D/SandOcean2pPlayerMotionShutdownMotionTracks_01.inc"
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_0(sand_ocean_2p_ninja_float_keys_01, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_1(sand_ocean_2p_ninja_float_keys_02, sand_ocean_2p_ninja_angle_keys_01) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_2(NULL, sand_ocean_2p_ninja_angle_keys_02) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_3(NULL, sand_ocean_2p_ninja_angle_keys_03) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_4(NULL, sand_ocean_2p_ninja_angle_keys_04) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_5(NULL, sand_ocean_2p_ninja_angle_keys_05) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_6(NULL, sand_ocean_2p_ninja_angle_keys_06) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_7(NULL, sand_ocean_2p_ninja_angle_keys_07) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_8(NULL, sand_ocean_2p_ninja_angle_keys_08) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_9(NULL, sand_ocean_2p_ninja_angle_keys_09) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_10(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_11(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_12(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_13(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_14(sand_ocean_2p_ninja_float_keys_03, sand_ocean_2p_ninja_angle_keys_10) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_15(sand_ocean_2p_ninja_float_keys_04, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_16(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_17(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_18(NULL, sand_ocean_2p_ninja_angle_keys_11) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_19(NULL, sand_ocean_2p_ninja_angle_keys_12) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_20(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_21(NULL, sand_ocean_2p_ninja_angle_keys_13) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_22(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_23(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_24(NULL, sand_ocean_2p_ninja_angle_keys_14) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_25(NULL, sand_ocean_2p_ninja_angle_keys_15) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_26(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_27(NULL, sand_ocean_2p_ninja_angle_keys_16) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_28(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_29(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_30(NULL, sand_ocean_2p_ninja_angle_keys_17) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_31(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_01_fields_32(NULL, NULL) },
};

NJS_MOTION SandOcean2pPlayerMotionShutdownMotion_01 = {
#include "assets/stg45D/SandOcean2pPlayerMotionShutdownMotion_01.inc"
    SandOcean2pPlayerMotionShutdownMotion_01_fields_0(SandOcean2pPlayerMotionShutdownMotionTracks_01)
};

NJS_MKEY_F sand_ocean_2p_ninja_float_keys_05[2] = {
ASSET_sand_ocean_2p_ninja_float_keys_05
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_18[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_18
};

NJS_MKEY_F sand_ocean_2p_ninja_float_keys_06[2] = {
ASSET_sand_ocean_2p_ninja_float_keys_06
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_19[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_19
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_20[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_20
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_21[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_21
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_22[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_22
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_23[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_23
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_24[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_24
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_25[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_25
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_26[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_26
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_27[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_27
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_28[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_28
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_29[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_29
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_30[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_30
};

NJS_MKEY_A sand_ocean_2p_ninja_angle_keys_31[63] = {
ASSET_sand_ocean_2p_ninja_angle_keys_31
};

NJS_MDATA2 SandOcean2pPlayerMotionShutdownMotionTracks_02[33] = {
#include "assets/stg45D/SandOcean2pPlayerMotionShutdownMotionTracks_02.inc"
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_0(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_1(sand_ocean_2p_ninja_float_keys_05, sand_ocean_2p_ninja_angle_keys_18) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_2(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_3(sand_ocean_2p_ninja_float_keys_06, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_4(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_5(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_6(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_7(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_8(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_9(NULL, sand_ocean_2p_ninja_angle_keys_19) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_10(NULL, sand_ocean_2p_ninja_angle_keys_20) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_11(NULL, sand_ocean_2p_ninja_angle_keys_21) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_12(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_13(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_14(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_15(NULL, sand_ocean_2p_ninja_angle_keys_22) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_16(NULL, sand_ocean_2p_ninja_angle_keys_23) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_17(NULL, sand_ocean_2p_ninja_angle_keys_24) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_18(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_19(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_20(NULL, sand_ocean_2p_ninja_angle_keys_25) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_21(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_22(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_23(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_24(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_25(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_26(NULL, NULL) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_27(NULL, sand_ocean_2p_ninja_angle_keys_26) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_28(NULL, sand_ocean_2p_ninja_angle_keys_27) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_29(NULL, sand_ocean_2p_ninja_angle_keys_28) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_30(NULL, sand_ocean_2p_ninja_angle_keys_29) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_31(NULL, sand_ocean_2p_ninja_angle_keys_30) },
    { SandOcean2pPlayerMotionShutdownMotionTracks_02_fields_32(NULL, sand_ocean_2p_ninja_angle_keys_31) },
};

NJS_MOTION SandOcean2pPlayerMotionShutdownMotion_02 = {
#include "assets/stg45D/SandOcean2pPlayerMotionShutdownMotion_02.inc"
    SandOcean2pPlayerMotionShutdownMotion_02_fields_0(SandOcean2pPlayerMotionShutdownMotionTracks_02)
};


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot SandOcean2pPlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = SandOcean2pPlayerMotionShutdownTable;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = SandOcean2pPlayerMotionShutdownTable;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

extern NJS_MOTION SandOcean2pPlayerMotionShutdownMotion_01;
extern NJS_MOTION SandOcean2pPlayerMotionShutdownMotion_02;

playermot SandOcean2pPlayerMotionShutdownTable[3] = {
    {138, 33, &SandOcean2pPlayerMotionShutdownMotion_01},
    {189, 33, &SandOcean2pPlayerMotionShutdownMotion_02},
    {-1, 0, NULL},
};

#include "assets/stg45D/vertex_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream137 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[137];
    Uint32 end;
} CnkDiffuseStream137;
size_assert(CnkDiffuseStream137, 2204);

typedef struct CnkDiffuseStream4 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

typedef struct CnkDiffuseStream73 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[73];
    Uint32 end;
} CnkDiffuseStream73;
size_assert(CnkDiffuseStream73, 1180);

extern char sand_ocean_2p_vertex_bombfire_name[9];
extern char sand_ocean_2p_vertex_itemp_10ring_name[13];
extern char sand_ocean_2p_vertex_itemp_1up_name[10];
extern char sand_ocean_2p_vertex_itemp_1up2_name[11];
extern char sand_ocean_2p_vertex_itemp_1up3_name[11];
extern char sand_ocean_2p_vertex_itemp_1up4_name[11];
extern char sand_ocean_2p_vertex_itemp_1up5_name[11];
extern char sand_ocean_2p_vertex_itemp_1up6_name[11];
extern char sand_ocean_2p_vertex_itemp_20ring_name[13];
extern char sand_ocean_2p_vertex_itemp_5ring_name[12];
extern char sand_ocean_2p_vertex_itemp_barrier_name[14];
extern char sand_ocean_2p_vertex_itemp_bomb_name[11];
extern char sand_ocean_2p_vertex_itemp_life_name[11];
extern char sand_ocean_2p_vertex_itemp_magnet_name[13];
extern char sand_ocean_2p_vertex_itemp_randomring_name[17];
extern char sand_ocean_2p_vertex_itemp_speed_name[12];
extern char sand_ocean_2p_vertex_itemp_super_name[12];
extern char sand_ocean_2p_vertex_kyotu32_marukage_name[17];
extern char sand_ocean_2p_vertex_kyotu64_marukage_name[17];
extern char sand_ocean_2p_vertex_sikake_01_128_name[14];
extern char sand_ocean_2p_vertex_sikake_02_128_name[14];
extern char sand_ocean_2p_vertex_sikake_03_64_name[13];
extern char sand_ocean_2p_vertex_sikake_04_64_name[13];
extern char sand_ocean_2p_vertex_sikake_05_64_name[13];
extern char sand_ocean_2p_vertex_sikake_06_64_name[13];
extern char sand_ocean_2p_vertex_sikake_07_64_name[13];
extern char sand_ocean_2p_vertex_sikake_08_64_name[13];
extern char sand_ocean_2p_vertex_sikake_09_32_name[13];
extern char sand_ocean_2p_vertex_sikake_10_128_name[14];
extern char sand_ocean_2p_vertex_sikake_11_64_name[13];
extern char sand_ocean_2p_vertex_sikake_12_64_name[13];
extern char sand_ocean_2p_vertex_sikake_13_64_name[13];
extern char sand_ocean_2p_vertex_sikake_14_32_name[13];
extern char sand_ocean_2p_vertex_sikake_15_64_name[13];
extern char sand_ocean_2p_vertex_sikake_16_64_name[13];
extern char sand_ocean_2p_vertex_sikake_17_64_name[13];
extern char sand_ocean_2p_vertex_sikake_18_128_name[14];
extern char sand_ocean_2p_vertex_sikake_19_128_name[14];
extern char sand_ocean_2p_vertex_sikake_20_128_name[14];
extern char sand_ocean_2p_vertex_sikake_21_128_name[14];
extern char sand_ocean_2p_vertex_sikake_22_64_name[13];
extern char sand_ocean_2p_vertex_sikake_23_64_name[13];
extern char sand_ocean_2p_vertex_sikake_24_64_name[13];
extern char sand_ocean_2p_vertex_sikake_25_64_name[13];
extern char sand_ocean_2p_vertex_sikake_26_64_name[13];
extern char sand_ocean_2p_vertex_sikake_27_64_name[13];
extern char sand_ocean_2p_vertex_sikake_28_64_name[13];
extern char sand_ocean_2p_vertex_sikake_29_64_name[13];
extern char sand_ocean_2p_vertex_sikake_30_64_name[13];
extern char sand_ocean_2p_vertex_sikake_31_128_name[14];
extern char sand_ocean_2p_vertex_sikake_32_64_name[13];
extern char sand_ocean_2p_vertex_sikake_33_128_name[14];
extern char sand_ocean_2p_vertex_sikake_34_64_name[13];
extern char sand_ocean_2p_vertex_sikake_35_32_name[13];
extern char sand_ocean_2p_vertex_sikake_36_32_name[13];
extern char sand_ocean_2p_vertex_sikake_37_32_name[13];
extern char sand_ocean_2p_vertex_sikake_38_128_name[14];
extern char sand_ocean_2p_vertex_sikake_39_128_name[14];
extern char sand_ocean_2p_vertex_sikake_40_64_name[13];
extern char sand_ocean_2p_vertex_sikake_41_32_name[13];
extern char sand_ocean_2p_vertex_sikake_42_32_name[13];
extern char sand_ocean_2p_vertex_sikake_43_32_name[13];
extern char sand_ocean_2p_vertex_sikake_44_32_name[13];
extern char sand_ocean_2p_vertex_sikake_45_64_name[13];
extern char sand_ocean_2p_vertex_sikake_46_128_name[14];
extern char sand_ocean_2p_vertex_sikake_47_128_name[14];
extern char sand_ocean_2p_vertex_sikake_48_64_name[13];
extern char sand_ocean_2p_vertex_sikake_49_64_name[13];
extern char sand_ocean_2p_vertex_sikake_50_64_name[13];
extern char sand_ocean_2p_vertex_sikake_51_64_name[13];
extern char sand_ocean_2p_vertex_sikake_52_32_name[13];
extern char sand_ocean_2p_vertex_thhikari01_name[11];
extern char sand_ocean_2p_vertex_thhikari02_name[11];
extern char sand_ocean_2p_vertex_thhikari03_name[11];
extern char sand_ocean_2p_vertex_thhikari04_name[11];
extern char sand_ocean_2p_vertex_thhikari05_name[11];
extern char sand_ocean_2p_vertex_thhikari06_name[11];
extern char sand_ocean_2p_vertex_thhikari07_name[11];
extern char sand_ocean_2p_vertex_thhikari08_name[11];
extern char sand_ocean_2p_vertex_thtsubu01_name[10];
extern char sand_ocean_2p_vertex_thtsubu02_name[10];
extern char sand_ocean_2p_vertex_thtsubu03_name[10];
extern char sand_ocean_2p_vertex_thtsubu04_name[10];
extern char sand_ocean_2p_vertex_thtsubu05_name[10];
extern char sand_ocean_2p_vertex_thtsubu06_name[10];
extern char sand_ocean_2p_vertex_thtsubu07_name[10];
extern char sand_ocean_2p_vertex_thtsubu08_name[10];
extern NJS_TEXNAME sand_ocean_2p_vertex_01_texture_names[87];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_01;
extern char sand_ocean_2p_vertex_barria_n01_name[11];
extern char sand_ocean_2p_vertex_barria_n02_name[11];
extern char sand_ocean_2p_vertex_barria_n03_name[11];
extern char sand_ocean_2p_vertex_barria_n04_name[11];
extern char sand_ocean_2p_vertex_barria_n05_name[11];
extern char sand_ocean_2p_vertex_barria_n06_name[11];
extern char sand_ocean_2p_vertex_barria_n07_name[11];
extern char sand_ocean_2p_vertex_barria_n08_name[11];
extern char sand_ocean_2p_vertex_barria_t01_name[11];
extern char sand_ocean_2p_vertex_barria_t02_name[11];
extern char sand_ocean_2p_vertex_barria_t03_name[11];
extern char sand_ocean_2p_vertex_barria_t04_name[11];
extern char sand_ocean_2p_vertex_barria_t05_name[11];
extern char sand_ocean_2p_vertex_barria_t06_name[11];
extern char sand_ocean_2p_vertex_barria_t07_name[11];
extern char sand_ocean_2p_vertex_barria_t08_name[11];
extern char sand_ocean_2p_vertex_barria_t09_name[11];
extern char sand_ocean_2p_vertex_barria_t10_name[11];
extern char sand_ocean_2p_vertex_barria_t11_name[11];
extern char sand_ocean_2p_vertex_bomb01_name[7];
extern char sand_ocean_2p_vertex_bomb02_name[7];
extern char sand_ocean_2p_vertex_bomb03_name[7];
extern char sand_ocean_2p_vertex_bomb04_name[7];
extern char sand_ocean_2p_vertex_bomb05_name[7];
extern char sand_ocean_2p_vertex_bomb06_name[7];
extern char sand_ocean_2p_vertex_bomb07_name[7];
extern char sand_ocean_2p_vertex_bomb08_name[7];
extern char sand_ocean_2p_vertex_bomb09_name[7];
extern char sand_ocean_2p_vertex_bomb10_name[7];
extern char sand_ocean_2p_vertex_bomb11_name[7];
extern char sand_ocean_2p_vertex_bomb12_name[7];
extern char sand_ocean_2p_vertex_bomb13_name[7];
extern char sand_ocean_2p_vertex_bomb14_name[7];
extern char sand_ocean_2p_vertex_bomb15_name[7];
extern char sand_ocean_2p_vertex_bomb16_name[7];
extern char sand_ocean_2p_vertex_bubble_name[7];
extern char sand_ocean_2p_vertex_dust01_name[7];
extern char sand_ocean_2p_vertex_dust02_name[7];
extern char sand_ocean_2p_vertex_dust03_name[7];
extern char sand_ocean_2p_vertex_dust04_name[7];
extern char sand_ocean_2p_vertex_dust05_name[7];
extern char sand_ocean_2p_vertex_dust06_name[7];
extern char sand_ocean_2p_vertex_dust07_name[7];
extern char sand_ocean_2p_vertex_dust08_name[7];
extern char sand_ocean_2p_vertex_exp01_name[6];
extern char sand_ocean_2p_vertex_exp02_name[6];
extern char sand_ocean_2p_vertex_exp03_name[6];
extern char sand_ocean_2p_vertex_exp04_name[6];
extern char sand_ocean_2p_vertex_exp05_name[6];
extern char sand_ocean_2p_vertex_exp06_name[6];
extern char sand_ocean_2p_vertex_exp07_name[6];
extern char sand_ocean_2p_vertex_exp08_name[6];
extern char sand_ocean_2p_vertex_flame01_name[8];
extern char sand_ocean_2p_vertex_flame02_name[8];
extern char sand_ocean_2p_vertex_flame03_name[8];
extern char sand_ocean_2p_vertex_flame04_name[8];
extern char sand_ocean_2p_vertex_flame05_name[8];
extern char sand_ocean_2p_vertex_flame06_name[8];
extern char sand_ocean_2p_vertex_flame07_name[8];
extern char sand_ocean_2p_vertex_flame08_name[8];
extern char sand_ocean_2p_vertex_flame09_name[8];
extern char sand_ocean_2p_vertex_flame10_name[8];
extern char sand_ocean_2p_vertex_kiran01_name[8];
extern char sand_ocean_2p_vertex_kiran02_name[8];
extern char sand_ocean_2p_vertex_kiran03_name[8];
extern char sand_ocean_2p_vertex_kiran04_name[8];
extern char sand_ocean_2p_vertex_lens01_name[7];
extern char sand_ocean_2p_vertex_lens02_name[7];
extern char sand_ocean_2p_vertex_lens03_name[7];
extern char sand_ocean_2p_vertex_lens04_name[7];
extern char sand_ocean_2p_vertex_lens05_name[7];
extern char sand_ocean_2p_vertex_lens06_name[7];
extern char sand_ocean_2p_vertex_lens07_name[7];
extern char sand_ocean_2p_vertex_muteki01_name[9];
extern char sand_ocean_2p_vertex_muteki02_name[9];
extern char sand_ocean_2p_vertex_muteki03_name[9];
extern char sand_ocean_2p_vertex_muteki04_name[9];
extern char sand_ocean_2p_vertex_muteki05_name[9];
extern char sand_ocean_2p_vertex_muteki06_name[9];
extern char sand_ocean_2p_vertex_muteki07_name[9];
extern char sand_ocean_2p_vertex_muteki08_name[9];
extern char sand_ocean_2p_vertex_mutekiball_name[11];
extern char sand_ocean_2p_vertex_p_exp_name[6];
extern char sand_ocean_2p_vertex_pan_jetb01_name[11];
extern char sand_ocean_2p_vertex_pan_jetb02_name[11];
extern char sand_ocean_2p_vertex_pan_jetb03_name[11];
extern char sand_ocean_2p_vertex_panlight_name[9];
extern char sand_ocean_2p_vertex_ring01_name[7];
extern char sand_ocean_2p_vertex_ring02_name[7];
extern char sand_ocean_2p_vertex_ring03_name[7];
extern char sand_ocean_2p_vertex_ring04_name[7];
extern char sand_ocean_2p_vertex_ring05_name[7];
extern char sand_ocean_2p_vertex_ring06_name[7];
extern char sand_ocean_2p_vertex_ring07_name[7];
extern char sand_ocean_2p_vertex_ring08_name[7];
extern char sand_ocean_2p_vertex_roketthrust01_name[14];
extern char sand_ocean_2p_vertex_roketthrust02_name[14];
extern char sand_ocean_2p_vertex_roketthrust03_name[14];
extern char sand_ocean_2p_vertex_roketthrust04_name[14];
extern char sand_ocean_2p_vertex_roketthrust05_name[14];
extern char sand_ocean_2p_vertex_roketthrust06_name[14];
extern char sand_ocean_2p_vertex_roketthrust07_name[14];
extern char sand_ocean_2p_vertex_roketthrust08_name[14];
extern char sand_ocean_2p_vertex_snowp01_name[8];
extern char sand_ocean_2p_vertex_snowp02_name[8];
extern char sand_ocean_2p_vertex_snowp03_name[8];
extern char sand_ocean_2p_vertex_snowp04_name[8];
extern char sand_ocean_2p_vertex_snowp05_name[8];
extern char sand_ocean_2p_vertex_snowp06_name[8];
extern char sand_ocean_2p_vertex_snowp07_name[8];
extern char sand_ocean_2p_vertex_snowp08_name[8];
extern char sand_ocean_2p_vertex_splash_a01_name[11];
extern char sand_ocean_2p_vertex_splash_a02_name[11];
extern char sand_ocean_2p_vertex_splash_a03_name[11];
extern char sand_ocean_2p_vertex_splash_a04_name[11];
extern char sand_ocean_2p_vertex_splash_a05_name[11];
extern char sand_ocean_2p_vertex_splash_a06_name[11];
extern char sand_ocean_2p_vertex_splash_a07_name[11];
extern char sand_ocean_2p_vertex_splash_a08_name[11];
extern char sand_ocean_2p_vertex_tsuchi_yama_name[12];
extern char sand_ocean_2p_vertex_watercolumn01_name[14];
extern NJS_TEXNAME sand_ocean_2p_vertex_02_texture_names[121];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_02;
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0001_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0002_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0003_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0004_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0005_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0006_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0007_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0008_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0009_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0010_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0011_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0012_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0013_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0014_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0015_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0016_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0017_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0018_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0019_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0020_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0021_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0022_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0023_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0024_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0025_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0026_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0027_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0028_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0029_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0030_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0031_name[18];
extern char sand_ocean_2p_vertex_dz_so_ryuusa_0032_name[18];
extern char sand_ocean_2p_vertex_kd_so_bakuha1_name[14];
extern char sand_ocean_2p_vertex_kd_so_hasira1_name[14];
extern char sand_ocean_2p_vertex_kd_so_hasira2_name[14];
extern char sand_ocean_2p_vertex_kd_so_hasira3_name[14];
extern char sand_ocean_2p_vertex_kd_so_hasira4_name[14];
extern char sand_ocean_2p_vertex_kd_so_hasira5_name[14];
extern char sand_ocean_2p_vertex_kd_so_hikari1_name[14];
extern char sand_ocean_2p_vertex_kd_so_hi_01_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_02_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_03_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_04_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_05_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_06_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_07_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_08_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_09_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_10_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_11_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_12_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_13_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_14_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_15_name[12];
extern char sand_ocean_2p_vertex_kd_so_hi_16_name[12];
extern char sand_ocean_2p_vertex_kd_so_hosi1_name[12];
extern char sand_ocean_2p_vertex_kd_so_kabe1_name[12];
extern char sand_ocean_2p_vertex_kd_so_kabe2_name[12];
extern char sand_ocean_2p_vertex_kd_so_kabe3_name[12];
extern char sand_ocean_2p_vertex_kd_so_kabe4_name[12];
extern char sand_ocean_2p_vertex_kd_so_kage1_name[12];
extern char sand_ocean_2p_vertex_kd_so_kage2_name[12];
extern char sand_ocean_2p_vertex_kd_so_kage3_name[12];
extern char sand_ocean_2p_vertex_kd_so_other1_name[13];
extern char sand_ocean_2p_vertex_kd_so_saku1_name[12];
extern char sand_ocean_2p_vertex_kd_so_sara1_name[12];
extern char sand_ocean_2p_vertex_kd_so_sekihi1_name[14];
extern char sand_ocean_2p_vertex_kd_so_sekihi5_name[14];
extern char sand_ocean_2p_vertex_kd_so_sekizo1_name[14];
extern char sand_ocean_2p_vertex_kd_so_sekizo2_name[14];
extern char sand_ocean_2p_vertex_kd_so_tubo1_name[12];
extern char sand_ocean_2p_vertex_kd_so_tuki1_name[12];
extern char sand_ocean_2p_vertex_kd_so_vs3_name[10];
extern char sand_ocean_2p_vertex_kd_so_vs4_name[10];
extern char sand_ocean_2p_vertex_kd_so_vs5_name[10];
extern char sand_ocean_2p_vertex_kd_so_vs6_name[10];
extern NJS_TEXNAME sand_ocean_2p_vertex_03_texture_names[76];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_03;
extern NJS_TEXNAME sand_ocean_2p_vertex_04_texture_names[16];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_04;
extern NJS_TEXNAME sand_ocean_2p_vertex_05_texture_names[32];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_05;
extern Sint16 sand_ocean_2p_vertex_01_model_polygon_commands[534];
extern CnkDiffuseStream73 sand_ocean_2p_vertex_vertex_commands_01;
extern NJS_CNK_MODEL sand_ocean_2p_vertex_01_model;
extern NJS_CNK_OBJECT sand_ocean_2p_vertex_object_01;
extern NJS_TEXNAME sand_ocean_2p_vertex_06_texture_names[5];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_06;
extern Sint16 sand_ocean_2p_vertex_02_model_polygon_commands[754];
extern CnkDiffuseStream137 sand_ocean_2p_vertex_vertex_commands_02;
extern NJS_CNK_MODEL sand_ocean_2p_vertex_02_model;
extern NJS_CNK_OBJECT sand_ocean_2p_vertex_object_02;
extern NJS_TEXNAME sand_ocean_2p_vertex_07_texture_names[1];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_07;
extern Sint16 sand_ocean_2p_vertex_03_model_polygon_commands[26];
extern CnkDiffuseStream4 sand_ocean_2p_vertex_vertex_commands_03;
extern NJS_CNK_MODEL sand_ocean_2p_vertex_03_model;
extern NJS_CNK_OBJECT sand_ocean_2p_vertex_object_03;

char sand_ocean_2p_vertex_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

char sand_ocean_2p_vertex_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char sand_ocean_2p_vertex_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char sand_ocean_2p_vertex_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char sand_ocean_2p_vertex_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char sand_ocean_2p_vertex_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char sand_ocean_2p_vertex_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char sand_ocean_2p_vertex_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char sand_ocean_2p_vertex_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char sand_ocean_2p_vertex_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char sand_ocean_2p_vertex_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char sand_ocean_2p_vertex_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char sand_ocean_2p_vertex_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char sand_ocean_2p_vertex_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char sand_ocean_2p_vertex_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char sand_ocean_2p_vertex_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char sand_ocean_2p_vertex_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char sand_ocean_2p_vertex_kyotu32_marukage_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char sand_ocean_2p_vertex_kyotu64_marukage_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char sand_ocean_2p_vertex_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_2p_vertex_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char sand_ocean_2p_vertex_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char sand_ocean_2p_vertex_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char sand_ocean_2p_vertex_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char sand_ocean_2p_vertex_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char sand_ocean_2p_vertex_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char sand_ocean_2p_vertex_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char sand_ocean_2p_vertex_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char sand_ocean_2p_vertex_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char sand_ocean_2p_vertex_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char sand_ocean_2p_vertex_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char sand_ocean_2p_vertex_sikake_13_64_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char sand_ocean_2p_vertex_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char sand_ocean_2p_vertex_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char sand_ocean_2p_vertex_sikake_16_64_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char sand_ocean_2p_vertex_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char sand_ocean_2p_vertex_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char sand_ocean_2p_vertex_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char sand_ocean_2p_vertex_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char sand_ocean_2p_vertex_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char sand_ocean_2p_vertex_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char sand_ocean_2p_vertex_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char sand_ocean_2p_vertex_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char sand_ocean_2p_vertex_sikake_25_64_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char sand_ocean_2p_vertex_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char sand_ocean_2p_vertex_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char sand_ocean_2p_vertex_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char sand_ocean_2p_vertex_sikake_29_64_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char sand_ocean_2p_vertex_sikake_30_64_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char sand_ocean_2p_vertex_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char sand_ocean_2p_vertex_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char sand_ocean_2p_vertex_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char sand_ocean_2p_vertex_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char sand_ocean_2p_vertex_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char sand_ocean_2p_vertex_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char sand_ocean_2p_vertex_sikake_37_32_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char sand_ocean_2p_vertex_sikake_38_128_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char sand_ocean_2p_vertex_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char sand_ocean_2p_vertex_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char sand_ocean_2p_vertex_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char sand_ocean_2p_vertex_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char sand_ocean_2p_vertex_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char sand_ocean_2p_vertex_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char sand_ocean_2p_vertex_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char sand_ocean_2p_vertex_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char sand_ocean_2p_vertex_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char sand_ocean_2p_vertex_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char sand_ocean_2p_vertex_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char sand_ocean_2p_vertex_sikake_50_64_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char sand_ocean_2p_vertex_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char sand_ocean_2p_vertex_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char sand_ocean_2p_vertex_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char sand_ocean_2p_vertex_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char sand_ocean_2p_vertex_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char sand_ocean_2p_vertex_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char sand_ocean_2p_vertex_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char sand_ocean_2p_vertex_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char sand_ocean_2p_vertex_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char sand_ocean_2p_vertex_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char sand_ocean_2p_vertex_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char sand_ocean_2p_vertex_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char sand_ocean_2p_vertex_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char sand_ocean_2p_vertex_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char sand_ocean_2p_vertex_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char sand_ocean_2p_vertex_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char sand_ocean_2p_vertex_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char sand_ocean_2p_vertex_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME sand_ocean_2p_vertex_01_texture_names[87] = {
#include "assets/stg45D/sand_ocean_2p_vertex_01_texture_names.inc"
    { sand_ocean_2p_vertex_01_texture_names_fields_0(sand_ocean_2p_vertex_bombfire_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_1(sand_ocean_2p_vertex_itemp_10ring_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_2(sand_ocean_2p_vertex_itemp_1up_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_3(sand_ocean_2p_vertex_itemp_1up2_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_4(sand_ocean_2p_vertex_itemp_1up3_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_5(sand_ocean_2p_vertex_itemp_1up4_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_6(sand_ocean_2p_vertex_itemp_1up5_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_7(sand_ocean_2p_vertex_itemp_1up6_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_8(sand_ocean_2p_vertex_itemp_20ring_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_9(sand_ocean_2p_vertex_itemp_5ring_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_10(sand_ocean_2p_vertex_itemp_barrier_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_11(sand_ocean_2p_vertex_itemp_bomb_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_12(sand_ocean_2p_vertex_itemp_life_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_13(sand_ocean_2p_vertex_itemp_magnet_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_14(sand_ocean_2p_vertex_itemp_randomring_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_15(sand_ocean_2p_vertex_itemp_speed_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_16(sand_ocean_2p_vertex_itemp_super_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_17(sand_ocean_2p_vertex_kyotu32_marukage_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_18(sand_ocean_2p_vertex_kyotu64_marukage_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_19(sand_ocean_2p_vertex_sikake_01_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_20(sand_ocean_2p_vertex_sikake_02_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_21(sand_ocean_2p_vertex_sikake_03_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_22(sand_ocean_2p_vertex_sikake_04_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_23(sand_ocean_2p_vertex_sikake_05_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_24(sand_ocean_2p_vertex_sikake_06_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_25(sand_ocean_2p_vertex_sikake_07_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_26(sand_ocean_2p_vertex_sikake_08_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_27(sand_ocean_2p_vertex_sikake_09_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_28(sand_ocean_2p_vertex_sikake_10_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_29(sand_ocean_2p_vertex_sikake_11_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_30(sand_ocean_2p_vertex_sikake_12_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_31(sand_ocean_2p_vertex_sikake_13_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_32(sand_ocean_2p_vertex_sikake_14_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_33(sand_ocean_2p_vertex_sikake_15_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_34(sand_ocean_2p_vertex_sikake_16_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_35(sand_ocean_2p_vertex_sikake_17_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_36(sand_ocean_2p_vertex_sikake_18_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_37(sand_ocean_2p_vertex_sikake_19_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_38(sand_ocean_2p_vertex_sikake_20_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_39(sand_ocean_2p_vertex_sikake_21_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_40(sand_ocean_2p_vertex_sikake_22_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_41(sand_ocean_2p_vertex_sikake_23_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_42(sand_ocean_2p_vertex_sikake_24_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_43(sand_ocean_2p_vertex_sikake_25_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_44(sand_ocean_2p_vertex_sikake_26_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_45(sand_ocean_2p_vertex_sikake_27_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_46(sand_ocean_2p_vertex_sikake_28_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_47(sand_ocean_2p_vertex_sikake_29_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_48(sand_ocean_2p_vertex_sikake_30_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_49(sand_ocean_2p_vertex_sikake_31_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_50(sand_ocean_2p_vertex_sikake_32_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_51(sand_ocean_2p_vertex_sikake_33_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_52(sand_ocean_2p_vertex_sikake_34_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_53(sand_ocean_2p_vertex_sikake_35_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_54(sand_ocean_2p_vertex_sikake_36_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_55(sand_ocean_2p_vertex_sikake_37_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_56(sand_ocean_2p_vertex_sikake_38_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_57(sand_ocean_2p_vertex_sikake_39_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_58(sand_ocean_2p_vertex_sikake_40_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_59(sand_ocean_2p_vertex_sikake_41_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_60(sand_ocean_2p_vertex_sikake_42_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_61(sand_ocean_2p_vertex_sikake_43_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_62(sand_ocean_2p_vertex_sikake_44_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_63(sand_ocean_2p_vertex_sikake_45_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_64(sand_ocean_2p_vertex_sikake_46_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_65(sand_ocean_2p_vertex_sikake_47_128_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_66(sand_ocean_2p_vertex_sikake_48_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_67(sand_ocean_2p_vertex_sikake_49_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_68(sand_ocean_2p_vertex_sikake_50_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_69(sand_ocean_2p_vertex_sikake_51_64_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_70(sand_ocean_2p_vertex_sikake_52_32_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_71(sand_ocean_2p_vertex_thhikari01_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_72(sand_ocean_2p_vertex_thhikari02_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_73(sand_ocean_2p_vertex_thhikari03_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_74(sand_ocean_2p_vertex_thhikari04_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_75(sand_ocean_2p_vertex_thhikari05_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_76(sand_ocean_2p_vertex_thhikari06_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_77(sand_ocean_2p_vertex_thhikari07_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_78(sand_ocean_2p_vertex_thhikari08_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_79(sand_ocean_2p_vertex_thtsubu01_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_80(sand_ocean_2p_vertex_thtsubu02_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_81(sand_ocean_2p_vertex_thtsubu03_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_82(sand_ocean_2p_vertex_thtsubu04_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_83(sand_ocean_2p_vertex_thtsubu05_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_84(sand_ocean_2p_vertex_thtsubu06_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_85(sand_ocean_2p_vertex_thtsubu07_name) },
    { sand_ocean_2p_vertex_01_texture_names_fields_86(sand_ocean_2p_vertex_thtsubu08_name) },
};

NJS_TEXLIST sand_ocean_2p_vertex_texture_list_01 = {
#include "assets/stg45D/sand_ocean_2p_vertex_texture_list_01.inc"
    sand_ocean_2p_vertex_texture_list_01_fields_0(sand_ocean_2p_vertex_01_texture_names)
};

char sand_ocean_2p_vertex_barria_n01_name[11] __attribute__((aligned(4))) = "barria_n01";

char sand_ocean_2p_vertex_barria_n02_name[11] __attribute__((aligned(4))) = "barria_n02";

char sand_ocean_2p_vertex_barria_n03_name[11] __attribute__((aligned(4))) = "barria_n03";

char sand_ocean_2p_vertex_barria_n04_name[11] __attribute__((aligned(4))) = "barria_n04";

char sand_ocean_2p_vertex_barria_n05_name[11] __attribute__((aligned(4))) = "barria_n05";

char sand_ocean_2p_vertex_barria_n06_name[11] __attribute__((aligned(4))) = "barria_n06";

char sand_ocean_2p_vertex_barria_n07_name[11] __attribute__((aligned(4))) = "barria_n07";

char sand_ocean_2p_vertex_barria_n08_name[11] __attribute__((aligned(4))) = "barria_n08";

char sand_ocean_2p_vertex_barria_t01_name[11] __attribute__((aligned(4))) = "barria_t01";

char sand_ocean_2p_vertex_barria_t02_name[11] __attribute__((aligned(4))) = "barria_t02";

char sand_ocean_2p_vertex_barria_t03_name[11] __attribute__((aligned(4))) = "barria_t03";

char sand_ocean_2p_vertex_barria_t04_name[11] __attribute__((aligned(4))) = "barria_t04";

char sand_ocean_2p_vertex_barria_t05_name[11] __attribute__((aligned(4))) = "barria_t05";

char sand_ocean_2p_vertex_barria_t06_name[11] __attribute__((aligned(4))) = "barria_t06";

char sand_ocean_2p_vertex_barria_t07_name[11] __attribute__((aligned(4))) = "barria_t07";

char sand_ocean_2p_vertex_barria_t08_name[11] __attribute__((aligned(4))) = "barria_t08";

char sand_ocean_2p_vertex_barria_t09_name[11] __attribute__((aligned(4))) = "barria_t09";

char sand_ocean_2p_vertex_barria_t10_name[11] __attribute__((aligned(4))) = "barria_t10";

char sand_ocean_2p_vertex_barria_t11_name[11] __attribute__((aligned(4))) = "barria_t11";

char sand_ocean_2p_vertex_bomb01_name[7] __attribute__((aligned(4))) = "bomb01";

char sand_ocean_2p_vertex_bomb02_name[7] __attribute__((aligned(4))) = "bomb02";

char sand_ocean_2p_vertex_bomb03_name[7] __attribute__((aligned(4))) = "bomb03";

char sand_ocean_2p_vertex_bomb04_name[7] __attribute__((aligned(4))) = "bomb04";

char sand_ocean_2p_vertex_bomb05_name[7] __attribute__((aligned(4))) = "bomb05";

char sand_ocean_2p_vertex_bomb06_name[7] __attribute__((aligned(4))) = "bomb06";

char sand_ocean_2p_vertex_bomb07_name[7] __attribute__((aligned(4))) = "bomb07";

char sand_ocean_2p_vertex_bomb08_name[7] __attribute__((aligned(4))) = "bomb08";

char sand_ocean_2p_vertex_bomb09_name[7] __attribute__((aligned(4))) = "bomb09";

char sand_ocean_2p_vertex_bomb10_name[7] __attribute__((aligned(4))) = "bomb10";

char sand_ocean_2p_vertex_bomb11_name[7] __attribute__((aligned(4))) = "bomb11";

char sand_ocean_2p_vertex_bomb12_name[7] __attribute__((aligned(4))) = "bomb12";

char sand_ocean_2p_vertex_bomb13_name[7] __attribute__((aligned(4))) = "bomb13";

char sand_ocean_2p_vertex_bomb14_name[7] __attribute__((aligned(4))) = "bomb14";

char sand_ocean_2p_vertex_bomb15_name[7] __attribute__((aligned(4))) = "bomb15";

char sand_ocean_2p_vertex_bomb16_name[7] __attribute__((aligned(4))) = "bomb16";

char sand_ocean_2p_vertex_bubble_name[7] __attribute__((aligned(4))) = "bubble";

char sand_ocean_2p_vertex_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char sand_ocean_2p_vertex_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char sand_ocean_2p_vertex_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char sand_ocean_2p_vertex_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char sand_ocean_2p_vertex_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char sand_ocean_2p_vertex_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char sand_ocean_2p_vertex_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char sand_ocean_2p_vertex_dust08_name[7] __attribute__((aligned(4))) = "dust08";

char sand_ocean_2p_vertex_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char sand_ocean_2p_vertex_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char sand_ocean_2p_vertex_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char sand_ocean_2p_vertex_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char sand_ocean_2p_vertex_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char sand_ocean_2p_vertex_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char sand_ocean_2p_vertex_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char sand_ocean_2p_vertex_exp08_name[6] __attribute__((aligned(4))) = "exp08";

char sand_ocean_2p_vertex_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char sand_ocean_2p_vertex_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char sand_ocean_2p_vertex_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char sand_ocean_2p_vertex_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char sand_ocean_2p_vertex_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char sand_ocean_2p_vertex_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char sand_ocean_2p_vertex_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char sand_ocean_2p_vertex_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char sand_ocean_2p_vertex_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char sand_ocean_2p_vertex_flame10_name[8] __attribute__((aligned(4))) = "flame10";

char sand_ocean_2p_vertex_kiran01_name[8] __attribute__((aligned(4))) = "kiran01";

char sand_ocean_2p_vertex_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char sand_ocean_2p_vertex_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char sand_ocean_2p_vertex_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

char sand_ocean_2p_vertex_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char sand_ocean_2p_vertex_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char sand_ocean_2p_vertex_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char sand_ocean_2p_vertex_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char sand_ocean_2p_vertex_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char sand_ocean_2p_vertex_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char sand_ocean_2p_vertex_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char sand_ocean_2p_vertex_muteki01_name[9] __attribute__((aligned(4))) = "muteki01";

char sand_ocean_2p_vertex_muteki02_name[9] __attribute__((aligned(4))) = "muteki02";

char sand_ocean_2p_vertex_muteki03_name[9] __attribute__((aligned(4))) = "muteki03";

char sand_ocean_2p_vertex_muteki04_name[9] __attribute__((aligned(4))) = "muteki04";

char sand_ocean_2p_vertex_muteki05_name[9] __attribute__((aligned(4))) = "muteki05";

char sand_ocean_2p_vertex_muteki06_name[9] __attribute__((aligned(4))) = "muteki06";

char sand_ocean_2p_vertex_muteki07_name[9] __attribute__((aligned(4))) = "muteki07";

char sand_ocean_2p_vertex_muteki08_name[9] __attribute__((aligned(4))) = "muteki08";

char sand_ocean_2p_vertex_mutekiball_name[11] __attribute__((aligned(4))) = "mutekiball";

char sand_ocean_2p_vertex_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

char sand_ocean_2p_vertex_pan_jetb01_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char sand_ocean_2p_vertex_pan_jetb02_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char sand_ocean_2p_vertex_pan_jetb03_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char sand_ocean_2p_vertex_panlight_name[9] __attribute__((aligned(4))) = "panlight";

char sand_ocean_2p_vertex_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char sand_ocean_2p_vertex_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char sand_ocean_2p_vertex_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char sand_ocean_2p_vertex_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char sand_ocean_2p_vertex_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char sand_ocean_2p_vertex_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char sand_ocean_2p_vertex_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char sand_ocean_2p_vertex_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char sand_ocean_2p_vertex_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char sand_ocean_2p_vertex_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char sand_ocean_2p_vertex_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char sand_ocean_2p_vertex_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char sand_ocean_2p_vertex_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char sand_ocean_2p_vertex_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char sand_ocean_2p_vertex_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char sand_ocean_2p_vertex_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

char sand_ocean_2p_vertex_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char sand_ocean_2p_vertex_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char sand_ocean_2p_vertex_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char sand_ocean_2p_vertex_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char sand_ocean_2p_vertex_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char sand_ocean_2p_vertex_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char sand_ocean_2p_vertex_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char sand_ocean_2p_vertex_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

char sand_ocean_2p_vertex_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char sand_ocean_2p_vertex_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char sand_ocean_2p_vertex_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char sand_ocean_2p_vertex_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char sand_ocean_2p_vertex_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char sand_ocean_2p_vertex_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char sand_ocean_2p_vertex_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char sand_ocean_2p_vertex_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

char sand_ocean_2p_vertex_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char sand_ocean_2p_vertex_watercolumn01_name[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME sand_ocean_2p_vertex_02_texture_names[121] = {
#include "assets/stg45D/sand_ocean_2p_vertex_02_texture_names.inc"
    { sand_ocean_2p_vertex_02_texture_names_fields_0(sand_ocean_2p_vertex_barria_n01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_1(sand_ocean_2p_vertex_barria_n02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_2(sand_ocean_2p_vertex_barria_n03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_3(sand_ocean_2p_vertex_barria_n04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_4(sand_ocean_2p_vertex_barria_n05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_5(sand_ocean_2p_vertex_barria_n06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_6(sand_ocean_2p_vertex_barria_n07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_7(sand_ocean_2p_vertex_barria_n08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_8(sand_ocean_2p_vertex_barria_t01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_9(sand_ocean_2p_vertex_barria_t02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_10(sand_ocean_2p_vertex_barria_t03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_11(sand_ocean_2p_vertex_barria_t04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_12(sand_ocean_2p_vertex_barria_t05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_13(sand_ocean_2p_vertex_barria_t06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_14(sand_ocean_2p_vertex_barria_t07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_15(sand_ocean_2p_vertex_barria_t08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_16(sand_ocean_2p_vertex_barria_t09_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_17(sand_ocean_2p_vertex_barria_t10_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_18(sand_ocean_2p_vertex_barria_t11_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_19(sand_ocean_2p_vertex_bomb01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_20(sand_ocean_2p_vertex_bomb02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_21(sand_ocean_2p_vertex_bomb03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_22(sand_ocean_2p_vertex_bomb04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_23(sand_ocean_2p_vertex_bomb05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_24(sand_ocean_2p_vertex_bomb06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_25(sand_ocean_2p_vertex_bomb07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_26(sand_ocean_2p_vertex_bomb08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_27(sand_ocean_2p_vertex_bomb09_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_28(sand_ocean_2p_vertex_bomb10_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_29(sand_ocean_2p_vertex_bomb11_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_30(sand_ocean_2p_vertex_bomb12_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_31(sand_ocean_2p_vertex_bomb13_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_32(sand_ocean_2p_vertex_bomb14_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_33(sand_ocean_2p_vertex_bomb15_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_34(sand_ocean_2p_vertex_bomb16_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_35(sand_ocean_2p_vertex_bubble_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_36(sand_ocean_2p_vertex_dust01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_37(sand_ocean_2p_vertex_dust02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_38(sand_ocean_2p_vertex_dust03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_39(sand_ocean_2p_vertex_dust04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_40(sand_ocean_2p_vertex_dust05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_41(sand_ocean_2p_vertex_dust06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_42(sand_ocean_2p_vertex_dust07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_43(sand_ocean_2p_vertex_dust08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_44(sand_ocean_2p_vertex_exp01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_45(sand_ocean_2p_vertex_exp02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_46(sand_ocean_2p_vertex_exp03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_47(sand_ocean_2p_vertex_exp04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_48(sand_ocean_2p_vertex_exp05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_49(sand_ocean_2p_vertex_exp06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_50(sand_ocean_2p_vertex_exp07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_51(sand_ocean_2p_vertex_exp08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_52(sand_ocean_2p_vertex_flame01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_53(sand_ocean_2p_vertex_flame02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_54(sand_ocean_2p_vertex_flame03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_55(sand_ocean_2p_vertex_flame04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_56(sand_ocean_2p_vertex_flame05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_57(sand_ocean_2p_vertex_flame06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_58(sand_ocean_2p_vertex_flame07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_59(sand_ocean_2p_vertex_flame08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_60(sand_ocean_2p_vertex_flame09_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_61(sand_ocean_2p_vertex_flame10_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_62(sand_ocean_2p_vertex_kiran01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_63(sand_ocean_2p_vertex_kiran02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_64(sand_ocean_2p_vertex_kiran03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_65(sand_ocean_2p_vertex_kiran04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_66(sand_ocean_2p_vertex_lens01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_67(sand_ocean_2p_vertex_lens02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_68(sand_ocean_2p_vertex_lens03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_69(sand_ocean_2p_vertex_lens04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_70(sand_ocean_2p_vertex_lens05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_71(sand_ocean_2p_vertex_lens06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_72(sand_ocean_2p_vertex_lens07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_73(sand_ocean_2p_vertex_muteki01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_74(sand_ocean_2p_vertex_muteki02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_75(sand_ocean_2p_vertex_muteki03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_76(sand_ocean_2p_vertex_muteki04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_77(sand_ocean_2p_vertex_muteki05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_78(sand_ocean_2p_vertex_muteki06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_79(sand_ocean_2p_vertex_muteki07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_80(sand_ocean_2p_vertex_muteki08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_81(sand_ocean_2p_vertex_mutekiball_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_82(sand_ocean_2p_vertex_p_exp_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_83(sand_ocean_2p_vertex_pan_jetb01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_84(sand_ocean_2p_vertex_pan_jetb02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_85(sand_ocean_2p_vertex_pan_jetb03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_86(sand_ocean_2p_vertex_panlight_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_87(sand_ocean_2p_vertex_ring01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_88(sand_ocean_2p_vertex_ring02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_89(sand_ocean_2p_vertex_ring03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_90(sand_ocean_2p_vertex_ring04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_91(sand_ocean_2p_vertex_ring05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_92(sand_ocean_2p_vertex_ring06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_93(sand_ocean_2p_vertex_ring07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_94(sand_ocean_2p_vertex_ring08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_95(sand_ocean_2p_vertex_roketthrust01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_96(sand_ocean_2p_vertex_roketthrust02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_97(sand_ocean_2p_vertex_roketthrust03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_98(sand_ocean_2p_vertex_roketthrust04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_99(sand_ocean_2p_vertex_roketthrust05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_100(sand_ocean_2p_vertex_roketthrust06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_101(sand_ocean_2p_vertex_roketthrust07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_102(sand_ocean_2p_vertex_roketthrust08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_103(sand_ocean_2p_vertex_snowp01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_104(sand_ocean_2p_vertex_snowp02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_105(sand_ocean_2p_vertex_snowp03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_106(sand_ocean_2p_vertex_snowp04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_107(sand_ocean_2p_vertex_snowp05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_108(sand_ocean_2p_vertex_snowp06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_109(sand_ocean_2p_vertex_snowp07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_110(sand_ocean_2p_vertex_snowp08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_111(sand_ocean_2p_vertex_splash_a01_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_112(sand_ocean_2p_vertex_splash_a02_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_113(sand_ocean_2p_vertex_splash_a03_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_114(sand_ocean_2p_vertex_splash_a04_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_115(sand_ocean_2p_vertex_splash_a05_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_116(sand_ocean_2p_vertex_splash_a06_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_117(sand_ocean_2p_vertex_splash_a07_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_118(sand_ocean_2p_vertex_splash_a08_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_119(sand_ocean_2p_vertex_tsuchi_yama_name) },
    { sand_ocean_2p_vertex_02_texture_names_fields_120(sand_ocean_2p_vertex_watercolumn01_name) },
};

NJS_TEXLIST sand_ocean_2p_vertex_texture_list_02 = {
#include "assets/stg45D/sand_ocean_2p_vertex_texture_list_02.inc"
    sand_ocean_2p_vertex_texture_list_02_fields_0(sand_ocean_2p_vertex_02_texture_names)
};

char sand_ocean_2p_vertex_dz_so_ryuusa_0001_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0001";

char sand_ocean_2p_vertex_dz_so_ryuusa_0002_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0002";

char sand_ocean_2p_vertex_dz_so_ryuusa_0003_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0003";

char sand_ocean_2p_vertex_dz_so_ryuusa_0004_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0004";

char sand_ocean_2p_vertex_dz_so_ryuusa_0005_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0005";

char sand_ocean_2p_vertex_dz_so_ryuusa_0006_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0006";

char sand_ocean_2p_vertex_dz_so_ryuusa_0007_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0007";

char sand_ocean_2p_vertex_dz_so_ryuusa_0008_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0008";

char sand_ocean_2p_vertex_dz_so_ryuusa_0009_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0009";

char sand_ocean_2p_vertex_dz_so_ryuusa_0010_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0010";

char sand_ocean_2p_vertex_dz_so_ryuusa_0011_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0011";

char sand_ocean_2p_vertex_dz_so_ryuusa_0012_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0012";

char sand_ocean_2p_vertex_dz_so_ryuusa_0013_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0013";

char sand_ocean_2p_vertex_dz_so_ryuusa_0014_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0014";

char sand_ocean_2p_vertex_dz_so_ryuusa_0015_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0015";

char sand_ocean_2p_vertex_dz_so_ryuusa_0016_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0016";

char sand_ocean_2p_vertex_dz_so_ryuusa_0017_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0017";

char sand_ocean_2p_vertex_dz_so_ryuusa_0018_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0018";

char sand_ocean_2p_vertex_dz_so_ryuusa_0019_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0019";

char sand_ocean_2p_vertex_dz_so_ryuusa_0020_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0020";

char sand_ocean_2p_vertex_dz_so_ryuusa_0021_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0021";

char sand_ocean_2p_vertex_dz_so_ryuusa_0022_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0022";

char sand_ocean_2p_vertex_dz_so_ryuusa_0023_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0023";

char sand_ocean_2p_vertex_dz_so_ryuusa_0024_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0024";

char sand_ocean_2p_vertex_dz_so_ryuusa_0025_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0025";

char sand_ocean_2p_vertex_dz_so_ryuusa_0026_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0026";

char sand_ocean_2p_vertex_dz_so_ryuusa_0027_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0027";

char sand_ocean_2p_vertex_dz_so_ryuusa_0028_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0028";

char sand_ocean_2p_vertex_dz_so_ryuusa_0029_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0029";

char sand_ocean_2p_vertex_dz_so_ryuusa_0030_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0030";

char sand_ocean_2p_vertex_dz_so_ryuusa_0031_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0031";

char sand_ocean_2p_vertex_dz_so_ryuusa_0032_name[18] __attribute__((aligned(4))) = "dz_so_ryuusa_0032";

char sand_ocean_2p_vertex_kd_so_bakuha1_name[14] __attribute__((aligned(4))) = "kd_so_bakuha1";

char sand_ocean_2p_vertex_kd_so_hasira1_name[14] __attribute__((aligned(4))) = "kd_so_hasira1";

char sand_ocean_2p_vertex_kd_so_hasira2_name[14] __attribute__((aligned(4))) = "kd_so_hasira2";

char sand_ocean_2p_vertex_kd_so_hasira3_name[14] __attribute__((aligned(4))) = "kd_so_hasira3";

char sand_ocean_2p_vertex_kd_so_hasira4_name[14] __attribute__((aligned(4))) = "kd_so_hasira4";

char sand_ocean_2p_vertex_kd_so_hasira5_name[14] __attribute__((aligned(4))) = "kd_so_hasira5";

char sand_ocean_2p_vertex_kd_so_hikari1_name[14] __attribute__((aligned(4))) = "kd_so_hikari1";

char sand_ocean_2p_vertex_kd_so_hi_01_name[12] __attribute__((aligned(4))) = "kd_so_hi_01";

char sand_ocean_2p_vertex_kd_so_hi_02_name[12] __attribute__((aligned(4))) = "kd_so_hi_02";

char sand_ocean_2p_vertex_kd_so_hi_03_name[12] __attribute__((aligned(4))) = "kd_so_hi_03";

char sand_ocean_2p_vertex_kd_so_hi_04_name[12] __attribute__((aligned(4))) = "kd_so_hi_04";

char sand_ocean_2p_vertex_kd_so_hi_05_name[12] __attribute__((aligned(4))) = "kd_so_hi_05";

char sand_ocean_2p_vertex_kd_so_hi_06_name[12] __attribute__((aligned(4))) = "kd_so_hi_06";

char sand_ocean_2p_vertex_kd_so_hi_07_name[12] __attribute__((aligned(4))) = "kd_so_hi_07";

char sand_ocean_2p_vertex_kd_so_hi_08_name[12] __attribute__((aligned(4))) = "kd_so_hi_08";

char sand_ocean_2p_vertex_kd_so_hi_09_name[12] __attribute__((aligned(4))) = "kd_so_hi_09";

char sand_ocean_2p_vertex_kd_so_hi_10_name[12] __attribute__((aligned(4))) = "kd_so_hi_10";

char sand_ocean_2p_vertex_kd_so_hi_11_name[12] __attribute__((aligned(4))) = "kd_so_hi_11";

char sand_ocean_2p_vertex_kd_so_hi_12_name[12] __attribute__((aligned(4))) = "kd_so_hi_12";

char sand_ocean_2p_vertex_kd_so_hi_13_name[12] __attribute__((aligned(4))) = "kd_so_hi_13";

char sand_ocean_2p_vertex_kd_so_hi_14_name[12] __attribute__((aligned(4))) = "kd_so_hi_14";

char sand_ocean_2p_vertex_kd_so_hi_15_name[12] __attribute__((aligned(4))) = "kd_so_hi_15";

char sand_ocean_2p_vertex_kd_so_hi_16_name[12] __attribute__((aligned(4))) = "kd_so_hi_16";

char sand_ocean_2p_vertex_kd_so_hosi1_name[12] __attribute__((aligned(4))) = "kd_so_hosi1";

char sand_ocean_2p_vertex_kd_so_kabe1_name[12] __attribute__((aligned(4))) = "kd_so_kabe1";

char sand_ocean_2p_vertex_kd_so_kabe2_name[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_2p_vertex_kd_so_kabe3_name[12] __attribute__((aligned(4))) = "kd_so_kabe3";

char sand_ocean_2p_vertex_kd_so_kabe4_name[12] __attribute__((aligned(4))) = "kd_so_kabe4";

char sand_ocean_2p_vertex_kd_so_kage1_name[12] __attribute__((aligned(4))) = "kd_so_kage1";

char sand_ocean_2p_vertex_kd_so_kage2_name[12] __attribute__((aligned(4))) = "kd_so_kage2";

char sand_ocean_2p_vertex_kd_so_kage3_name[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_2p_vertex_kd_so_other1_name[13] __attribute__((aligned(4))) = "kd_so_other1";

char sand_ocean_2p_vertex_kd_so_saku1_name[12] __attribute__((aligned(4))) = "kd_so_saku1";

char sand_ocean_2p_vertex_kd_so_sara1_name[12] __attribute__((aligned(4))) = "kd_so_sara1";

char sand_ocean_2p_vertex_kd_so_sekihi1_name[14] __attribute__((aligned(4))) = "kd_so_sekihi1";

char sand_ocean_2p_vertex_kd_so_sekihi5_name[14] __attribute__((aligned(4))) = "kd_so_sekihi5";

char sand_ocean_2p_vertex_kd_so_sekizo1_name[14] __attribute__((aligned(4))) = "kd_so_sekizo1";

char sand_ocean_2p_vertex_kd_so_sekizo2_name[14] __attribute__((aligned(4))) = "kd_so_sekizo2";

char sand_ocean_2p_vertex_kd_so_tubo1_name[12] __attribute__((aligned(4))) = "kd_so_tubo1";

char sand_ocean_2p_vertex_kd_so_tuki1_name[12] __attribute__((aligned(4))) = "kd_so_tuki1";

char sand_ocean_2p_vertex_kd_so_vs3_name[10] __attribute__((aligned(4))) = "kd_so_vs3";

char sand_ocean_2p_vertex_kd_so_vs4_name[10] __attribute__((aligned(4))) = "kd_so_vs4";

char sand_ocean_2p_vertex_kd_so_vs5_name[10] __attribute__((aligned(4))) = "kd_so_vs5";

char sand_ocean_2p_vertex_kd_so_vs6_name[10] __attribute__((aligned(4))) = "kd_so_vs6";

NJS_TEXNAME sand_ocean_2p_vertex_03_texture_names[76] = {
#include "assets/stg45D/sand_ocean_2p_vertex_03_texture_names.inc"
    { sand_ocean_2p_vertex_03_texture_names_fields_0(sand_ocean_2p_vertex_dz_so_ryuusa_0001_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_1(sand_ocean_2p_vertex_dz_so_ryuusa_0002_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_2(sand_ocean_2p_vertex_dz_so_ryuusa_0003_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_3(sand_ocean_2p_vertex_dz_so_ryuusa_0004_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_4(sand_ocean_2p_vertex_dz_so_ryuusa_0005_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_5(sand_ocean_2p_vertex_dz_so_ryuusa_0006_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_6(sand_ocean_2p_vertex_dz_so_ryuusa_0007_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_7(sand_ocean_2p_vertex_dz_so_ryuusa_0008_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_8(sand_ocean_2p_vertex_dz_so_ryuusa_0009_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_9(sand_ocean_2p_vertex_dz_so_ryuusa_0010_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_10(sand_ocean_2p_vertex_dz_so_ryuusa_0011_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_11(sand_ocean_2p_vertex_dz_so_ryuusa_0012_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_12(sand_ocean_2p_vertex_dz_so_ryuusa_0013_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_13(sand_ocean_2p_vertex_dz_so_ryuusa_0014_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_14(sand_ocean_2p_vertex_dz_so_ryuusa_0015_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_15(sand_ocean_2p_vertex_dz_so_ryuusa_0016_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_16(sand_ocean_2p_vertex_dz_so_ryuusa_0017_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_17(sand_ocean_2p_vertex_dz_so_ryuusa_0018_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_18(sand_ocean_2p_vertex_dz_so_ryuusa_0019_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_19(sand_ocean_2p_vertex_dz_so_ryuusa_0020_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_20(sand_ocean_2p_vertex_dz_so_ryuusa_0021_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_21(sand_ocean_2p_vertex_dz_so_ryuusa_0022_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_22(sand_ocean_2p_vertex_dz_so_ryuusa_0023_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_23(sand_ocean_2p_vertex_dz_so_ryuusa_0024_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_24(sand_ocean_2p_vertex_dz_so_ryuusa_0025_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_25(sand_ocean_2p_vertex_dz_so_ryuusa_0026_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_26(sand_ocean_2p_vertex_dz_so_ryuusa_0027_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_27(sand_ocean_2p_vertex_dz_so_ryuusa_0028_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_28(sand_ocean_2p_vertex_dz_so_ryuusa_0029_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_29(sand_ocean_2p_vertex_dz_so_ryuusa_0030_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_30(sand_ocean_2p_vertex_dz_so_ryuusa_0031_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_31(sand_ocean_2p_vertex_dz_so_ryuusa_0032_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_32(sand_ocean_2p_vertex_kd_so_bakuha1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_33(sand_ocean_2p_vertex_kd_so_hasira1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_34(sand_ocean_2p_vertex_kd_so_hasira2_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_35(sand_ocean_2p_vertex_kd_so_hasira3_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_36(sand_ocean_2p_vertex_kd_so_hasira4_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_37(sand_ocean_2p_vertex_kd_so_hasira5_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_38(sand_ocean_2p_vertex_kd_so_hikari1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_39(sand_ocean_2p_vertex_kd_so_hi_01_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_40(sand_ocean_2p_vertex_kd_so_hi_02_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_41(sand_ocean_2p_vertex_kd_so_hi_03_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_42(sand_ocean_2p_vertex_kd_so_hi_04_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_43(sand_ocean_2p_vertex_kd_so_hi_05_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_44(sand_ocean_2p_vertex_kd_so_hi_06_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_45(sand_ocean_2p_vertex_kd_so_hi_07_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_46(sand_ocean_2p_vertex_kd_so_hi_08_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_47(sand_ocean_2p_vertex_kd_so_hi_09_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_48(sand_ocean_2p_vertex_kd_so_hi_10_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_49(sand_ocean_2p_vertex_kd_so_hi_11_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_50(sand_ocean_2p_vertex_kd_so_hi_12_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_51(sand_ocean_2p_vertex_kd_so_hi_13_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_52(sand_ocean_2p_vertex_kd_so_hi_14_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_53(sand_ocean_2p_vertex_kd_so_hi_15_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_54(sand_ocean_2p_vertex_kd_so_hi_16_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_55(sand_ocean_2p_vertex_kd_so_hosi1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_56(sand_ocean_2p_vertex_kd_so_kabe1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_57(sand_ocean_2p_vertex_kd_so_kabe2_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_58(sand_ocean_2p_vertex_kd_so_kabe3_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_59(sand_ocean_2p_vertex_kd_so_kabe4_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_60(sand_ocean_2p_vertex_kd_so_kage1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_61(sand_ocean_2p_vertex_kd_so_kage2_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_62(sand_ocean_2p_vertex_kd_so_kage3_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_63(sand_ocean_2p_vertex_kd_so_other1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_64(sand_ocean_2p_vertex_kd_so_saku1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_65(sand_ocean_2p_vertex_kd_so_sara1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_66(sand_ocean_2p_vertex_kd_so_sekihi1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_67(sand_ocean_2p_vertex_kd_so_sekihi5_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_68(sand_ocean_2p_vertex_kd_so_sekizo1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_69(sand_ocean_2p_vertex_kd_so_sekizo2_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_70(sand_ocean_2p_vertex_kd_so_tubo1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_71(sand_ocean_2p_vertex_kd_so_tuki1_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_72(sand_ocean_2p_vertex_kd_so_vs3_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_73(sand_ocean_2p_vertex_kd_so_vs4_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_74(sand_ocean_2p_vertex_kd_so_vs5_name) },
    { sand_ocean_2p_vertex_03_texture_names_fields_75(sand_ocean_2p_vertex_kd_so_vs6_name) },
};

NJS_TEXLIST sand_ocean_2p_vertex_texture_list_03 = {
#include "assets/stg45D/sand_ocean_2p_vertex_texture_list_03.inc"
    sand_ocean_2p_vertex_texture_list_03_fields_0(sand_ocean_2p_vertex_03_texture_names)
};

NJS_TEXNAME sand_ocean_2p_vertex_04_texture_names[16] = {
#include "assets/stg45D/sand_ocean_2p_vertex_04_texture_names.inc"
    { sand_ocean_2p_vertex_04_texture_names_fields_0(sand_ocean_2p_vertex_kd_so_hi_01_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_1(sand_ocean_2p_vertex_kd_so_hi_02_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_2(sand_ocean_2p_vertex_kd_so_hi_03_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_3(sand_ocean_2p_vertex_kd_so_hi_04_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_4(sand_ocean_2p_vertex_kd_so_hi_05_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_5(sand_ocean_2p_vertex_kd_so_hi_06_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_6(sand_ocean_2p_vertex_kd_so_hi_07_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_7(sand_ocean_2p_vertex_kd_so_hi_08_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_8(sand_ocean_2p_vertex_kd_so_hi_09_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_9(sand_ocean_2p_vertex_kd_so_hi_10_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_10(sand_ocean_2p_vertex_kd_so_hi_11_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_11(sand_ocean_2p_vertex_kd_so_hi_12_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_12(sand_ocean_2p_vertex_kd_so_hi_13_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_13(sand_ocean_2p_vertex_kd_so_hi_14_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_14(sand_ocean_2p_vertex_kd_so_hi_15_name) },
    { sand_ocean_2p_vertex_04_texture_names_fields_15(sand_ocean_2p_vertex_kd_so_hi_16_name) },
};

NJS_TEXLIST sand_ocean_2p_vertex_texture_list_04 = {
#include "assets/stg45D/sand_ocean_2p_vertex_texture_list_04.inc"
    sand_ocean_2p_vertex_texture_list_04_fields_0(sand_ocean_2p_vertex_04_texture_names)
};

NJS_TEXNAME sand_ocean_2p_vertex_05_texture_names[32] = {
#include "assets/stg45D/sand_ocean_2p_vertex_05_texture_names.inc"
    { sand_ocean_2p_vertex_05_texture_names_fields_0(sand_ocean_2p_vertex_dz_so_ryuusa_0001_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_1(sand_ocean_2p_vertex_dz_so_ryuusa_0002_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_2(sand_ocean_2p_vertex_dz_so_ryuusa_0003_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_3(sand_ocean_2p_vertex_dz_so_ryuusa_0004_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_4(sand_ocean_2p_vertex_dz_so_ryuusa_0005_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_5(sand_ocean_2p_vertex_dz_so_ryuusa_0006_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_6(sand_ocean_2p_vertex_dz_so_ryuusa_0007_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_7(sand_ocean_2p_vertex_dz_so_ryuusa_0008_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_8(sand_ocean_2p_vertex_dz_so_ryuusa_0009_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_9(sand_ocean_2p_vertex_dz_so_ryuusa_0010_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_10(sand_ocean_2p_vertex_dz_so_ryuusa_0011_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_11(sand_ocean_2p_vertex_dz_so_ryuusa_0012_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_12(sand_ocean_2p_vertex_dz_so_ryuusa_0013_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_13(sand_ocean_2p_vertex_dz_so_ryuusa_0014_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_14(sand_ocean_2p_vertex_dz_so_ryuusa_0015_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_15(sand_ocean_2p_vertex_dz_so_ryuusa_0016_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_16(sand_ocean_2p_vertex_dz_so_ryuusa_0017_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_17(sand_ocean_2p_vertex_dz_so_ryuusa_0018_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_18(sand_ocean_2p_vertex_dz_so_ryuusa_0019_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_19(sand_ocean_2p_vertex_dz_so_ryuusa_0020_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_20(sand_ocean_2p_vertex_dz_so_ryuusa_0021_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_21(sand_ocean_2p_vertex_dz_so_ryuusa_0022_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_22(sand_ocean_2p_vertex_dz_so_ryuusa_0023_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_23(sand_ocean_2p_vertex_dz_so_ryuusa_0024_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_24(sand_ocean_2p_vertex_dz_so_ryuusa_0025_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_25(sand_ocean_2p_vertex_dz_so_ryuusa_0026_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_26(sand_ocean_2p_vertex_dz_so_ryuusa_0027_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_27(sand_ocean_2p_vertex_dz_so_ryuusa_0028_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_28(sand_ocean_2p_vertex_dz_so_ryuusa_0029_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_29(sand_ocean_2p_vertex_dz_so_ryuusa_0030_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_30(sand_ocean_2p_vertex_dz_so_ryuusa_0031_name) },
    { sand_ocean_2p_vertex_05_texture_names_fields_31(sand_ocean_2p_vertex_dz_so_ryuusa_0032_name) },
};

NJS_TEXLIST sand_ocean_2p_vertex_texture_list_05 = {
#include "assets/stg45D/sand_ocean_2p_vertex_texture_list_05.inc"
    sand_ocean_2p_vertex_texture_list_05_fields_0(sand_ocean_2p_vertex_05_texture_names)
};

Sint16 sand_ocean_2p_vertex_01_model_polygon_commands[534] = {
ASSET_sand_ocean_2p_vertex_01_model_polygon_commands
};

CnkDiffuseStream73 sand_ocean_2p_vertex_vertex_commands_01 = {
ASSET_sand_ocean_2p_vertex_vertex_commands_01
};

NJS_CNK_MODEL sand_ocean_2p_vertex_01_model = {
#include "assets/stg45D/sand_ocean_2p_vertex_01_model.inc"
    sand_ocean_2p_vertex_01_model_fields_0((Sint32*)&sand_ocean_2p_vertex_vertex_commands_01, sand_ocean_2p_vertex_01_model_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_2p_vertex_object_01 = {
#include "assets/stg45D/sand_ocean_2p_vertex_object_01.inc"
    sand_ocean_2p_vertex_object_01_fields_0(&sand_ocean_2p_vertex_01_model, NULL, NULL)
};

NJS_TEXNAME sand_ocean_2p_vertex_06_texture_names[5] = {
#include "assets/stg45D/sand_ocean_2p_vertex_06_texture_names.inc"
    { sand_ocean_2p_vertex_06_texture_names_fields_0(sand_ocean_2p_vertex_kd_so_hosi1_name) },
    { sand_ocean_2p_vertex_06_texture_names_fields_1(sand_ocean_2p_vertex_kd_so_vs3_name) },
    { sand_ocean_2p_vertex_06_texture_names_fields_2(sand_ocean_2p_vertex_kd_so_vs4_name) },
    { sand_ocean_2p_vertex_06_texture_names_fields_3(sand_ocean_2p_vertex_kd_so_vs5_name) },
    { sand_ocean_2p_vertex_06_texture_names_fields_4(sand_ocean_2p_vertex_kd_so_vs6_name) },
};

NJS_TEXLIST sand_ocean_2p_vertex_texture_list_06 = {
#include "assets/stg45D/sand_ocean_2p_vertex_texture_list_06.inc"
    sand_ocean_2p_vertex_texture_list_06_fields_0(sand_ocean_2p_vertex_06_texture_names)
};

Sint16 sand_ocean_2p_vertex_02_model_polygon_commands[754] = {
ASSET_sand_ocean_2p_vertex_02_model_polygon_commands
};

CnkDiffuseStream137 sand_ocean_2p_vertex_vertex_commands_02 = {
ASSET_sand_ocean_2p_vertex_vertex_commands_02
};

NJS_CNK_MODEL sand_ocean_2p_vertex_02_model = {
#include "assets/stg45D/sand_ocean_2p_vertex_02_model.inc"
    sand_ocean_2p_vertex_02_model_fields_0((Sint32*)&sand_ocean_2p_vertex_vertex_commands_02, sand_ocean_2p_vertex_02_model_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_2p_vertex_object_02 = {
#include "assets/stg45D/sand_ocean_2p_vertex_object_02.inc"
    sand_ocean_2p_vertex_object_02_fields_0(&sand_ocean_2p_vertex_02_model, NULL, NULL)
};

NJS_TEXNAME sand_ocean_2p_vertex_07_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_vertex_07_texture_names.inc"
    { sand_ocean_2p_vertex_07_texture_names_fields_0(sand_ocean_2p_vertex_kd_so_tuki1_name) },
};

NJS_TEXLIST sand_ocean_2p_vertex_texture_list_07 = {
#include "assets/stg45D/sand_ocean_2p_vertex_texture_list_07.inc"
    sand_ocean_2p_vertex_texture_list_07_fields_0(sand_ocean_2p_vertex_07_texture_names)
};

Sint16 sand_ocean_2p_vertex_03_model_polygon_commands[26] = {
ASSET_sand_ocean_2p_vertex_03_model_polygon_commands
};

CnkDiffuseStream4 sand_ocean_2p_vertex_vertex_commands_03 = {
ASSET_sand_ocean_2p_vertex_vertex_commands_03
};

NJS_CNK_MODEL sand_ocean_2p_vertex_03_model = {
#include "assets/stg45D/sand_ocean_2p_vertex_03_model.inc"
    sand_ocean_2p_vertex_03_model_fields_0((Sint32*)&sand_ocean_2p_vertex_vertex_commands_03, sand_ocean_2p_vertex_03_model_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_2p_vertex_object_03 = {
#include "assets/stg45D/sand_ocean_2p_vertex_object_03.inc"
    sand_ocean_2p_vertex_object_03_fields_0(&sand_ocean_2p_vertex_03_model, NULL, NULL)
};

#include "assets/stg45D/stage_item_models_and.inc"

/* Stage item names, bindings and nearby model records. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST spring_TexList;
extern NJS_TEXLIST* SandOcean2pModelTextureListPointers[2];
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_01;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_02;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_03;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_04;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_05;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_06;
extern NJS_TEXLIST sand_ocean_2p_vertex_texture_list_07;
extern NJS_TEXLIST* sand_ocean_2p_stage_item_models_and_names_texture_list_table_01[17];
extern NJS_TEXLIST** sand_ocean_2p_stage_item_models_and_names_texture_list_table_02[26];
extern char sand_ocean_2p_stage_item_models_and_names_objtex_stg45_name[13];
extern char sand_ocean_2p_stage_item_models_and_names_efftex_common_name[14];
extern char sand_ocean_2p_stage_item_models_and_names_objtex_common_name[14];
extern char sand_ocean_2p_stage_item_models_and_names_stg21_fire_name[11];
extern TEX_PVMTABLE sand_ocean_2p_stage_item_models_and_names_texture_archives[6];
extern NJS_TEXLIST* sand_ocean_2p_saku_chunk_model_pair_texture_list_table[3];
extern NJS_TEXLIST* sand_ocean_2p_oscillating_platform_texture_list_table[7];
extern NJS_TEXLIST* sand_ocean_2p_scenery_texture_texture_list_table[2];
extern NJS_TEXLIST* sand_ocean_2p_ninja_meshes_texture_list_table_01[12];
extern NJS_TEXLIST* sand_ocean_2p_ninja_meshes_texture_list_table_02[13];
extern NJS_TEXLIST* sand_ocean_2p_breakable_pot_models_texture_list_table[7];
extern NJS_TEXLIST* sand_ocean_2p_pillar_models_texture_list_table[2];
extern NJS_TEXLIST* sand_ocean_2p_wall_models_texture_list_table[2];
extern NJS_TEXLIST* sand_ocean_2p_stone_marker_models_texture_list_table[2];
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST sand_ocean_2p_stage_prop_collision_settings_texture_list;
extern NJS_TEXLIST* sand_ocean_2p_ginja_sikake_01_15_models_texture_list_table[2];
extern NJS_TEXLIST sand_ocean_2p_dash_pad_base_texture;
extern NJS_TEXLIST sand_ocean_2p_dash_pad_animated_texture;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST* sand_ocean_2p_bunchin_models_texture_list_table[5];
extern NJS_TEXLIST* eggman_tails_2_sikake_20_models_texture_lists[5];
extern NJS_TEXLIST* stg45_sand_ocean_2p_stage_item_models_and_names_texture_list_table_02_pointer_table[5];
extern NJS_TEXLIST* sand_ocean_2p_placement_target_models_texture_list_table[5];
extern NJS_TEXLIST* SandOcean2pParticleEmitterTextureListPointers[13];
extern NJS_TEXLIST* sand_ocean_2p_ground_monitor_object_models_texture_list_table[4];
extern NJS_TEXLIST* sand_ocean_2p_ground_monitor_reward_models_texture_list_table_01[6];
extern NJS_TEXLIST* sand_ocean_2p_ground_monitor_reward_models_texture_list_table_02[4];
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST* white_jungle_sikake_17_models_texture_lists[5];
extern NJS_TEXLIST* sand_ocean_2p_models_texture_list_table[5];
extern NJS_TEXLIST* sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_01[7];
extern NJS_TEXLIST* sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_02[2];
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern NJS_TEXLIST* sand_ocean_2p_spring_platform_runtime_records_texture_list_table[2];
extern NJS_TEXLIST sand_ocean_2p_opening_ginja_scene_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST* sand_ocean_2p_stage_item_models_and_names_texture_list_table_01[17] = { &spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &sand_ocean_2p_dash_pad_base_texture, &sand_ocean_2p_dash_pad_animated_texture, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &sand_ocean_2p_stage_prop_collision_settings_texture_list, &al_fast_animated_particle_textures, &gLensTextureList, &sand_ocean_2p_vertex_texture_list_05, &sand_ocean_2p_vertex_texture_list_06, &sand_ocean_2p_vertex_texture_list_07, NULL };

NJS_TEXLIST** sand_ocean_2p_stage_item_models_and_names_texture_list_table_02[26] = { sand_ocean_2p_stage_item_models_and_names_texture_list_table_01, sand_ocean_2p_ground_monitor_reward_models_texture_list_table_01, sand_ocean_2p_ground_monitor_reward_models_texture_list_table_02, sand_ocean_2p_bunchin_models_texture_list_table, sand_ocean_2p_ground_monitor_object_models_texture_list_table, sand_ocean_2p_ginja_sikake_01_15_models_texture_list_table, sand_ocean_2p_placement_target_models_texture_list_table, sand_ocean_2p_spring_platform_runtime_records_texture_list_table, white_jungle_sikake_17_models_texture_lists, stg45_sand_ocean_2p_stage_item_models_and_names_texture_list_table_02_pointer_table, eggman_tails_2_sikake_20_models_texture_lists, sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_01, sand_ocean_2p_models_texture_list_table, SandOcean2pParticleEmitterTextureListPointers, sand_ocean_2p_ginja_scene_texture_bindings_texture_list_table_02, SandOcean2pModelTextureListPointers, sand_ocean_2p_saku_chunk_model_pair_texture_list_table, sand_ocean_2p_oscillating_platform_texture_list_table, sand_ocean_2p_scenery_texture_texture_list_table, sand_ocean_2p_ninja_meshes_texture_list_table_01, sand_ocean_2p_ninja_meshes_texture_list_table_02, sand_ocean_2p_breakable_pot_models_texture_list_table, sand_ocean_2p_pillar_models_texture_list_table, sand_ocean_2p_wall_models_texture_list_table, sand_ocean_2p_stone_marker_models_texture_list_table, NULL };

char sand_ocean_2p_stage_item_models_and_names_objtex_stg45_name[13] __attribute__((aligned(4))) = "objtex_stg45";

char sand_ocean_2p_stage_item_models_and_names_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";

char sand_ocean_2p_stage_item_models_and_names_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";

char sand_ocean_2p_stage_item_models_and_names_stg21_fire_name[11] __attribute__((aligned(4))) = "stg21_fire";

TEX_PVMTABLE sand_ocean_2p_stage_item_models_and_names_texture_archives[6] = {
    { sand_ocean_2p_stage_item_models_and_names_objtex_stg45_name, &sand_ocean_2p_vertex_texture_list_03 },
    { sand_ocean_2p_stage_item_models_and_names_efftex_common_name, &sand_ocean_2p_vertex_texture_list_02 },
    { sand_ocean_2p_stage_item_models_and_names_objtex_common_name, &sand_ocean_2p_vertex_texture_list_01 },
    { sand_ocean_2p_stage_item_models_and_names_stg21_fire_name, &sand_ocean_2p_vertex_texture_list_04 },
    { NULL, &sand_ocean_2p_opening_ginja_scene_texture_list },
    { NULL, NULL }
};

#include "samt/ninja/njdraw.h"
#include "samt/sonic/file_ctl.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVChangeStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVChangeStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVChangeStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVChangeStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVChangeStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVChangeStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVChangeStrip11;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVChangeStrip12;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[24];
} UVChangeStrip24;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[37];
} UVChangeStrip37;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVChangeStrip11 strip0;
    UVChangeStrip37 strip1;
    UVChangeStrip3 strip2;
    UVChangeStrip4 strip3;
    UVChangeStrip24 strip4;
    UVChangeStrip3 strip5;
    UVChangeStrip4 strip6;
    UVChangeStrip4 strip7;
    UVChangeStrip3 strip8;
    UVChangeStrip3 strip9;
    UVChangeStrip4 strip10;
    UVChangeStrip7 strip11;
    UVChangeStrip5 strip12;
    UVChangeStrip12 strip13;
    UVChangeStrip4 strip14;
    UVChangeStrip6 strip15;
    UVChangeStrip10 strip16;
    UVChangeStrip3 strip17;
    UVChangeStrip6 strip18;
    UVChangeStrip6 strip19;
    UVChangeStrip4 strip20;
    UVChangeStrip3 strip21;
} UVAttributeProgram;
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void Ring(task *);
extern void ObjectModmod(task *);
extern void ContainerIron(task *);
extern void ContainerWood(task *);
extern void ObjectFence(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void StageGCResourceTaskInit(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void ObjectKaiten(task *);
extern void ObjectItemBox(task *);
extern void OscillatingPlatformInitialize(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectItemBoxBalloonGenerator(task *);
extern void ObjectLightSwitch(task *);
extern void ObjectOri(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectFire4(task *);
extern void ObjectRocketMissile(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectChimney(task *);
extern void ObjectSwitch(task *);
extern void ObjectUDReel(task *);
extern void ObjectTsubo(task *);
extern void ObjectPillar2(task *);
extern void ObjectPillar3(task *);
extern void ObjectPillar4(task *);
extern void TorchInitialize(task *);
extern void InitializeFogZone(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectStopLockOn(task *);
extern void TripleSpring(task *);
extern void DashPadUpdate(task *);
extern void MobileLandActorUpdate(task *);
extern void BunchinInitialize(task *);
extern char sand_ocean_2p_stage_item_models_and_names_ring_name[5];
extern char sand_ocean_2p_stage_item_models_and_names_ring_linear_name[12];
extern char sand_ocean_2p_stage_item_models_and_names_ring_circle_name[12];
extern char sand_ocean_2p_stage_item_models_and_names_spra_name[5];
extern char sand_ocean_2p_stage_item_models_and_names_sprb_name[5];
extern char sand_ocean_2p_stage_item_models_and_names_3spring_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_bigjump_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_kasoku_name[7];
extern char sand_ocean_2p_stage_item_models_and_names_switch_name[7];
extern char sand_ocean_2p_stage_item_models_and_names_itembox_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_itemboxair_name[11];
extern char sand_ocean_2p_stage_item_models_and_names_itemboxballoon_name[15];
extern char stg45_itemboxbal_gen_name[15];
extern char sand_ocean_2p_stage_item_models_and_names_udreel_name[7];
extern char sand_ocean_2p_stage_item_models_and_names_dynamite_name[9];
extern char sand_ocean_2p_stage_item_models_and_names_ori_name[4];
extern char sand_ocean_2p_stage_item_models_and_names_contwood_name[9];
extern char sand_ocean_2p_stage_item_models_and_names_contiron_name[9];
extern char sand_ocean_2p_stage_item_models_and_names_solidbox_name[9];
extern char stg45_rocket_name[10];
extern char sand_ocean_2p_stage_item_models_and_names_rocketmisssile_name[15];
extern char sand_ocean_2p_stage_item_models_and_names_bunchin_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_ironball2_name[10];
extern char sand_ocean_2p_stage_item_models_and_names_sphere_name[7];
extern char sand_ocean_2p_stage_item_models_and_names_ccyl_name[5];
extern char sand_ocean_2p_stage_item_models_and_names_ccube_name[6];
extern char sand_ocean_2p_stage_item_models_and_names_cwall_name[6];
extern char sand_ocean_2p_stage_item_models_and_names_ccircle_name[8];
extern char stg45_modmod_name[8];
extern char stg45_light_sw_name[9];
extern char sand_ocean_2p_stage_item_models_and_names_stoplockon_name[11];
extern char sand_ocean_2p_stage_item_models_and_names_eflensf0_name[9];
extern char sand_ocean_2p_stage_item_models_and_names_effobj0_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_dmyobj_name[7];
extern char stg45_ring_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_kaiten_name[7];
extern char sand_ocean_2p_stage_item_models_and_names_fence_name[6];
extern char sand_ocean_2p_stage_item_models_and_names_ashiba_name[7];
extern char sand_ocean_2p_stage_item_models_and_names_chimney_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_tsubo_name[6];
extern char sand_ocean_2p_stage_item_models_and_names_pillar2_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_pillar3_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_pillar4_name[8];
extern char sand_ocean_2p_stage_item_models_and_names_fire4_name[6];
extern char sand_ocean_2p_stage_item_models_and_names_taimatsu_name[9];
extern OBJ_ITEMENTRY sand_ocean_2p_stage_item_models_and_names_placement_entries[45];
extern UVAttributeProgram sand_ocean_2p_stage_item_models_and_names_uvattribute_program;
extern UVCHANGEINFO sand_ocean_2p_stage_item_models_and_names_uv_change_info;

char sand_ocean_2p_stage_item_models_and_names_ring_name[5] __attribute__((aligned(4))) = "RING";

char sand_ocean_2p_stage_item_models_and_names_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";

char sand_ocean_2p_stage_item_models_and_names_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char sand_ocean_2p_stage_item_models_and_names_spra_name[5] __attribute__((aligned(4))) = "SPRA";

char sand_ocean_2p_stage_item_models_and_names_sprb_name[5] __attribute__((aligned(4))) = "SPRB";

char sand_ocean_2p_stage_item_models_and_names_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";

char sand_ocean_2p_stage_item_models_and_names_bigjump_name[8] __attribute__((aligned(4))) = "BIGJUMP";

char sand_ocean_2p_stage_item_models_and_names_kasoku_name[7] __attribute__((aligned(4))) = "KASOKU";

char sand_ocean_2p_stage_item_models_and_names_switch_name[7] __attribute__((aligned(4))) = "SWITCH";

char sand_ocean_2p_stage_item_models_and_names_itembox_name[8] __attribute__((aligned(4))) = "ITEMBOX";

char sand_ocean_2p_stage_item_models_and_names_itemboxair_name[11] __attribute__((aligned(4))) = "ITEMBOXAIR";

char sand_ocean_2p_stage_item_models_and_names_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char stg45_itemboxbal_gen_name[15] __attribute__((aligned(4))) = "ITEMBOXBAL GEN";

char sand_ocean_2p_stage_item_models_and_names_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";

char sand_ocean_2p_stage_item_models_and_names_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";

char sand_ocean_2p_stage_item_models_and_names_ori_name[4] __attribute__((aligned(4))) = "ORI";

char sand_ocean_2p_stage_item_models_and_names_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";

char sand_ocean_2p_stage_item_models_and_names_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";

char sand_ocean_2p_stage_item_models_and_names_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";

char stg45_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";

char sand_ocean_2p_stage_item_models_and_names_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char sand_ocean_2p_stage_item_models_and_names_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";

char sand_ocean_2p_stage_item_models_and_names_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";

char sand_ocean_2p_stage_item_models_and_names_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";

char sand_ocean_2p_stage_item_models_and_names_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";

char sand_ocean_2p_stage_item_models_and_names_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";

char sand_ocean_2p_stage_item_models_and_names_cwall_name[6] __attribute__((aligned(4))) = "CWALL";

char sand_ocean_2p_stage_item_models_and_names_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";

char stg45_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";

char stg45_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";

char sand_ocean_2p_stage_item_models_and_names_stoplockon_name[11] __attribute__((aligned(4))) = "STOPLOCKON";

char sand_ocean_2p_stage_item_models_and_names_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";

char sand_ocean_2p_stage_item_models_and_names_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";

char sand_ocean_2p_stage_item_models_and_names_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";

char stg45_ring_name[8] __attribute__((aligned(4))) = "RING   ";

char sand_ocean_2p_stage_item_models_and_names_kaiten_name[7] __attribute__((aligned(4))) = "KAITEN";

char sand_ocean_2p_stage_item_models_and_names_fence_name[6] __attribute__((aligned(4))) = "FENCE";

char sand_ocean_2p_stage_item_models_and_names_ashiba_name[7] __attribute__((aligned(4))) = "ASHIBA";

char sand_ocean_2p_stage_item_models_and_names_chimney_name[8] __attribute__((aligned(4))) = "CHIMNEY";

char sand_ocean_2p_stage_item_models_and_names_tsubo_name[6] __attribute__((aligned(4))) = "TSUBO";

char sand_ocean_2p_stage_item_models_and_names_pillar2_name[8] __attribute__((aligned(4))) = "PILLAR2";

char sand_ocean_2p_stage_item_models_and_names_pillar3_name[8] __attribute__((aligned(4))) = "PILLAR3";

char sand_ocean_2p_stage_item_models_and_names_pillar4_name[8] __attribute__((aligned(4))) = "PILLAR4";

char sand_ocean_2p_stage_item_models_and_names_fire4_name[6] __attribute__((aligned(4))) = "FIRE4";

char sand_ocean_2p_stage_item_models_and_names_taimatsu_name[9] __attribute__((aligned(4))) = "TAIMATSU";

OBJ_ITEMENTRY sand_ocean_2p_stage_item_models_and_names_placement_entries[45] = {
    { 2u, 2u, 0, 0.0f, Ring, sand_ocean_2p_stage_item_models_and_names_ring_name },
    { 2u, 2u, 0, 0.0f, RingPlacementWaveInit, sand_ocean_2p_stage_item_models_and_names_ring_linear_name },
    { 2u, 2u, 0, 0.0f, RingPlacementCircleInit, sand_ocean_2p_stage_item_models_and_names_ring_circle_name },
    { 2u, 2u, 0, 0.0f, ObjectSpring, sand_ocean_2p_stage_item_models_and_names_spra_name },
    { 2u, 2u, 0, 0.0f, ObjectSpringB, sand_ocean_2p_stage_item_models_and_names_sprb_name },
    { 2u, 2u, 0, 0.0f, TripleSpring, sand_ocean_2p_stage_item_models_and_names_3spring_name },
    { 6u, 2u, 0, 0.0f, MobileLandActorUpdate, sand_ocean_2p_stage_item_models_and_names_bigjump_name },
    { 2u, 2u, 0, 0.0f, DashPadUpdate, sand_ocean_2p_stage_item_models_and_names_kasoku_name },
    { 2u, 2u, 0, 0.0f, ObjectSwitch, sand_ocean_2p_stage_item_models_and_names_switch_name },
    { 2u, 2u, 0, 0.0f, ObjectItemBox, sand_ocean_2p_stage_item_models_and_names_itembox_name },
    { 2u, 2u, 0, 0.0f, ItemMonitorUpdate, sand_ocean_2p_stage_item_models_and_names_itemboxair_name },
    { 2u, 2u, 0, 0.0f, FloatingRewardUpdate, sand_ocean_2p_stage_item_models_and_names_itemboxballoon_name },
    { 2u, 2u, 0, 0.0f, ObjectItemBoxBalloonGenerator, stg45_itemboxbal_gen_name },
    { 2u, 2u, 0, 0.0f, ObjectUDReel, sand_ocean_2p_stage_item_models_and_names_udreel_name },
    { 2u, 2u, 0, 0.0f, PlacementTargetInit, sand_ocean_2p_stage_item_models_and_names_dynamite_name },
    { 2u, 2u, 0, 0.0f, ObjectOri, sand_ocean_2p_stage_item_models_and_names_ori_name },
    { 2u, 2u, 0, 0.0f, ContainerWood, sand_ocean_2p_stage_item_models_and_names_contwood_name },
    { 2u, 2u, 0, 0.0f, ContainerIron, sand_ocean_2p_stage_item_models_and_names_contiron_name },
    { 2u, 2u, 0, 0.0f, FallingPlacementInitialize, sand_ocean_2p_stage_item_models_and_names_solidbox_name },
    { 6u, 2u, 0, 0.0f, ObjectRocketLauncher, stg45_rocket_name },
    { 6u, 2u, 0, 0.0f, ObjectRocketMissile, sand_ocean_2p_stage_item_models_and_names_rocketmisssile_name },
    { 6u, 2u, 0, 0.0f, BunchinInitialize, sand_ocean_2p_stage_item_models_and_names_bunchin_name },
    { 2u, 2u, 0, 0.0f, RotatingPlatformInitialize, sand_ocean_2p_stage_item_models_and_names_ironball2_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionSphere, sand_ocean_2p_stage_item_models_and_names_sphere_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionCylinder, sand_ocean_2p_stage_item_models_and_names_ccyl_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionRectangle, sand_ocean_2p_stage_item_models_and_names_ccube_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWall, sand_ocean_2p_stage_item_models_and_names_cwall_name },
    { 2u, 2u, 0, 0.0f, ObjectCollisionWallCircle, sand_ocean_2p_stage_item_models_and_names_ccircle_name },
    { 2u, 2u, 0, 0.0f, ObjectModmod, stg45_modmod_name },
    { 2u, 2u, 0, 0.0f, ObjectLightSwitch, stg45_light_sw_name },
    { 2u, 2u, 1, 640000.0f, ObjectStopLockOn, sand_ocean_2p_stage_item_models_and_names_stoplockon_name },
    { 2u, 2u, 2, 0.0f, InitializeFogZone, sand_ocean_2p_stage_item_models_and_names_eflensf0_name },
    { 2u, 2u, 0, 0.0f, RangeTaskInitialize, sand_ocean_2p_stage_item_models_and_names_effobj0_name },
    { 2u, 2u, 0, 0.0f, StageGCResourceTaskInit, sand_ocean_2p_stage_item_models_and_names_dmyobj_name },
    { 2u, 2u, 16, 0.0f, Ring, stg45_ring_name },
    { 6u, 2u, 1, 1000000.0f, ObjectKaiten, sand_ocean_2p_stage_item_models_and_names_kaiten_name },
    { 2u, 2u, 1, 360000.0f, ObjectFence, sand_ocean_2p_stage_item_models_and_names_fence_name },
    { 14u, 2u, 1, 360000.0f, OscillatingPlatformInitialize, sand_ocean_2p_stage_item_models_and_names_ashiba_name },
    { 2u, 2u, 1, 25000000.0f, ObjectChimney, sand_ocean_2p_stage_item_models_and_names_chimney_name },
    { 2u, 2u, 0, 0.0f, ObjectTsubo, sand_ocean_2p_stage_item_models_and_names_tsubo_name },
    { 2u, 2u, 1, 9000000.0f, ObjectPillar2, sand_ocean_2p_stage_item_models_and_names_pillar2_name },
    { 2u, 2u, 1, 9000000.0f, ObjectPillar3, sand_ocean_2p_stage_item_models_and_names_pillar3_name },
    { 2u, 2u, 1, 9000000.0f, ObjectPillar4, sand_ocean_2p_stage_item_models_and_names_pillar4_name },
    { 2u, 2u, 1, 1000000.0f, ObjectFire4, sand_ocean_2p_stage_item_models_and_names_fire4_name },
    { 2u, 2u, 0, 0.0f, TorchInitialize, sand_ocean_2p_stage_item_models_and_names_taimatsu_name },
};

OBJ_ITEMTABLE sand_ocean_2p_stage_item_models_and_names_placement_catalog = {
#include "assets/stg45D/sand_ocean_2p_stage_item_models_and_names_placement_catalog.inc"
    sand_ocean_2p_stage_item_models_and_names_placement_catalog_fields_0(sand_ocean_2p_stage_item_models_and_names_placement_entries)
};

UVAttributeProgram sand_ocean_2p_stage_item_models_and_names_uvattribute_program = {
ASSET_sand_ocean_2p_stage_item_models_and_names_uvattribute_program
};

UVCHANGEINFO sand_ocean_2p_stage_item_models_and_names_uv_change_info = {
#include "assets/stg45D/sand_ocean_2p_stage_item_models_and_names_uv_change_info.inc"
    sand_ocean_2p_stage_item_models_and_names_uv_change_info_fields_0(NULL, (s16*)&sand_ocean_2p_stage_item_models_and_names_uvattribute_program, NULL, NULL, NULL)
};

extern NJS_MATERIAL sand_ocean_2p_stage_item_models_and_names_materials[1];
extern Sint16 sand_ocean_2p_stage_item_models_and_names_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 sand_ocean_2p_stage_item_models_and_names_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_stage_item_models_and_names_positions[4];
extern NJS_VECTOR sand_ocean_2p_stage_item_models_and_names_normals[4];
extern NJS_MODEL sand_ocean_2p_stage_item_models_and_names_model;
extern NJS_OBJECT sand_ocean_2p_stage_item_models_and_names_object;

NJS_MATERIAL sand_ocean_2p_stage_item_models_and_names_materials[1] = {
ASSET_sand_ocean_2p_stage_item_models_and_names_materials
};

Sint16 sand_ocean_2p_stage_item_models_and_names_model_mesh_sets_polygon_indices[6] = {
ASSET_sand_ocean_2p_stage_item_models_and_names_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sand_ocean_2p_stage_item_models_and_names_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_stage_item_models_and_names_model_mesh_sets.inc"
    { sand_ocean_2p_stage_item_models_and_names_model_mesh_sets_fields_0(sand_ocean_2p_stage_item_models_and_names_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_2p_stage_item_models_and_names_positions[4] = {
ASSET_sand_ocean_2p_stage_item_models_and_names_positions
};

NJS_VECTOR sand_ocean_2p_stage_item_models_and_names_normals[4] = {
ASSET_sand_ocean_2p_stage_item_models_and_names_normals
};

NJS_MODEL sand_ocean_2p_stage_item_models_and_names_model = {
#include "assets/stg45D/sand_ocean_2p_stage_item_models_and_names_model.inc"
    sand_ocean_2p_stage_item_models_and_names_model_fields_0(sand_ocean_2p_stage_item_models_and_names_positions, sand_ocean_2p_stage_item_models_and_names_normals, (NJS_MESHSET*)&sand_ocean_2p_stage_item_models_and_names_model_mesh_sets, sand_ocean_2p_stage_item_models_and_names_materials)
};

NJS_OBJECT sand_ocean_2p_stage_item_models_and_names_object = {
#include "assets/stg45D/sand_ocean_2p_stage_item_models_and_names_object.inc"
    sand_ocean_2p_stage_item_models_and_names_object_fields_0(&sand_ocean_2p_stage_item_models_and_names_model, NULL, NULL)
};

#include <samt/core.h>
#include <samt/ninja/njbasic.h>

typedef struct StagePlayerRegion {
    u32 flags;
    NJS_OBJECT *entries;
} StagePlayerRegion;

size_assert(StagePlayerRegion, 8);

extern NJS_OBJECT sand_ocean_2p_stage_item_models_and_names_object;

StagePlayerRegion sand_ocean_2p_player_region_table_stage_player_region_values[2] = {
    { 0x0103FFFFu, &sand_ocean_2p_stage_item_models_and_names_object },
    { 0, NULL }
};
