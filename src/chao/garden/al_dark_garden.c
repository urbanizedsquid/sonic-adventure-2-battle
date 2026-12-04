#include "assets/ChaoStgDark/al_dark_garden.inc"

#include <include/chao/shared/al_layered_object.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <include/chao/shared/al_draw.h>

extern char TitleSequenceTitleModuleHeader[];
extern char ChaoStgDarkEpilogMessage[];
extern void OSReport(const char *, ...);
extern char ChaoStgDarkPrologMessage[];
extern char AL_DarkGardenMasterTaskName[];
void AL_DarkGardenMaster(task *tp);

#include <include/chao/shared/al_stage_lifecycle.h>

AL_DEFINE_STAGE_PROLOG(ChaoStgDarkPrologMessage, IM_TWK, LEV_3, AL_DarkGardenMaster,
                       AL_DarkGardenMasterTaskName, al_draw_6())
void _epilog(void);
AL_DEFINE_STAGE_EPILOG(ChaoStgDarkEpilogMessage, (void)0)

/* Play six independently timed ambient calls while no garden event is active. */
extern int rand(void);

#include <samt/sonic/sound.h>
void AL_DarkGardenMasterExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        ++work->mode;
        break;
    }
    if (work->wtimer % 200 == 0 && (1.0f / 32768.0f) * (float)rand() < 0.1f &&
        AL_IsStageChanging() == 0)
        SE_Call(3, 0, 0, 0);
    if (work->wtimer % 220 == 0 && (1.0f / 32768.0f) * (float)rand() < 0.1f &&
        AL_IsStageChanging() == 0)
        SE_Call(4, 0, 0, 0);
    if (work->wtimer % 250 == 0 && (1.0f / 32768.0f) * (float)rand() < 0.1f &&
        AL_IsStageChanging() == 0)
        SE_Call(6, 0, 0, 0);
    if (work->wtimer % 180 == 0 && (1.0f / 32768.0f) * (float)rand() < 0.1f &&
        AL_IsStageChanging() == 0)
        SE_Call(8, 0, 0, 0);
    if (work->wtimer % 160 == 0 && (1.0f / 32768.0f) * (float)rand() < 0.1f &&
        AL_IsStageChanging() == 0)
        SE_Call(9, 0, 0, 0);
    if (work->wtimer % 230 == 0 && (1.0f / 32768.0f) * (float)rand() < 0.1f &&
        AL_IsStageChanging() == 0)
        SE_Call(7, 0, 0, 0);
    ++work->wtimer;
}

#include <MAIN/ginja_land_api.h>
#include <include/chao/shared/al_garden_textures.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/land.h>
#include <samt/sonic/chao/al_camera.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_minimal.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_garden_info.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_texanim.h>
#include <MAIN/stage_setup_api.h>
#include <stdlib.h>
OBJ_EDITTABLE *al_dark_garden_word_state;
extern OBJ_LANDTABLE objLandTableDark;
extern OBJ_ITEMTABLE ChaostgdarkAlDarkGardenPlacementCatalog;
extern char chao_stg_dark_set_chao_dark_bin_name[];
extern char texarchive_al_dark_obj_tex[];
extern char chao_stg_dark_chao_g_bgm_d_adx_name[];
extern LIGHT al_dark_garden_resource_data[2];
extern GinjaTextureAnimation ChaostgdarkAlDarkGardenGinjaTextureAnimationValues[2];
extern NJS_TEXLIST texlist_al_dark_obj_tex;
void SE_Stop_All(void);
void BGM_Stop(void);
void AL_FreeStageTextureCategory(u16);
void AL_LoadStageTextureArchive(const char *, NJS_TEXLIST *, u16);
void ApplyPlayerLight(s32);
void BGM_ReplaceAndRestart(const char *);
void gjSetBackColor(u32, u32, u32);
void SetCameraFovTarget(s32, s32, s32);
void AL_RestoreGardenObjects(void);

void ALO_OdekakeMachineCreateAt(NJS_POINT3 *, Angle);
void ALO_BallCreate(const NJS_POINT3 *, const NJS_VECTOR *);
s32 ALO_RadicaseCreateAt(const NJS_POINT3 *, Angle);
void AL_DarkGardenMasterExecutor(task *);
void AL_DarkGardenMasterDest(task *);
void AL_DarkGardenMaster(task *);
size_assert(LIGHT, 0x20);
static_assert(sizeof(ChaostgdarkAlDarkGardenGinjaTextureAnimationValues) == 0x50);

AL_DEFINE_GARDEN_MASTER_DESTROY(AL_DarkGardenMasterDest, al_dark_garden_word_state)

void AL_DarkGardenMaster(task *tp)
{
    LandInstallGinjaTable(&objLandTableDark);
    al_dark_garden_word_state = AL_misc_3(chao_stg_dark_set_chao_dark_bin_name);
    set_start(&ChaostgdarkAlDarkGardenPlacementCatalog, al_dark_garden_word_state);
    AL_LoadStageTextureArchive(texarchive_al_dark_obj_tex, &texlist_al_dark_obj_tex, 1);
    LoadTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, al_dark_garden_resource_data);
    SetLightRecord(1, &al_dark_garden_resource_data[1]);
    SetLightRecord(2, al_dark_garden_resource_data);
    SetLightRecord(3, al_dark_garden_resource_data);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    ApplyPlayerLight(0);
    BGM_SetVolume(0);
    BGM_ReplaceAndRestart(chao_stg_dark_chao_g_bgm_d_adx_name);
    gjSetBackColor(0xFF3333FF, 0x003333FF, 0x00BBBBFF);
    SetCameraFovTarget(0, 9466, 0);
    ALCAM_CreateCameraManager();
    AL_CreateNormalCameraTask();
    AL_CreateMinimalCreateManager();
    ALW_Create();
    tp->exec = AL_DarkGardenMasterExecutor;
    tp->disp = 0;
    tp->dest = AL_DarkGardenMasterDest;
    AL_SetChaoOnTheGarden();
    AL_RestoreGardenObjects();
    AL_CreateHoldingChao();
    AL_CreateHoldingItem();
    {
        NJS_POINT3 position = {-116.0f, 3.5f, -113.0f};
        int yaw = -8192;
        ALO_OdekakeMachineCreateAt(&position, yaw);
    }
    if (AL_CheckGardenFlagIndex(5)) {
        NJS_POINT3 position = {40.0f, 5.0f, -63.0f};
        NJS_POINT3 rotation = {0.0f, 0.0f, 0.0f};
        ALO_BallCreate(&position, &rotation);
    }
    if (AL_CheckGardenFlagIndex(1)) {
        NJS_POINT3 position = {-30.0f, 1.5f, 9.0f};
        ALO_RadicaseCreateAt(&position, 4096);
    }
    // DEV: This garden-object branch retains its position stores without a creation call.
    if (AL_CheckGardenFlagIndex(11)) {
        NJS_POINT3 position = {-30.0f, 1.5f, 9.0f};
    }
    AL_CreateGinjaWaterManagers(ChaostgdarkAlDarkGardenGinjaTextureAnimationValues);
}

#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void ApplyIndexedLight(s32);
s32 CheckRangeOut(task *);
void ALO_DarkLayeredObjectCollisionExecutor(task *);
void ALO_DarkLayeredObjectRangeExecutor(task *);
void ALO_DarkLayeredObjectDisplayer(task *);
void ALO_DarkLayeredObjectDest(task *);
extern const f32 darkGardenLayeredObjectBaseScale;
extern const f32 ChaostgdarkAlDarkGardenFloatConstant_02;
extern const f32 darkGardenLayeredObjectFixedLayerOffsetY;
extern const f32 darkGardenLayeredObjectRotatingLayerOffsetY;
AL_DEFINE_RANGE_COLLISION_EXECUTOR(ALO_DarkLayeredObjectCollisionExecutor)
AL_DEFINE_RANGE_EXECUTOR(ALO_DarkLayeredObjectRangeExecutor)

void ALO_DarkLayeredObjectDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    float scale = darkGardenLayeredObjectBaseScale + work->scl.x;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_dark_obj_tex);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (tp->fwp) {
        njTranslate(NULL, ChaostgdarkAlDarkGardenFloatConstant_02,
                    darkGardenLayeredObjectFixedLayerOffsetY,
                    ChaostgdarkAlDarkGardenFloatConstant_02);
        njCnkDrawDirectObject((const NJS_CNK_OBJECT *)tp->fwp);
    }
    njTranslate(NULL, ChaostgdarkAlDarkGardenFloatConstant_02,
                darkGardenLayeredObjectRotatingLayerOffsetY, ChaostgdarkAlDarkGardenFloatConstant_02);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectObject((const NJS_CNK_OBJECT *)tp->awp);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

/* Clear work links when the garden decoration task is destroyed. */
#include <samt/core.h>
#include <samt/sonic/task.h>
void ALO_DarkLayeredObjectDest(task *tp)
{
    tp->awp =  NULL ;
    tp->fwp =  NULL ;
}


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>

extern const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_03;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_01;
void ALO_DarkLayeredObjectCollisionExecutor(task *);
void ALO_DarkLayeredObjectDisplayer(task *);
void ALO_DarkLayeredObjectDest(task *);

/* Original retains this task-work snapshot before collision initialization. */
AL_DEFINE_LAYERED_COLLISION_OBJECT(ALO_DarkFenceLInit, ALO_DarkLayeredObjectCollisionExecutor,
                                   ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                                   &ChaostgdarkAlDarkGardenObject_01, NULL,
                                   &ChaostgdarkAlDarkGardenCollisionShapes_03)

extern const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_02;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_02;
void ALO_DarkLayeredObjectCollisionExecutor(task *);
void ALO_DarkLayeredObjectDisplayer(task *);
void ALO_DarkLayeredObjectDest(task *);

/* Original retains this task-work snapshot before collision initialization. */
AL_DEFINE_LAYERED_COLLISION_OBJECT(ALO_DarkFenceMInit, ALO_DarkLayeredObjectCollisionExecutor,
                                   ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                                   &ChaostgdarkAlDarkGardenObject_02, NULL,
                                   &ChaostgdarkAlDarkGardenCollisionShapes_02)

extern const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_01;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_03;
void ALO_DarkLayeredObjectCollisionExecutor(task *);
void ALO_DarkLayeredObjectDisplayer(task *);
void ALO_DarkLayeredObjectDest(task *);

/* Original retains this task-work snapshot before collision initialization. */
AL_DEFINE_LAYERED_COLLISION_OBJECT(ALO_DarkFenceSInit, ALO_DarkLayeredObjectCollisionExecutor,
                                   ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                                   &ChaostgdarkAlDarkGardenObject_03, NULL,
                                   &ChaostgdarkAlDarkGardenCollisionShapes_01)

typedef char collision_record_size_assert[sizeof(CCL_INFO) == 0x30 ? 1 : -1];
const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_01 = {
    ASSET_ChaostgdarkAlDarkGardenCollisionShapes_01};

const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_02 = {
    ASSET_ChaostgdarkAlDarkGardenCollisionShapes_02};

const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_03 = {
    ASSET_ChaostgdarkAlDarkGardenCollisionShapes_03};

const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_04 = {
    ASSET_ChaostgdarkAlDarkGardenCollisionShapes_04};
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_04;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_05;
void ALO_DarkLayeredObjectCollisionExecutor(task *);
void ALO_DarkLayeredObjectDisplayer(task *);
void ALO_DarkLayeredObjectDest(task *);

/* Preserve the native-witnessed task-work snapshot in the Garden context. */
AL_DEFINE_LAYERED_COLLISION_OBJECT(ALO_DarkHakaAInit, ALO_DarkLayeredObjectCollisionExecutor,
                                   ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                                   &ChaostgdarkAlDarkGardenObject_04,
                                   &ChaostgdarkAlDarkGardenObject_05,
                                   &ChaostgdarkAlDarkGardenCollisionShapes_04)

const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_05 = {
    -52, 3, 119, 12, 0, {0.0f, 7.0f, 0.0f}, 4.0f, 7.0f, 1.5f, 0.0f, 0, 0x4000, 0};
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_06;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_07;
void ALO_DarkLayeredObjectCollisionExecutor(task *);
void ALO_DarkLayeredObjectDisplayer(task *);
void ALO_DarkLayeredObjectDest(task *);

/* Preserve the native-witnessed task-work snapshot in the Garden context. */
AL_DEFINE_LAYERED_COLLISION_OBJECT(ALO_DarkHakaBInit, ALO_DarkLayeredObjectCollisionExecutor,
                                   ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                                   &ChaostgdarkAlDarkGardenObject_06,
                                   &ChaostgdarkAlDarkGardenObject_07,
                                   &ChaostgdarkAlDarkGardenCollisionShapes_05)

#include <samt/core.h>
#include <samt/sonic/task.h>
extern void ALO_DarkLayeredObjectRangeExecutor(task *);
extern void ALO_DarkLayeredObjectDisplayer(task *);
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_08;
extern void ALO_DarkLayeredObjectDest(task *tp);

void ALO_DarkKirikabuInit(task *tp);
AL_DEFINE_LAYERED_OBJECT(ALO_DarkKirikabuInit, ALO_DarkLayeredObjectRangeExecutor,
                         ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                         &ChaostgdarkAlDarkGardenObject_08, 0)

extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_16;

void ALO_DarkKuwaAInit(task *tp);
AL_DEFINE_LAYERED_OBJECT(ALO_DarkKuwaAInit, ALO_DarkLayeredObjectRangeExecutor,
                         ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                         &ChaostgdarkAlDarkGardenObject_16, 0)

extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_22;

void ALO_DarkKusaBInit(task *tp);
AL_DEFINE_LAYERED_OBJECT(ALO_DarkKusaBInit, ALO_DarkLayeredObjectRangeExecutor,
                         ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                         &ChaostgdarkAlDarkGardenObject_22, 0)

extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_26;

void ALO_DarkKusaCInit(task *tp);
AL_DEFINE_LAYERED_OBJECT(ALO_DarkKusaCInit, ALO_DarkLayeredObjectRangeExecutor,
                         ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                         &ChaostgdarkAlDarkGardenObject_26, 0)

extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_33;

void ALO_DarkKusaDInit(task *tp);
AL_DEFINE_LAYERED_OBJECT(ALO_DarkKusaDInit, ALO_DarkLayeredObjectRangeExecutor,
                         ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                         &ChaostgdarkAlDarkGardenObject_33, 0)

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>

typedef char collision_record_size_assert[sizeof(CCL_INFO) == 0x30 ? 1 : -1];
const CCL_INFO ChaostgdarkAlDarkGardenCollisionShapes_06 = {
    ASSET_ChaostgdarkAlDarkGardenCollisionShapes_06};
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_34;
void ALO_DarkLayeredObjectCollisionExecutor(task *);
void ALO_DarkLayeredObjectDisplayer(task *);
void ALO_DarkLayeredObjectDest(task *);

/* Preserve the native-witnessed task-work snapshot in the Garden context. */
AL_DEFINE_LAYERED_COLLISION_OBJECT(ALO_DarkSkullInit, ALO_DarkLayeredObjectCollisionExecutor,
                                   ALO_DarkLayeredObjectDisplayer, ALO_DarkLayeredObjectDest,
                                   &ChaostgdarkAlDarkGardenObject_34, NULL,
                                   &ChaostgdarkAlDarkGardenCollisionShapes_06)

#include <samt/core.h>

const f32 darkGardenLayeredObjectBaseScale = ASSET_ChaostgdarkAlDarkGardenFloatConstant_01;
const f32 ChaostgdarkAlDarkGardenFloatConstant_02 = ASSET_ChaostgdarkAlDarkGardenFloatConstant_02;
const f32 darkGardenLayeredObjectFixedLayerOffsetY = ASSET_ChaostgdarkAlDarkGardenFloatConstant_03;
const f32 darkGardenLayeredObjectRotatingLayerOffsetY = ASSET_ChaostgdarkAlDarkGardenFloatConstant_04;

/* Editable Chao lobby Ginja/basic model resources. Original labels retain addresses. */
#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
#include "samt/sonic/light.h"
#include <MAIN/stage_setup_api.h>
#include "samt/ninja/njchunk.h"
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/chunk_geometry.h>
#include <include/chao/shared/al_texanim.h>
/* Original GC basic meshsets contain six fields(24bytes), unlike extended SDK28. */
#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255
#define CNK_VERTEX_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_VERTEX_RANGE(count,first) (((Uint32)(count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[52];
    Uint32 end;
} CnkDiffuseStream52;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[92];
    Uint32 end;
} CnkDiffuseStream92;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[118];
    Uint32 end;
} CnkDiffuseStream118;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[198];
    Uint32 end;
} CnkDiffuseStream198;
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void AL_LobbyEntranceFieldExec(task *);
extern void AL_ObjectFieldExec(task *);
extern void AL_OrientedFieldExec(task *);
extern void ALO_DarkFenceLInit(task *);
extern void ALO_DarkFenceMInit(task *);
extern void ALO_DarkFenceSInit(task *);
extern void ALO_DarkHakaAInit(task *);
extern void ALO_DarkHakaBInit(task *);
extern void ALO_DarkKirikabuInit(task *);
extern void ALO_DarkKuwaAInit(task *);
extern void ALO_DarkKusaBInit(task *);
extern void ALO_DarkKusaCInit(task *);
extern void ALO_DarkKusaDInit(task *);
extern void ALO_DarkSkullInit(task *);
#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255
extern LIGHT al_dark_garden_resource_data[2];
extern char ChaoStgDarkPrologMessage[20];
extern char AL_DarkGardenMasterTaskName[20];
extern char ChaoStgDarkEpilogMessage[20];
extern GinjaTextureAnimation ChaostgdarkAlDarkGardenGinjaTextureAnimationValues[2];
extern char chao_stg_dark_set_chao_dark_bin_name[18];
extern char texarchive_al_dark_obj_tex[16];
extern char chao_stg_dark_chao_g_bgm_d_adx_name[17];
extern Sint16 chaostgdark_al_dark_garden_polygons_01[692];
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_01;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_02;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_03;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_04;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_05;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_06;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_07;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_08;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_16;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_22;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_26;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_33;
extern NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_34;
extern char texname_al_dark_g_darkemblem1[14];
extern char texname_al_dark_g_darkemblem2[14];
extern char texname_al_dark_g_darkemblem3[14];
extern char texname_al_dark_g_darkiwa1[11];
extern char texname_al_dark_g_darkiwa2[11];
extern char texname_al_dark_g_darkiwaeye[13];
extern char texname_al_dark_g_darkiwamouth[15];
extern char texname_al_dark_g_darkjimen1[13];
extern char texname_al_dark_g_darkjimen3[13];
extern char texname_al_dark_g_darkkagekaku2[16];
extern char texname_al_dark_g_darkkago[11];
extern char texname_al_dark_g_darkkago02[13];
extern char texname_al_dark_g_darkkareki1[14];
extern char texname_al_dark_g_darkkikage[13];
extern char texname_al_dark_g_darksakuenkei[16];
extern char texname_al_dark_g_darksky03[12];
extern char texname_al_dark_hotwater_a00[13];
extern char texname_al_dark_g_darksky01[12];
extern NJS_TEXLIST ChaostgdarkAlDarkGardenTextureList;
extern Uint8 opaque_display_list_al_garden_dark_land_041_mesh0[96];
extern Uint8 opaque_display_list_al_garden_dark_land_041_mesh1[32];
extern Uint8 opaque_display_list_al_garden_dark_land_041_mesh2[192];
extern Uint8 opaque_display_list_al_garden_dark_land_041_mesh3[64];
extern Uint8 transparent_display_list_al_garden_dark_land_041_mesh0[32];
extern Uint8 opaque_display_list_al_garden_dark_land_040_mesh0[448];
extern Uint8 opaque_display_list_al_garden_dark_land_040_mesh1[224];
extern Uint8 opaque_display_list_al_garden_dark_land_040_mesh2[928];
extern Uint8 opaque_display_list_al_garden_dark_land_039_mesh0[192];
extern Uint8 opaque_display_list_al_garden_dark_land_038_mesh0[96];
extern Uint8 opaque_display_list_al_garden_dark_land_037_mesh0[96];
extern Uint8 opaque_display_list_al_garden_dark_land_036_mesh0[160];
extern Uint8 opaque_display_list_al_garden_dark_land_035_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_034_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_033_mesh0[224];
extern Uint8 opaque_display_list_al_garden_dark_land_032_mesh0[192];
extern Uint8 opaque_display_list_al_garden_dark_land_031_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_031_mesh1[160];
extern Uint8 opaque_display_list_al_garden_dark_land_030_mesh0[192];
extern Uint8 opaque_display_list_al_garden_dark_land_029_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_028_mesh0[288];
extern Uint8 opaque_display_list_al_garden_dark_land_028_mesh1[160];
extern Uint8 opaque_display_list_al_garden_dark_land_027_mesh0[96];
extern Uint8 opaque_display_list_al_garden_dark_land_026_mesh0[160];
extern Uint8 opaque_display_list_al_garden_dark_land_025_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_024_mesh0[224];
extern Uint8 opaque_display_list_al_garden_dark_land_023_mesh0[160];
extern Uint8 opaque_display_list_al_garden_dark_land_022_mesh0[224];
extern Uint8 transparent_display_list_al_garden_dark_land_021_mesh0[64];
extern Uint8 transparent_display_list_al_garden_dark_land_020_mesh0[64];
extern Uint8 transparent_display_list_al_garden_dark_land_019_mesh0[160];
extern Uint8 opaque_display_list_al_garden_dark_land_018_mesh0[96];
extern Uint8 transparent_display_list_al_garden_dark_land_018_mesh0[352];
extern Uint8 transparent_display_list_al_garden_dark_land_017_mesh0[64];
extern Uint8 transparent_display_list_al_garden_dark_land_016_mesh0[32];
extern Uint8 transparent_display_list_al_garden_dark_land_016_mesh1[32];
extern Uint8 opaque_display_list_al_garden_dark_land_015_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_015_mesh1[96];
extern Uint8 opaque_display_list_al_garden_dark_land_014_mesh0[352];
extern Uint8 transparent_display_list_al_garden_dark_land_014_mesh0[64];
extern Uint8 transparent_display_list_al_garden_dark_land_014_mesh1[64];
extern Uint8 transparent_display_list_al_garden_dark_land_013_mesh0[352];
extern GJS_OBJECT object_al_garden_dark_land_013;
extern Uint8 opaque_display_list_al_garden_dark_land_012_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_011_mesh0[32];
extern Uint8 opaque_display_list_al_garden_dark_land_011_mesh1[192];
extern Uint8 opaque_display_list_al_garden_dark_land_010_mesh0[160];
extern Uint8 opaque_display_list_al_garden_dark_land_009_mesh0[64];
extern Uint8 opaque_display_list_al_garden_dark_land_009_mesh1[64];
extern Uint8 opaque_display_list_al_garden_dark_land_008_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_007_mesh0[64];
extern Uint8 opaque_display_list_al_garden_dark_land_007_mesh1[96];
extern Uint8 opaque_display_list_al_garden_dark_land_006_mesh0[192];
extern Uint8 opaque_display_list_al_garden_dark_land_005_mesh0[64];
extern Uint8 opaque_display_list_al_garden_dark_land_005_mesh1[64];
extern Uint8 opaque_display_list_al_garden_dark_land_004_mesh0[128];
extern Uint8 opaque_display_list_al_garden_dark_land_003_mesh0[224];
extern Uint8 opaque_display_list_al_garden_dark_land_003_mesh1[64];
extern Uint8 opaque_display_list_al_garden_dark_land_002_mesh0[32];
extern Uint8 opaque_display_list_al_garden_dark_land_001_mesh0[96];
extern Uint8 opaque_display_list_al_garden_dark_land_000_mesh0[32];
extern OBJ_LANDENTRY land_entries_al_garden_dark[73];
extern char chao_stg_dark_al_stg_dark_tex_name[16];
extern OBJ_LANDTABLE objLandTableDark;
extern char setname_al_dark_fence_l[8];
extern char setname_al_dark_fence_m[8];
extern char setname_al_dark_fence_s[8];
extern char setname_al_dark_haka_a[7];
extern char setname_al_dark_haka_b[7];
extern char setname_al_dark_kirikabu[9];
extern char setname_al_dark_kuwa_a[7];
extern char setname_al_dark_kusa_b[7];
extern char setname_al_dark_c_sphere[9];
extern char setname_al_dark_c_cyl[6];
extern char setname_al_dark_c_cube[7];
extern char setname_al_dark_wall_plane[11];
extern char setname_al_dark_lobby[6];
extern char setname_al_dark_c_climb[8];
extern char setname_al_dark_c_cube2[8];
extern char setname_al_dark_kusa_c[7];
extern char setname_al_dark_kusa_d[7];
extern char setname_al_dark_skull[6];

LIGHT al_dark_garden_resource_data[2] = {ASSET_al_dark_garden_resource_data};
char ChaoStgDarkPrologMessage[20] __attribute__((aligned(32))) = "ChaoStgDark Prolog\n";
char AL_DarkGardenMasterTaskName[20] __attribute__((aligned(4))) = "AL_DarkGardenMaster";
char ChaoStgDarkEpilogMessage[20] __attribute__((aligned(4))) = "ChaoStgDark Epilog\n";
GinjaTextureAnimation ChaostgdarkAlDarkGardenGinjaTextureAnimationValues[2] = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenGinjaTextureAnimationValues.inc"
    {ChaostgdarkAlDarkGardenGinjaTextureAnimationValues_fields_0(
        (GJS_OBJECT *)&object_al_garden_dark_land_013,
        (NJS_TEXLIST *)&ChaostgdarkAlDarkGardenTextureList)},
    {ChaostgdarkAlDarkGardenGinjaTextureAnimationValues_fields_1(NULL, NULL)},
};
char chao_stg_dark_set_chao_dark_bin_name[18] __attribute__((aligned(4))) = "set_chao_dark.bin";
char texarchive_al_dark_obj_tex[16] __attribute__((aligned(4))) = "AL_DARK_OBJ_TEX";
char chao_stg_dark_chao_g_bgm_d_adx_name[17] __attribute__((aligned(4))) = "chao_g_bgm_d.adx";
Sint16 chaostgdark_al_dark_garden_polygons_01[692]
    __attribute__((aligned(8))) = {ASSET_chaostgdark_al_dark_garden_polygons_01};

CnkDiffuseStream198 chaostgdark_al_dark_garden_vertices_01 = {
    ASSET_chaostgdark_al_dark_garden_vertices_01};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_01 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_01.inc"
    ChaostgdarkAlDarkGardenModel_01_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_01,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_01)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_01 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_01.inc"
    ChaostgdarkAlDarkGardenObject_01_fields_0((void *)&ChaostgdarkAlDarkGardenModel_01, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_02[416] = {ASSET_chaostgdark_al_dark_garden_polygons_02};

CnkDiffuseStream52 chaostgdark_al_dark_garden_vertices_02 = {
    ASSET_chaostgdark_al_dark_garden_vertices_02};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_02 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_02.inc"
    ChaostgdarkAlDarkGardenModel_02_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_02,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_02)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_02 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_02.inc"
    ChaostgdarkAlDarkGardenObject_02_fields_0((void *)&ChaostgdarkAlDarkGardenModel_02, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_03[438] = {ASSET_chaostgdark_al_dark_garden_polygons_03};

CnkDiffuseStream118 chaostgdark_al_dark_garden_vertices_03 = {
    ASSET_chaostgdark_al_dark_garden_vertices_03};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_03 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_03.inc"
    ChaostgdarkAlDarkGardenModel_03_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_03,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_03)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_03 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_03.inc"
    ChaostgdarkAlDarkGardenObject_03_fields_0((void *)&ChaostgdarkAlDarkGardenModel_03, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_04[180] = {ASSET_chaostgdark_al_dark_garden_polygons_04};

CnkDiffuseStream44 chaostgdark_al_dark_garden_vertices_04 = {
    ASSET_chaostgdark_al_dark_garden_vertices_04};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_04 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_04.inc"
    ChaostgdarkAlDarkGardenModel_04_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_04,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_04)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_04 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_04.inc"
    ChaostgdarkAlDarkGardenObject_04_fields_0((void *)&ChaostgdarkAlDarkGardenModel_04, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_05[26] = {ASSET_chaostgdark_al_dark_garden_polygons_05};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_05 = {
    ASSET_chaostgdark_al_dark_garden_vertices_05};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_05 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_05.inc"
    ChaostgdarkAlDarkGardenModel_05_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_05,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_05)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_05 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_05.inc"
    ChaostgdarkAlDarkGardenObject_05_fields_0((void *)&ChaostgdarkAlDarkGardenModel_05, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_06[372] = {ASSET_chaostgdark_al_dark_garden_polygons_06};

CnkDiffuseStream92 chaostgdark_al_dark_garden_vertices_06 = {
    ASSET_chaostgdark_al_dark_garden_vertices_06};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_06 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_06.inc"
    ChaostgdarkAlDarkGardenModel_06_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_06,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_06)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_06 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_06.inc"
    ChaostgdarkAlDarkGardenObject_06_fields_0((void *)&ChaostgdarkAlDarkGardenModel_06, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_07[26] = {ASSET_chaostgdark_al_dark_garden_polygons_07};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_07 = {
    ASSET_chaostgdark_al_dark_garden_vertices_07};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_07 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_07.inc"
    ChaostgdarkAlDarkGardenModel_07_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_07,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_07)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_07 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_07.inc"
    ChaostgdarkAlDarkGardenObject_07_fields_0((void *)&ChaostgdarkAlDarkGardenModel_07, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_08[138] = {ASSET_chaostgdark_al_dark_garden_polygons_08};

CnkDiffuseStream19 chaostgdark_al_dark_garden_vertices_08 = {
    ASSET_chaostgdark_al_dark_garden_vertices_08};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_08 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_08.inc"
    ChaostgdarkAlDarkGardenModel_08_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_08,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_08)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_08 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_08.inc"
    ChaostgdarkAlDarkGardenObject_08_fields_0((void *)&ChaostgdarkAlDarkGardenModel_08, NULL,
                                              NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_09[26] = {ASSET_chaostgdark_al_dark_garden_polygons_09};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_09 = {
    ASSET_chaostgdark_al_dark_garden_vertices_09};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_09 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_09.inc"
    ChaostgdarkAlDarkGardenModel_09_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_09,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_09)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_09 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_09.inc"
    ChaostgdarkAlDarkGardenObject_09_fields_0((void *)&ChaostgdarkAlDarkGardenModel_09, NULL,
                                              NULL)};

Sint16 chaostgdark_al_dark_garden_polygons_10[26] = {ASSET_chaostgdark_al_dark_garden_polygons_10};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_10 = {
    ASSET_chaostgdark_al_dark_garden_vertices_10};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_10 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_10.inc"
    ChaostgdarkAlDarkGardenModel_10_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_10,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_10)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_10 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_10.inc"
    ChaostgdarkAlDarkGardenObject_10_fields_0((void *)&ChaostgdarkAlDarkGardenModel_10, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_09)};

Sint16 chaostgdark_al_dark_garden_polygons_11[26] = {ASSET_chaostgdark_al_dark_garden_polygons_11};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_11 = {
    ASSET_chaostgdark_al_dark_garden_vertices_11};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_11 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_11.inc"
    ChaostgdarkAlDarkGardenModel_11_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_11,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_11)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_11 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_11.inc"
    ChaostgdarkAlDarkGardenObject_11_fields_0((void *)&ChaostgdarkAlDarkGardenModel_11, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_10)};

Sint16 chaostgdark_al_dark_garden_polygons_12[26] = {ASSET_chaostgdark_al_dark_garden_polygons_12};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_12 = {
    ASSET_chaostgdark_al_dark_garden_vertices_12};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_12 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_12.inc"
    ChaostgdarkAlDarkGardenModel_12_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_12,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_12)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_12 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_12.inc"
    ChaostgdarkAlDarkGardenObject_12_fields_0((void *)&ChaostgdarkAlDarkGardenModel_12, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_11)};

Sint16 chaostgdark_al_dark_garden_polygons_13[26] = {ASSET_chaostgdark_al_dark_garden_polygons_13};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_13 = {
    ASSET_chaostgdark_al_dark_garden_vertices_13};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_13 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_13.inc"
    ChaostgdarkAlDarkGardenModel_13_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_13,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_13)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_13 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_13.inc"
    ChaostgdarkAlDarkGardenObject_13_fields_0((void *)&ChaostgdarkAlDarkGardenModel_13, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_12)};

Sint16 chaostgdark_al_dark_garden_polygons_14[26] = {ASSET_chaostgdark_al_dark_garden_polygons_14};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_14 = {
    ASSET_chaostgdark_al_dark_garden_vertices_14};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_14 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_14.inc"
    ChaostgdarkAlDarkGardenModel_14_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_14,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_14)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_14 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_14.inc"
    ChaostgdarkAlDarkGardenObject_14_fields_0((void *)&ChaostgdarkAlDarkGardenModel_14, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_13)};

Sint16 chaostgdark_al_dark_garden_polygons_15[26] = {ASSET_chaostgdark_al_dark_garden_polygons_15};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_15 = {
    ASSET_chaostgdark_al_dark_garden_vertices_15};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_15 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_15.inc"
    ChaostgdarkAlDarkGardenModel_15_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_15,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_15)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_15 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_15.inc"
    ChaostgdarkAlDarkGardenObject_15_fields_0((void *)&ChaostgdarkAlDarkGardenModel_15, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_14)};

Sint16 chaostgdark_al_dark_garden_polygons_16[26] = {ASSET_chaostgdark_al_dark_garden_polygons_16};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_16 = {
    ASSET_chaostgdark_al_dark_garden_vertices_16};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_16 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_16.inc"
    ChaostgdarkAlDarkGardenModel_16_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_16,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_16)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_16 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_16.inc"
    ChaostgdarkAlDarkGardenObject_16_fields_0((void *)&ChaostgdarkAlDarkGardenModel_16,
                                              (void *)&ChaostgdarkAlDarkGardenObject_15, NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_17[26] = {ASSET_chaostgdark_al_dark_garden_polygons_17};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_17 = {
    ASSET_chaostgdark_al_dark_garden_vertices_17};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_17 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_17.inc"
    ChaostgdarkAlDarkGardenModel_17_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_17,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_17)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_17 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_17.inc"
    ChaostgdarkAlDarkGardenObject_17_fields_0((void *)&ChaostgdarkAlDarkGardenModel_17, NULL,
                                              NULL)};

Sint16 chaostgdark_al_dark_garden_polygons_18[26] = {ASSET_chaostgdark_al_dark_garden_polygons_18};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_18 = {
    ASSET_chaostgdark_al_dark_garden_vertices_18};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_18 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_18.inc"
    ChaostgdarkAlDarkGardenModel_18_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_18,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_18)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_18 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_18.inc"
    ChaostgdarkAlDarkGardenObject_18_fields_0((void *)&ChaostgdarkAlDarkGardenModel_18, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_17)};

Sint16 chaostgdark_al_dark_garden_polygons_19[26] = {ASSET_chaostgdark_al_dark_garden_polygons_19};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_19 = {
    ASSET_chaostgdark_al_dark_garden_vertices_19};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_19 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_19.inc"
    ChaostgdarkAlDarkGardenModel_19_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_19,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_19)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_19 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_19.inc"
    ChaostgdarkAlDarkGardenObject_19_fields_0((void *)&ChaostgdarkAlDarkGardenModel_19, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_18)};

Sint16 chaostgdark_al_dark_garden_polygons_20[26] = {ASSET_chaostgdark_al_dark_garden_polygons_20};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_20 = {
    ASSET_chaostgdark_al_dark_garden_vertices_20};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_20 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_20.inc"
    ChaostgdarkAlDarkGardenModel_20_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_20,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_20)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_20 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_20.inc"
    ChaostgdarkAlDarkGardenObject_20_fields_0((void *)&ChaostgdarkAlDarkGardenModel_20, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_19)};

Sint16 chaostgdark_al_dark_garden_polygons_21[26] = {ASSET_chaostgdark_al_dark_garden_polygons_21};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_21 = {
    ASSET_chaostgdark_al_dark_garden_vertices_21};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_21 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_21.inc"
    ChaostgdarkAlDarkGardenModel_21_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_21,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_21)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_21 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_21.inc"
    ChaostgdarkAlDarkGardenObject_21_fields_0((void *)&ChaostgdarkAlDarkGardenModel_21, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_20)};

Sint16 chaostgdark_al_dark_garden_polygons_22[26] = {ASSET_chaostgdark_al_dark_garden_polygons_22};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_22 = {
    ASSET_chaostgdark_al_dark_garden_vertices_22};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_22 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_22.inc"
    ChaostgdarkAlDarkGardenModel_22_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_22,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_22)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_22 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_22.inc"
    ChaostgdarkAlDarkGardenObject_22_fields_0((void *)&ChaostgdarkAlDarkGardenModel_22,
                                              (void *)&ChaostgdarkAlDarkGardenObject_21, NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_23[58] = {ASSET_chaostgdark_al_dark_garden_polygons_23};

CnkDiffuseStream11 chaostgdark_al_dark_garden_vertices_23 = {
    ASSET_chaostgdark_al_dark_garden_vertices_23};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_23 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_23.inc"
    ChaostgdarkAlDarkGardenModel_23_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_23,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_23)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_23 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_23.inc"
    ChaostgdarkAlDarkGardenObject_23_fields_0((void *)&ChaostgdarkAlDarkGardenModel_23, NULL,
                                              NULL)};

Sint16 chaostgdark_al_dark_garden_polygons_24[58] = {ASSET_chaostgdark_al_dark_garden_polygons_24};

CnkDiffuseStream11 chaostgdark_al_dark_garden_vertices_24 = {
    ASSET_chaostgdark_al_dark_garden_vertices_24};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_24 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_24.inc"
    ChaostgdarkAlDarkGardenModel_24_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_24,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_24)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_24 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_24.inc"
    ChaostgdarkAlDarkGardenObject_24_fields_0((void *)&ChaostgdarkAlDarkGardenModel_24, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_23)};

Sint16 chaostgdark_al_dark_garden_polygons_25[58] = {ASSET_chaostgdark_al_dark_garden_polygons_25};

CnkDiffuseStream11 chaostgdark_al_dark_garden_vertices_25 = {
    ASSET_chaostgdark_al_dark_garden_vertices_25};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_25 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_25.inc"
    ChaostgdarkAlDarkGardenModel_25_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_25,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_25)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_25 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_25.inc"
    ChaostgdarkAlDarkGardenObject_25_fields_0((void *)&ChaostgdarkAlDarkGardenModel_25, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_24)};

Sint16 chaostgdark_al_dark_garden_polygons_26[58] = {ASSET_chaostgdark_al_dark_garden_polygons_26};

CnkDiffuseStream11 chaostgdark_al_dark_garden_vertices_26 = {
    ASSET_chaostgdark_al_dark_garden_vertices_26};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_26 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_26.inc"
    ChaostgdarkAlDarkGardenModel_26_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_26,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_26)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_26 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_26.inc"
    ChaostgdarkAlDarkGardenObject_26_fields_0((void *)&ChaostgdarkAlDarkGardenModel_26,
                                              (void *)&ChaostgdarkAlDarkGardenObject_25, NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_27[26] = {ASSET_chaostgdark_al_dark_garden_polygons_27};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_27 = {
    ASSET_chaostgdark_al_dark_garden_vertices_27};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_27 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_27.inc"
    ChaostgdarkAlDarkGardenModel_27_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_27,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_27)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_27 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_27.inc"
    ChaostgdarkAlDarkGardenObject_27_fields_0((void *)&ChaostgdarkAlDarkGardenModel_27, NULL,
                                              NULL)};

Sint16 chaostgdark_al_dark_garden_polygons_28[26] = {ASSET_chaostgdark_al_dark_garden_polygons_28};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_28 = {
    ASSET_chaostgdark_al_dark_garden_vertices_28};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_28 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_28.inc"
    ChaostgdarkAlDarkGardenModel_28_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_28,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_28)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_28 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_28.inc"
    ChaostgdarkAlDarkGardenObject_28_fields_0((void *)&ChaostgdarkAlDarkGardenModel_28, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_27)};

Sint16 chaostgdark_al_dark_garden_polygons_29[26] = {ASSET_chaostgdark_al_dark_garden_polygons_29};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_29 = {
    ASSET_chaostgdark_al_dark_garden_vertices_29};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_29 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_29.inc"
    ChaostgdarkAlDarkGardenModel_29_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_29,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_29)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_29 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_29.inc"
    ChaostgdarkAlDarkGardenObject_29_fields_0((void *)&ChaostgdarkAlDarkGardenModel_29, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_28)};

Sint16 chaostgdark_al_dark_garden_polygons_30[26] = {ASSET_chaostgdark_al_dark_garden_polygons_30};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_30 = {
    ASSET_chaostgdark_al_dark_garden_vertices_30};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_30 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_30.inc"
    ChaostgdarkAlDarkGardenModel_30_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_30,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_30)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_30 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_30.inc"
    ChaostgdarkAlDarkGardenObject_30_fields_0((void *)&ChaostgdarkAlDarkGardenModel_30, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_29)};

Sint16 chaostgdark_al_dark_garden_polygons_31[26] = {ASSET_chaostgdark_al_dark_garden_polygons_31};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_31 = {
    ASSET_chaostgdark_al_dark_garden_vertices_31};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_31 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_31.inc"
    ChaostgdarkAlDarkGardenModel_31_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_31,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_31)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_31 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_31.inc"
    ChaostgdarkAlDarkGardenObject_31_fields_0((void *)&ChaostgdarkAlDarkGardenModel_31, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_30)};

Sint16 chaostgdark_al_dark_garden_polygons_32[26] = {ASSET_chaostgdark_al_dark_garden_polygons_32};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_32 = {
    ASSET_chaostgdark_al_dark_garden_vertices_32};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_32 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_32.inc"
    ChaostgdarkAlDarkGardenModel_32_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_32,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_32)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_32 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_32.inc"
    ChaostgdarkAlDarkGardenObject_32_fields_0((void *)&ChaostgdarkAlDarkGardenModel_32, NULL,
                                              (void *)&ChaostgdarkAlDarkGardenObject_31)};

Sint16 chaostgdark_al_dark_garden_polygons_33[26] = {ASSET_chaostgdark_al_dark_garden_polygons_33};

CnkDiffuseStream4 chaostgdark_al_dark_garden_vertices_33 = {
    ASSET_chaostgdark_al_dark_garden_vertices_33};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_33 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_33.inc"
    ChaostgdarkAlDarkGardenModel_33_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_33,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_33)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_33 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_33.inc"
    ChaostgdarkAlDarkGardenObject_33_fields_0((void *)&ChaostgdarkAlDarkGardenModel_33,
                                              (void *)&ChaostgdarkAlDarkGardenObject_32, NULL)};
Sint16 chaostgdark_al_dark_garden_polygons_34[254] = {ASSET_chaostgdark_al_dark_garden_polygons_34};

CnkDiffuseStream30 chaostgdark_al_dark_garden_vertices_34 = {
    ASSET_chaostgdark_al_dark_garden_vertices_34};

NJS_CNK_MODEL ChaostgdarkAlDarkGardenModel_34 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenModel_34.inc"
    ChaostgdarkAlDarkGardenModel_34_fields_0((Sint32 *)&chaostgdark_al_dark_garden_vertices_34,
                                             (Sint16 *)chaostgdark_al_dark_garden_polygons_34)};

NJS_CNK_OBJECT ChaostgdarkAlDarkGardenObject_34 = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenObject_34.inc"
    ChaostgdarkAlDarkGardenObject_34_fields_0((void *)&ChaostgdarkAlDarkGardenModel_34, NULL,
                                              NULL)};
char texname_al_dark_g_darkemblem1[14] __attribute__((aligned(4))) = "g_darkemblem1";

char texname_al_dark_g_darkemblem2[14] __attribute__((aligned(4))) = "g_darkemblem2";

char texname_al_dark_g_darkemblem3[14] __attribute__((aligned(4))) = "g_darkemblem3";

char texname_al_dark_g_darkiwa1[11] __attribute__((aligned(4))) = "g_darkiwa1";

char texname_al_dark_g_darkiwa2[11] __attribute__((aligned(4))) = "g_darkiwa2";

char texname_al_dark_g_darkiwaeye[13] __attribute__((aligned(4))) = "g_darkiwaeye";

char texname_al_dark_g_darkiwamouth[15] __attribute__((aligned(4))) = "g_darkiwamouth";

char texname_al_dark_g_darkjimen1[13] __attribute__((aligned(4))) = "g_darkjimen1";

char texname_al_dark_g_darkjimen3[13] __attribute__((aligned(4))) = "g_darkjimen3";

char texname_al_dark_g_darkkagekaku2[16] __attribute__((aligned(4))) = "g_darkkagekaku2";

char texname_al_dark_g_darkkago[11] __attribute__((aligned(4))) = "g_darkkago";

char texname_al_dark_g_darkkago02[13] __attribute__((aligned(4))) = "g_darkkago02";

char texname_al_dark_g_darkkareki1[14] __attribute__((aligned(4))) = "g_darkkareki1";

char texname_al_dark_g_darkkikage[13] __attribute__((aligned(4))) = "g_darkkikage";

char texname_al_dark_g_darksakuenkei[16] __attribute__((aligned(4))) = "g_darksakuenkei";

char texname_al_dark_g_darksky03[12] __attribute__((aligned(4))) = "g_darksky03";

char texname_al_dark_hotwater_a00[13] __attribute__((aligned(4))) = "hotwater_a00";

char texname_al_dark_g_darksky01[12] __attribute__((aligned(4))) = "g_darksky01";

NJS_TEXNAME chaostgdark_al_dark_garden_texture_descriptors[18] = {
#include "assets/ChaoStgDark/chaostgdark_al_dark_garden_texture_descriptors.inc"
    {chaostgdark_al_dark_garden_texture_descriptors_fields_0(
        (void *)texname_al_dark_g_darkemblem1)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_1(
        (void *)texname_al_dark_g_darkemblem2)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_2(
        (void *)texname_al_dark_g_darkemblem3)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_3((void *)texname_al_dark_g_darkiwa1)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_4((void *)texname_al_dark_g_darkiwa2)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_5((void *)texname_al_dark_g_darkiwaeye)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_6(
        (void *)texname_al_dark_g_darkiwamouth)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_7((void *)texname_al_dark_g_darkjimen1)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_8((void *)texname_al_dark_g_darkjimen3)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_9(
        (void *)texname_al_dark_g_darkkagekaku2)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_10((void *)texname_al_dark_g_darkkago)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_11(
        (void *)texname_al_dark_g_darkkago02)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_12(
        (void *)texname_al_dark_g_darkkareki1)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_13(
        (void *)texname_al_dark_g_darkkikage)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_14(
        (void *)texname_al_dark_g_darksakuenkei)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_15((void *)texname_al_dark_g_darksky03)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_16(
        (void *)texname_al_dark_hotwater_a00)},
    {chaostgdark_al_dark_garden_texture_descriptors_fields_17((void *)texname_al_dark_g_darksky01)},
};

NJS_TEXLIST ChaostgdarkAlDarkGardenTextureList = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenTextureList.inc"
    ChaostgdarkAlDarkGardenTextureList_fields_0(
        (NJS_TEXNAME *)chaostgdark_al_dark_garden_texture_descriptors)};

NJS_MATERIAL materials_al_garden_dark_land_042[1] = {ASSET_materials_al_garden_dark_land_042};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_01[10] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_01};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_042[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_042.inc"
    {meshsets_al_garden_dark_land_042_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_01, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_042[8] = {ASSET_vertices_al_garden_dark_land_042};

NJS_MODEL model_al_garden_dark_land_042 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_042.inc"
    model_al_garden_dark_land_042_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_042, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_042,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_042)};

NJS_OBJECT object_al_garden_dark_land_042 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_042.inc"
    object_al_garden_dark_land_042_fields_0((void *)&model_al_garden_dark_land_042, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_043[1] = {ASSET_materials_al_garden_dark_land_043};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_02[10] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_02};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_043[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_043.inc"
    {meshsets_al_garden_dark_land_043_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_02, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_043[8] = {ASSET_vertices_al_garden_dark_land_043};

NJS_MODEL model_al_garden_dark_land_043 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_043.inc"
    model_al_garden_dark_land_043_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_043, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_043,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_043)};

NJS_OBJECT object_al_garden_dark_land_043 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_043.inc"
    object_al_garden_dark_land_043_fields_0((void *)&model_al_garden_dark_land_043, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_044[1] = {ASSET_materials_al_garden_dark_land_044};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_03[10] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_03};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_044[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_044.inc"
    {meshsets_al_garden_dark_land_044_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_03, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_044[8] = {ASSET_vertices_al_garden_dark_land_044};

NJS_MODEL model_al_garden_dark_land_044 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_044.inc"
    model_al_garden_dark_land_044_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_044, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_044,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_044)};

NJS_OBJECT object_al_garden_dark_land_044 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_044.inc"
    object_al_garden_dark_land_044_fields_0((void *)&model_al_garden_dark_land_044, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_045[1] = {ASSET_materials_al_garden_dark_land_045};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_04[10] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_04};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_045[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_045.inc"
    {meshsets_al_garden_dark_land_045_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_04, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_045[8] = {ASSET_vertices_al_garden_dark_land_045};

NJS_MODEL model_al_garden_dark_land_045 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_045.inc"
    model_al_garden_dark_land_045_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_045, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_045,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_045)};

NJS_OBJECT object_al_garden_dark_land_045 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_045.inc"
    object_al_garden_dark_land_045_fields_0((void *)&model_al_garden_dark_land_045, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_041[74] = {ASSET_positions_al_garden_dark_land_041};

Uint32 colors0_al_garden_dark_land_041[74] = {ASSET_colors0_al_garden_dark_land_041};

NJS_TEX uv0_al_garden_dark_land_041[78] = {ASSET_uv0_al_garden_dark_land_041};

GJS_ARRAY vertex_arrays_al_garden_dark_land_041[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_041.inc"
    {vertex_arrays_al_garden_dark_land_041_fields_0((void *)positions_al_garden_dark_land_041)},
    {vertex_arrays_al_garden_dark_land_041_fields_1((void *)colors0_al_garden_dark_land_041)},
    {vertex_arrays_al_garden_dark_land_041_fields_2((void *)uv0_al_garden_dark_land_041)},
    {vertex_arrays_al_garden_dark_land_041_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_041_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_041_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_041_mesh1[1] = {
    ASSET_opaque_materials_al_garden_dark_land_041_mesh1};

GJS_MATERIAL opaque_materials_al_garden_dark_land_041_mesh2[1] = {
    ASSET_opaque_materials_al_garden_dark_land_041_mesh2};

GJS_MATERIAL opaque_materials_al_garden_dark_land_041_mesh3[1] = {
    ASSET_opaque_materials_al_garden_dark_land_041_mesh3};

Uint8 opaque_display_list_al_garden_dark_land_041_mesh0[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_041_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_041_mesh1[32]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_041_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_041_mesh2[192]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_041_mesh2};

Uint8 opaque_display_list_al_garden_dark_land_041_mesh3[64]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_041_mesh3};

GJS_MESHSET opaque_meshes_al_garden_dark_land_041[4] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_041.inc"
    {opaque_meshes_al_garden_dark_land_041_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_041_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_041_mesh0)},
    {opaque_meshes_al_garden_dark_land_041_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_041_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_041_mesh1)},
    {opaque_meshes_al_garden_dark_land_041_fields_2(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_041_mesh2,
        (void *)opaque_display_list_al_garden_dark_land_041_mesh2)},
    {opaque_meshes_al_garden_dark_land_041_fields_3(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_041_mesh3,
        (void *)opaque_display_list_al_garden_dark_land_041_mesh3)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_041_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_041_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_041_mesh0[32]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_041_mesh0};

GJS_MESHSET transparent_meshes_al_garden_dark_land_041[1] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_041.inc"
    {transparent_meshes_al_garden_dark_land_041_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_041_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_041_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_041 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_041.inc"
    model_al_garden_dark_land_041_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_041, NULL,
        (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_041,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_041)};

GJS_OBJECT object_al_garden_dark_land_041 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_041.inc"
    object_al_garden_dark_land_041_fields_0((void *)&model_al_garden_dark_land_041, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_046[1] = {ASSET_materials_al_garden_dark_land_046};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_05[12] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_05};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_046[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_046.inc"
    {meshsets_al_garden_dark_land_046_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_05, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_046[10] = {ASSET_vertices_al_garden_dark_land_046};

NJS_MODEL model_al_garden_dark_land_046 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_046.inc"
    model_al_garden_dark_land_046_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_046, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_046,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_046)};

NJS_OBJECT object_al_garden_dark_land_046 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_046.inc"
    object_al_garden_dark_land_046_fields_0((void *)&model_al_garden_dark_land_046, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_047[1] = {ASSET_materials_al_garden_dark_land_047};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_06[70] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_06};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_047[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_047.inc"
    {meshsets_al_garden_dark_land_047_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_06, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_047[35] = {ASSET_vertices_al_garden_dark_land_047};

NJS_MODEL model_al_garden_dark_land_047 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_047.inc"
    model_al_garden_dark_land_047_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_047, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_047,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_047)};

NJS_OBJECT object_al_garden_dark_land_047 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_047.inc"
    object_al_garden_dark_land_047_fields_0((void *)&model_al_garden_dark_land_047, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_040[195] = {ASSET_positions_al_garden_dark_land_040};

Uint32 colors0_al_garden_dark_land_040[195] = {ASSET_colors0_al_garden_dark_land_040};

NJS_TEX uv0_al_garden_dark_land_040[373] = {ASSET_uv0_al_garden_dark_land_040};

GJS_ARRAY vertex_arrays_al_garden_dark_land_040[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_040.inc"
    {vertex_arrays_al_garden_dark_land_040_fields_0((void *)positions_al_garden_dark_land_040)},
    {vertex_arrays_al_garden_dark_land_040_fields_1((void *)colors0_al_garden_dark_land_040)},
    {vertex_arrays_al_garden_dark_land_040_fields_2((void *)uv0_al_garden_dark_land_040)},
    {vertex_arrays_al_garden_dark_land_040_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_040_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_040_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_040_mesh2[1] = {
    ASSET_opaque_materials_al_garden_dark_land_040_mesh2};

Uint8 opaque_display_list_al_garden_dark_land_040_mesh0[448]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_040_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_040_mesh1[224]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_040_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_040_mesh2[928]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_040_mesh2};

GJS_MESHSET opaque_meshes_al_garden_dark_land_040[3] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_040.inc"
    {opaque_meshes_al_garden_dark_land_040_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_040_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_040_mesh0)},
    {opaque_meshes_al_garden_dark_land_040_fields_1(
        NULL, (void *)opaque_display_list_al_garden_dark_land_040_mesh1)},
    {opaque_meshes_al_garden_dark_land_040_fields_2(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_040_mesh2,
        (void *)opaque_display_list_al_garden_dark_land_040_mesh2)},
};

GJS_MODEL model_al_garden_dark_land_040 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_040.inc"
    model_al_garden_dark_land_040_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_040, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_040,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_040 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_040.inc"
    object_al_garden_dark_land_040_fields_0((void *)&model_al_garden_dark_land_040, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_039[21] = {ASSET_positions_al_garden_dark_land_039};

Uint32 colors0_al_garden_dark_land_039[21] = {ASSET_colors0_al_garden_dark_land_039};

NJS_TEX uv0_al_garden_dark_land_039[47] = {ASSET_uv0_al_garden_dark_land_039};

GJS_ARRAY vertex_arrays_al_garden_dark_land_039[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_039.inc"
    {vertex_arrays_al_garden_dark_land_039_fields_0((void *)positions_al_garden_dark_land_039)},
    {vertex_arrays_al_garden_dark_land_039_fields_1((void *)colors0_al_garden_dark_land_039)},
    {vertex_arrays_al_garden_dark_land_039_fields_2((void *)uv0_al_garden_dark_land_039)},
    {vertex_arrays_al_garden_dark_land_039_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_039_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_039_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_039_mesh0[192]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_039_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_039[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_039.inc"
    {opaque_meshes_al_garden_dark_land_039_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_039_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_039_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_039 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_039.inc"
    model_al_garden_dark_land_039_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_039, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_039,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_039 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_039.inc"
    object_al_garden_dark_land_039_fields_0((void *)&model_al_garden_dark_land_039, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_038[16] = {ASSET_positions_al_garden_dark_land_038};

Uint32 colors0_al_garden_dark_land_038[16] = {ASSET_colors0_al_garden_dark_land_038};

NJS_TEX uv0_al_garden_dark_land_038[25] = {ASSET_uv0_al_garden_dark_land_038};

GJS_ARRAY vertex_arrays_al_garden_dark_land_038[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_038.inc"
    {vertex_arrays_al_garden_dark_land_038_fields_0((void *)positions_al_garden_dark_land_038)},
    {vertex_arrays_al_garden_dark_land_038_fields_1((void *)colors0_al_garden_dark_land_038)},
    {vertex_arrays_al_garden_dark_land_038_fields_2((void *)uv0_al_garden_dark_land_038)},
    {vertex_arrays_al_garden_dark_land_038_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_038_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_038_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_038_mesh0[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_038_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_038[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_038.inc"
    {opaque_meshes_al_garden_dark_land_038_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_038_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_038_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_038 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_038.inc"
    model_al_garden_dark_land_038_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_038, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_038,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_038 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_038.inc"
    object_al_garden_dark_land_038_fields_0((void *)&model_al_garden_dark_land_038, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_037[13] = {ASSET_positions_al_garden_dark_land_037};

Uint32 colors0_al_garden_dark_land_037[13] = {ASSET_colors0_al_garden_dark_land_037};

NJS_TEX uv0_al_garden_dark_land_037[22] = {ASSET_uv0_al_garden_dark_land_037};

GJS_ARRAY vertex_arrays_al_garden_dark_land_037[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_037.inc"
    {vertex_arrays_al_garden_dark_land_037_fields_0((void *)positions_al_garden_dark_land_037)},
    {vertex_arrays_al_garden_dark_land_037_fields_1((void *)colors0_al_garden_dark_land_037)},
    {vertex_arrays_al_garden_dark_land_037_fields_2((void *)uv0_al_garden_dark_land_037)},
    {vertex_arrays_al_garden_dark_land_037_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_037_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_037_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_037_mesh0[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_037_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_037[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_037.inc"
    {opaque_meshes_al_garden_dark_land_037_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_037_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_037_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_037 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_037.inc"
    model_al_garden_dark_land_037_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_037, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_037,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_037 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_037.inc"
    object_al_garden_dark_land_037_fields_0((void *)&model_al_garden_dark_land_037, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_036[15] = {ASSET_positions_al_garden_dark_land_036};

Uint32 colors0_al_garden_dark_land_036[15] = {ASSET_colors0_al_garden_dark_land_036};

NJS_TEX uv0_al_garden_dark_land_036[32] = {ASSET_uv0_al_garden_dark_land_036};

GJS_ARRAY vertex_arrays_al_garden_dark_land_036[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_036.inc"
    {vertex_arrays_al_garden_dark_land_036_fields_0((void *)positions_al_garden_dark_land_036)},
    {vertex_arrays_al_garden_dark_land_036_fields_1((void *)colors0_al_garden_dark_land_036)},
    {vertex_arrays_al_garden_dark_land_036_fields_2((void *)uv0_al_garden_dark_land_036)},
    {vertex_arrays_al_garden_dark_land_036_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_036_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_036_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_036_mesh0[160]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_036_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_036[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_036.inc"
    {opaque_meshes_al_garden_dark_land_036_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_036_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_036_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_036 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_036.inc"
    model_al_garden_dark_land_036_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_036, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_036,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_036 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_036.inc"
    object_al_garden_dark_land_036_fields_0((void *)&model_al_garden_dark_land_036, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_035[17] = {ASSET_positions_al_garden_dark_land_035};

Uint32 colors0_al_garden_dark_land_035[17] = {ASSET_colors0_al_garden_dark_land_035};

NJS_TEX uv0_al_garden_dark_land_035[29] = {ASSET_uv0_al_garden_dark_land_035};

GJS_ARRAY vertex_arrays_al_garden_dark_land_035[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_035.inc"
    {vertex_arrays_al_garden_dark_land_035_fields_0((void *)positions_al_garden_dark_land_035)},
    {vertex_arrays_al_garden_dark_land_035_fields_1((void *)colors0_al_garden_dark_land_035)},
    {vertex_arrays_al_garden_dark_land_035_fields_2((void *)uv0_al_garden_dark_land_035)},
    {vertex_arrays_al_garden_dark_land_035_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_035_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_035_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_035_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_035_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_035[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_035.inc"
    {opaque_meshes_al_garden_dark_land_035_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_035_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_035_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_035 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_035.inc"
    model_al_garden_dark_land_035_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_035, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_035,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_035 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_035.inc"
    object_al_garden_dark_land_035_fields_0((void *)&model_al_garden_dark_land_035, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_034[14] = {ASSET_positions_al_garden_dark_land_034};

Uint32 colors0_al_garden_dark_land_034[14] = {ASSET_colors0_al_garden_dark_land_034};

NJS_TEX uv0_al_garden_dark_land_034[25] = {ASSET_uv0_al_garden_dark_land_034};

GJS_ARRAY vertex_arrays_al_garden_dark_land_034[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_034.inc"
    {vertex_arrays_al_garden_dark_land_034_fields_0((void *)positions_al_garden_dark_land_034)},
    {vertex_arrays_al_garden_dark_land_034_fields_1((void *)colors0_al_garden_dark_land_034)},
    {vertex_arrays_al_garden_dark_land_034_fields_2((void *)uv0_al_garden_dark_land_034)},
    {vertex_arrays_al_garden_dark_land_034_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_034_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_034_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_034_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_034_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_034[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_034.inc"
    {opaque_meshes_al_garden_dark_land_034_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_034_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_034_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_034 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_034.inc"
    model_al_garden_dark_land_034_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_034, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_034,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_034 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_034.inc"
    object_al_garden_dark_land_034_fields_0((void *)&model_al_garden_dark_land_034, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_033[31] = {ASSET_positions_al_garden_dark_land_033};

Uint32 colors0_al_garden_dark_land_033[31] = {ASSET_colors0_al_garden_dark_land_033};

NJS_TEX uv0_al_garden_dark_land_033[58] = {ASSET_uv0_al_garden_dark_land_033};

GJS_ARRAY vertex_arrays_al_garden_dark_land_033[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_033.inc"
    {vertex_arrays_al_garden_dark_land_033_fields_0((void *)positions_al_garden_dark_land_033)},
    {vertex_arrays_al_garden_dark_land_033_fields_1((void *)colors0_al_garden_dark_land_033)},
    {vertex_arrays_al_garden_dark_land_033_fields_2((void *)uv0_al_garden_dark_land_033)},
    {vertex_arrays_al_garden_dark_land_033_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_033_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_033_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_033_mesh0[224]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_033_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_033[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_033.inc"
    {opaque_meshes_al_garden_dark_land_033_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_033_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_033_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_033 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_033.inc"
    model_al_garden_dark_land_033_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_033, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_033,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_033 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_033.inc"
    object_al_garden_dark_land_033_fields_0((void *)&model_al_garden_dark_land_033, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_032[21] = {ASSET_positions_al_garden_dark_land_032};

Uint32 colors0_al_garden_dark_land_032[21] = {ASSET_colors0_al_garden_dark_land_032};

NJS_TEX uv0_al_garden_dark_land_032[46] = {ASSET_uv0_al_garden_dark_land_032};

GJS_ARRAY vertex_arrays_al_garden_dark_land_032[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_032.inc"
    {vertex_arrays_al_garden_dark_land_032_fields_0((void *)positions_al_garden_dark_land_032)},
    {vertex_arrays_al_garden_dark_land_032_fields_1((void *)colors0_al_garden_dark_land_032)},
    {vertex_arrays_al_garden_dark_land_032_fields_2((void *)uv0_al_garden_dark_land_032)},
    {vertex_arrays_al_garden_dark_land_032_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_032_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_032_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_032_mesh0[192]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_032_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_032[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_032.inc"
    {opaque_meshes_al_garden_dark_land_032_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_032_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_032_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_032 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_032.inc"
    model_al_garden_dark_land_032_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_032, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_032,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_032 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_032.inc"
    object_al_garden_dark_land_032_fields_0((void *)&model_al_garden_dark_land_032, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_031[33] = {ASSET_positions_al_garden_dark_land_031};

Uint32 colors0_al_garden_dark_land_031[33] = {ASSET_colors0_al_garden_dark_land_031};

NJS_TEX uv0_al_garden_dark_land_031[66] = {ASSET_uv0_al_garden_dark_land_031};

GJS_ARRAY vertex_arrays_al_garden_dark_land_031[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_031.inc"
    {vertex_arrays_al_garden_dark_land_031_fields_0((void *)positions_al_garden_dark_land_031)},
    {vertex_arrays_al_garden_dark_land_031_fields_1((void *)colors0_al_garden_dark_land_031)},
    {vertex_arrays_al_garden_dark_land_031_fields_2((void *)uv0_al_garden_dark_land_031)},
    {vertex_arrays_al_garden_dark_land_031_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_031_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_031_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_031_mesh1[1] = {
    ASSET_opaque_materials_al_garden_dark_land_031_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_031_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_031_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_031_mesh1[160]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_031_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_031[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_031.inc"
    {opaque_meshes_al_garden_dark_land_031_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_031_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_031_mesh0)},
    {opaque_meshes_al_garden_dark_land_031_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_031_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_031_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_031 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_031.inc"
    model_al_garden_dark_land_031_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_031, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_031,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_031 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_031.inc"
    object_al_garden_dark_land_031_fields_0((void *)&model_al_garden_dark_land_031, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_030[18] = {ASSET_positions_al_garden_dark_land_030};

Uint32 colors0_al_garden_dark_land_030[18] = {ASSET_colors0_al_garden_dark_land_030};

NJS_TEX uv0_al_garden_dark_land_030[42] = {ASSET_uv0_al_garden_dark_land_030};

GJS_ARRAY vertex_arrays_al_garden_dark_land_030[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_030.inc"
    {vertex_arrays_al_garden_dark_land_030_fields_0((void *)positions_al_garden_dark_land_030)},
    {vertex_arrays_al_garden_dark_land_030_fields_1((void *)colors0_al_garden_dark_land_030)},
    {vertex_arrays_al_garden_dark_land_030_fields_2((void *)uv0_al_garden_dark_land_030)},
    {vertex_arrays_al_garden_dark_land_030_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_030_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_030_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_030_mesh0[192]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_030_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_030[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_030.inc"
    {opaque_meshes_al_garden_dark_land_030_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_030_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_030_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_030 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_030.inc"
    model_al_garden_dark_land_030_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_030, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_030,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_030 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_030.inc"
    object_al_garden_dark_land_030_fields_0((void *)&model_al_garden_dark_land_030, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_029[13] = {ASSET_positions_al_garden_dark_land_029};

Uint32 colors0_al_garden_dark_land_029[13] = {ASSET_colors0_al_garden_dark_land_029};

NJS_TEX uv0_al_garden_dark_land_029[27] = {ASSET_uv0_al_garden_dark_land_029};

GJS_ARRAY vertex_arrays_al_garden_dark_land_029[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_029.inc"
    {vertex_arrays_al_garden_dark_land_029_fields_0((void *)positions_al_garden_dark_land_029)},
    {vertex_arrays_al_garden_dark_land_029_fields_1((void *)colors0_al_garden_dark_land_029)},
    {vertex_arrays_al_garden_dark_land_029_fields_2((void *)uv0_al_garden_dark_land_029)},
    {vertex_arrays_al_garden_dark_land_029_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_029_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_029_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_029_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_029_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_029[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_029.inc"
    {opaque_meshes_al_garden_dark_land_029_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_029_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_029_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_029 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_029.inc"
    model_al_garden_dark_land_029_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_029, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_029,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_029 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_029.inc"
    object_al_garden_dark_land_029_fields_0((void *)&model_al_garden_dark_land_029, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_028[48] = {ASSET_positions_al_garden_dark_land_028};

Uint32 colors0_al_garden_dark_land_028[48] = {ASSET_colors0_al_garden_dark_land_028};

NJS_TEX uv0_al_garden_dark_land_028[102] = {ASSET_uv0_al_garden_dark_land_028};

GJS_ARRAY vertex_arrays_al_garden_dark_land_028[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_028.inc"
    {vertex_arrays_al_garden_dark_land_028_fields_0((void *)positions_al_garden_dark_land_028)},
    {vertex_arrays_al_garden_dark_land_028_fields_1((void *)colors0_al_garden_dark_land_028)},
    {vertex_arrays_al_garden_dark_land_028_fields_2((void *)uv0_al_garden_dark_land_028)},
    {vertex_arrays_al_garden_dark_land_028_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_028_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_028_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_028_mesh1[1] = {
    ASSET_opaque_materials_al_garden_dark_land_028_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_028_mesh0[288]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_028_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_028_mesh1[160]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_028_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_028[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_028.inc"
    {opaque_meshes_al_garden_dark_land_028_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_028_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_028_mesh0)},
    {opaque_meshes_al_garden_dark_land_028_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_028_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_028_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_028 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_028.inc"
    model_al_garden_dark_land_028_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_028, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_028,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_028 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_028.inc"
    object_al_garden_dark_land_028_fields_0((void *)&model_al_garden_dark_land_028, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_027[11] = {ASSET_positions_al_garden_dark_land_027};

Uint32 colors0_al_garden_dark_land_027[11] = {ASSET_colors0_al_garden_dark_land_027};

NJS_TEX uv0_al_garden_dark_land_027[22] = {ASSET_uv0_al_garden_dark_land_027};

GJS_ARRAY vertex_arrays_al_garden_dark_land_027[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_027.inc"
    {vertex_arrays_al_garden_dark_land_027_fields_0((void *)positions_al_garden_dark_land_027)},
    {vertex_arrays_al_garden_dark_land_027_fields_1((void *)colors0_al_garden_dark_land_027)},
    {vertex_arrays_al_garden_dark_land_027_fields_2((void *)uv0_al_garden_dark_land_027)},
    {vertex_arrays_al_garden_dark_land_027_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_027_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_027_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_027_mesh0[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_027_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_027[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_027.inc"
    {opaque_meshes_al_garden_dark_land_027_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_027_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_027_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_027 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_027.inc"
    model_al_garden_dark_land_027_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_027, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_027,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_027 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_027.inc"
    object_al_garden_dark_land_027_fields_0((void *)&model_al_garden_dark_land_027, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_026[14] = {ASSET_positions_al_garden_dark_land_026};

Uint32 colors0_al_garden_dark_land_026[14] = {ASSET_colors0_al_garden_dark_land_026};

NJS_TEX uv0_al_garden_dark_land_026[36] = {ASSET_uv0_al_garden_dark_land_026};

GJS_ARRAY vertex_arrays_al_garden_dark_land_026[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_026.inc"
    {vertex_arrays_al_garden_dark_land_026_fields_0((void *)positions_al_garden_dark_land_026)},
    {vertex_arrays_al_garden_dark_land_026_fields_1((void *)colors0_al_garden_dark_land_026)},
    {vertex_arrays_al_garden_dark_land_026_fields_2((void *)uv0_al_garden_dark_land_026)},
    {vertex_arrays_al_garden_dark_land_026_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_026_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_026_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_026_mesh0[160]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_026_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_026[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_026.inc"
    {opaque_meshes_al_garden_dark_land_026_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_026_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_026_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_026 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_026.inc"
    model_al_garden_dark_land_026_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_026, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_026,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_026 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_026.inc"
    object_al_garden_dark_land_026_fields_0((void *)&model_al_garden_dark_land_026, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_025[11] = {ASSET_positions_al_garden_dark_land_025};

Uint32 colors0_al_garden_dark_land_025[11] = {ASSET_colors0_al_garden_dark_land_025};

NJS_TEX uv0_al_garden_dark_land_025[26] = {ASSET_uv0_al_garden_dark_land_025};

GJS_ARRAY vertex_arrays_al_garden_dark_land_025[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_025.inc"
    {vertex_arrays_al_garden_dark_land_025_fields_0((void *)positions_al_garden_dark_land_025)},
    {vertex_arrays_al_garden_dark_land_025_fields_1((void *)colors0_al_garden_dark_land_025)},
    {vertex_arrays_al_garden_dark_land_025_fields_2((void *)uv0_al_garden_dark_land_025)},
    {vertex_arrays_al_garden_dark_land_025_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_025_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_025_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_025_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_025_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_025[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_025.inc"
    {opaque_meshes_al_garden_dark_land_025_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_025_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_025_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_025 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_025.inc"
    model_al_garden_dark_land_025_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_025, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_025,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_025 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_025.inc"
    object_al_garden_dark_land_025_fields_0((void *)&model_al_garden_dark_land_025, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_024[23] = {ASSET_positions_al_garden_dark_land_024};

Uint32 colors0_al_garden_dark_land_024[23] = {ASSET_colors0_al_garden_dark_land_024};

NJS_TEX uv0_al_garden_dark_land_024[58] = {ASSET_uv0_al_garden_dark_land_024};

GJS_ARRAY vertex_arrays_al_garden_dark_land_024[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_024.inc"
    {vertex_arrays_al_garden_dark_land_024_fields_0((void *)positions_al_garden_dark_land_024)},
    {vertex_arrays_al_garden_dark_land_024_fields_1((void *)colors0_al_garden_dark_land_024)},
    {vertex_arrays_al_garden_dark_land_024_fields_2((void *)uv0_al_garden_dark_land_024)},
    {vertex_arrays_al_garden_dark_land_024_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_024_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_024_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_024_mesh0[224]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_024_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_024[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_024.inc"
    {opaque_meshes_al_garden_dark_land_024_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_024_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_024_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_024 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_024.inc"
    model_al_garden_dark_land_024_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_024, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_024,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_024 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_024.inc"
    object_al_garden_dark_land_024_fields_0((void *)&model_al_garden_dark_land_024, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_023[19] = {ASSET_positions_al_garden_dark_land_023};

Uint32 colors0_al_garden_dark_land_023[19] = {ASSET_colors0_al_garden_dark_land_023};

NJS_TEX uv0_al_garden_dark_land_023[42] = {ASSET_uv0_al_garden_dark_land_023};

GJS_ARRAY vertex_arrays_al_garden_dark_land_023[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_023.inc"
    {vertex_arrays_al_garden_dark_land_023_fields_0((void *)positions_al_garden_dark_land_023)},
    {vertex_arrays_al_garden_dark_land_023_fields_1((void *)colors0_al_garden_dark_land_023)},
    {vertex_arrays_al_garden_dark_land_023_fields_2((void *)uv0_al_garden_dark_land_023)},
    {vertex_arrays_al_garden_dark_land_023_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_023_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_023_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_023_mesh0[160]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_023_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_023[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_023.inc"
    {opaque_meshes_al_garden_dark_land_023_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_023_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_023_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_023 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_023.inc"
    model_al_garden_dark_land_023_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_023, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_023,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_023 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_023.inc"
    object_al_garden_dark_land_023_fields_0((void *)&model_al_garden_dark_land_023, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_022[24] = {ASSET_positions_al_garden_dark_land_022};

Uint32 colors0_al_garden_dark_land_022[24] = {ASSET_colors0_al_garden_dark_land_022};

NJS_TEX uv0_al_garden_dark_land_022[54] = {ASSET_uv0_al_garden_dark_land_022};

GJS_ARRAY vertex_arrays_al_garden_dark_land_022[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_022.inc"
    {vertex_arrays_al_garden_dark_land_022_fields_0((void *)positions_al_garden_dark_land_022)},
    {vertex_arrays_al_garden_dark_land_022_fields_1((void *)colors0_al_garden_dark_land_022)},
    {vertex_arrays_al_garden_dark_land_022_fields_2((void *)uv0_al_garden_dark_land_022)},
    {vertex_arrays_al_garden_dark_land_022_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_022_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_022_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_022_mesh0[224]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_022_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_022[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_022.inc"
    {opaque_meshes_al_garden_dark_land_022_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_022_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_022_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_022 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_022.inc"
    model_al_garden_dark_land_022_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_022, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_022,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_022 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_022.inc"
    object_al_garden_dark_land_022_fields_0((void *)&model_al_garden_dark_land_022, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_048[1] = {ASSET_materials_al_garden_dark_land_048};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_07[92] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_07};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_048[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_048.inc"
    {meshsets_al_garden_dark_land_048_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_07, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_048[45] = {ASSET_vertices_al_garden_dark_land_048};

NJS_MODEL model_al_garden_dark_land_048 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_048.inc"
    model_al_garden_dark_land_048_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_048, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_048,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_048)};

NJS_OBJECT object_al_garden_dark_land_048 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_048.inc"
    object_al_garden_dark_land_048_fields_0((void *)&model_al_garden_dark_land_048, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_049[1] = {ASSET_materials_al_garden_dark_land_049};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_08[8] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_08};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_049[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_049.inc"
    {meshsets_al_garden_dark_land_049_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_08, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_049[6] = {ASSET_vertices_al_garden_dark_land_049};

NJS_MODEL model_al_garden_dark_land_049 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_049.inc"
    model_al_garden_dark_land_049_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_049, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_049,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_049)};

NJS_OBJECT object_al_garden_dark_land_049 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_049.inc"
    object_al_garden_dark_land_049_fields_0((void *)&model_al_garden_dark_land_049, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_050[1] = {ASSET_materials_al_garden_dark_land_050};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_09[10] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_09};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_050[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_050.inc"
    {meshsets_al_garden_dark_land_050_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_09, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_050[8] = {ASSET_vertices_al_garden_dark_land_050};

NJS_MODEL model_al_garden_dark_land_050 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_050.inc"
    model_al_garden_dark_land_050_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_050, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_050,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_050)};

NJS_OBJECT object_al_garden_dark_land_050 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_050.inc"
    object_al_garden_dark_land_050_fields_0((void *)&model_al_garden_dark_land_050, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_051[1] = {ASSET_materials_al_garden_dark_land_051};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_10[8] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_10};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_051[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_051.inc"
    {meshsets_al_garden_dark_land_051_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_10, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_051[6] = {ASSET_vertices_al_garden_dark_land_051};

NJS_MODEL model_al_garden_dark_land_051 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_051.inc"
    model_al_garden_dark_land_051_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_051, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_051,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_051)};

NJS_OBJECT object_al_garden_dark_land_051 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_051.inc"
    object_al_garden_dark_land_051_fields_0((void *)&model_al_garden_dark_land_051, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_052[1] = {ASSET_materials_al_garden_dark_land_052};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_11[14] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_11};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_052[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_052.inc"
    {meshsets_al_garden_dark_land_052_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_11, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_052[7] = {ASSET_vertices_al_garden_dark_land_052};

NJS_MODEL model_al_garden_dark_land_052 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_052.inc"
    model_al_garden_dark_land_052_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_052, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_052,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_052)};

NJS_OBJECT object_al_garden_dark_land_052 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_052.inc"
    object_al_garden_dark_land_052_fields_0((void *)&model_al_garden_dark_land_052, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_053[1] = {ASSET_materials_al_garden_dark_land_053};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_12[10] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_12};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_053[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_053.inc"
    {meshsets_al_garden_dark_land_053_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_12, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_053[8] = {ASSET_vertices_al_garden_dark_land_053};

NJS_MODEL model_al_garden_dark_land_053 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_053.inc"
    model_al_garden_dark_land_053_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_053, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_053,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_053)};

NJS_OBJECT object_al_garden_dark_land_053 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_053.inc"
    object_al_garden_dark_land_053_fields_0((void *)&model_al_garden_dark_land_053, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_054[1] = {ASSET_materials_al_garden_dark_land_054};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_13[8] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_13};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_054[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_054.inc"
    {meshsets_al_garden_dark_land_054_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_13, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_054[6] = {ASSET_vertices_al_garden_dark_land_054};

NJS_MODEL model_al_garden_dark_land_054 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_054.inc"
    model_al_garden_dark_land_054_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_054, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_054,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_054)};

NJS_OBJECT object_al_garden_dark_land_054 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_054.inc"
    object_al_garden_dark_land_054_fields_0((void *)&model_al_garden_dark_land_054, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_055[1] = {ASSET_materials_al_garden_dark_land_055};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_14[40] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_14};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_055[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_055.inc"
    {meshsets_al_garden_dark_land_055_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_14, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_055[20] = {ASSET_vertices_al_garden_dark_land_055};

NJS_MODEL model_al_garden_dark_land_055 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_055.inc"
    model_al_garden_dark_land_055_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_055, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_055,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_055)};

NJS_OBJECT object_al_garden_dark_land_055 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_055.inc"
    object_al_garden_dark_land_055_fields_0((void *)&model_al_garden_dark_land_055, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_056[1] = {ASSET_materials_al_garden_dark_land_056};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_15[10] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_15};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_056[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_056.inc"
    {meshsets_al_garden_dark_land_056_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_15, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_056[6] = {ASSET_vertices_al_garden_dark_land_056};

NJS_MODEL model_al_garden_dark_land_056 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_056.inc"
    model_al_garden_dark_land_056_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_056, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_056,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_056)};

NJS_OBJECT object_al_garden_dark_land_056 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_056.inc"
    object_al_garden_dark_land_056_fields_0((void *)&model_al_garden_dark_land_056, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_057[1] = {ASSET_materials_al_garden_dark_land_057};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_16[12] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_16};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_057[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_057.inc"
    {meshsets_al_garden_dark_land_057_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_16, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_057[7] = {ASSET_vertices_al_garden_dark_land_057};

NJS_MODEL model_al_garden_dark_land_057 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_057.inc"
    model_al_garden_dark_land_057_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_057, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_057,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_057)};

NJS_OBJECT object_al_garden_dark_land_057 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_057.inc"
    object_al_garden_dark_land_057_fields_0((void *)&model_al_garden_dark_land_057, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_058[1] = {ASSET_materials_al_garden_dark_land_058};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_17[36] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_17};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_058[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_058.inc"
    {meshsets_al_garden_dark_land_058_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_17, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_058[19] = {ASSET_vertices_al_garden_dark_land_058};

NJS_MODEL model_al_garden_dark_land_058 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_058.inc"
    model_al_garden_dark_land_058_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_058, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_058,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_058)};

NJS_OBJECT object_al_garden_dark_land_058 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_058.inc"
    object_al_garden_dark_land_058_fields_0((void *)&model_al_garden_dark_land_058, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_059[1] = {ASSET_materials_al_garden_dark_land_059};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_18[38] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_18};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_059[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_059.inc"
    {meshsets_al_garden_dark_land_059_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_18, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_059[20] = {ASSET_vertices_al_garden_dark_land_059};

NJS_MODEL model_al_garden_dark_land_059 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_059.inc"
    model_al_garden_dark_land_059_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_059, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_059,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_059)};

NJS_OBJECT object_al_garden_dark_land_059 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_059.inc"
    object_al_garden_dark_land_059_fields_0((void *)&model_al_garden_dark_land_059, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_060[1] = {ASSET_materials_al_garden_dark_land_060};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_19[18] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_19};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_060[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_060.inc"
    {meshsets_al_garden_dark_land_060_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_19, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_060[16] = {ASSET_vertices_al_garden_dark_land_060};

NJS_MODEL model_al_garden_dark_land_060 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_060.inc"
    model_al_garden_dark_land_060_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_060, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_060,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_060)};

NJS_OBJECT object_al_garden_dark_land_060 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_060.inc"
    object_al_garden_dark_land_060_fields_0((void *)&model_al_garden_dark_land_060, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_061[1] = {ASSET_materials_al_garden_dark_land_061};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_20[14] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_20};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_061[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_061.inc"
    {meshsets_al_garden_dark_land_061_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_20, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_061[12] = {ASSET_vertices_al_garden_dark_land_061};

NJS_MODEL model_al_garden_dark_land_061 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_061.inc"
    model_al_garden_dark_land_061_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_061, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_061,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_061)};

NJS_OBJECT object_al_garden_dark_land_061 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_061.inc"
    object_al_garden_dark_land_061_fields_0((void *)&model_al_garden_dark_land_061, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_062[1] = {ASSET_materials_al_garden_dark_land_062};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_21[12] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_21};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_062[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_062.inc"
    {meshsets_al_garden_dark_land_062_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_21, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_062[10] = {ASSET_vertices_al_garden_dark_land_062};

NJS_MODEL model_al_garden_dark_land_062 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_062.inc"
    model_al_garden_dark_land_062_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_062, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_062,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_062)};

NJS_OBJECT object_al_garden_dark_land_062 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_062.inc"
    object_al_garden_dark_land_062_fields_0((void *)&model_al_garden_dark_land_062, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_063[1] = {ASSET_materials_al_garden_dark_land_063};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_22[6] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_22};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_063[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_063.inc"
    {meshsets_al_garden_dark_land_063_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_22, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_063[4] = {ASSET_vertices_al_garden_dark_land_063};

NJS_MODEL model_al_garden_dark_land_063 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_063.inc"
    model_al_garden_dark_land_063_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_063, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_063,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_063)};

NJS_OBJECT object_al_garden_dark_land_063 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_063.inc"
    object_al_garden_dark_land_063_fields_0((void *)&model_al_garden_dark_land_063, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_064[1] = {ASSET_materials_al_garden_dark_land_064};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_23[36] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_23};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_064[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_064.inc"
    {meshsets_al_garden_dark_land_064_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_23, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_064[28] = {ASSET_vertices_al_garden_dark_land_064};

NJS_MODEL model_al_garden_dark_land_064 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_064.inc"
    model_al_garden_dark_land_064_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_064, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_064,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_064)};

NJS_OBJECT object_al_garden_dark_land_064 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_064.inc"
    object_al_garden_dark_land_064_fields_0((void *)&model_al_garden_dark_land_064, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_065[1] = {ASSET_materials_al_garden_dark_land_065};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_24[64] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_24};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_065[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_065.inc"
    {meshsets_al_garden_dark_land_065_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_24, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_065[52] = {ASSET_vertices_al_garden_dark_land_065};

NJS_MODEL model_al_garden_dark_land_065 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_065.inc"
    model_al_garden_dark_land_065_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_065, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_065,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_065)};

NJS_OBJECT object_al_garden_dark_land_065 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_065.inc"
    object_al_garden_dark_land_065_fields_0((void *)&model_al_garden_dark_land_065, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_066[1] = {ASSET_materials_al_garden_dark_land_066};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_25[54] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_25};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_066[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_066.inc"
    {meshsets_al_garden_dark_land_066_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_25, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_066[23] = {ASSET_vertices_al_garden_dark_land_066};

NJS_MODEL model_al_garden_dark_land_066 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_066.inc"
    model_al_garden_dark_land_066_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_066, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_066,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_066)};

NJS_OBJECT object_al_garden_dark_land_066 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_066.inc"
    object_al_garden_dark_land_066_fields_0((void *)&model_al_garden_dark_land_066, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_067[1] = {ASSET_materials_al_garden_dark_land_067};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_26[64] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_26};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_067[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_067.inc"
    {meshsets_al_garden_dark_land_067_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_26, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_067[31] = {ASSET_vertices_al_garden_dark_land_067};

NJS_MODEL model_al_garden_dark_land_067 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_067.inc"
    model_al_garden_dark_land_067_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_067, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_067,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_067)};

NJS_OBJECT object_al_garden_dark_land_067 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_067.inc"
    object_al_garden_dark_land_067_fields_0((void *)&model_al_garden_dark_land_067, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_068[1] = {ASSET_materials_al_garden_dark_land_068};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_27[50] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_27};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_068[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_068.inc"
    {meshsets_al_garden_dark_land_068_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_27, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_068[23] = {ASSET_vertices_al_garden_dark_land_068};

NJS_MODEL model_al_garden_dark_land_068 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_068.inc"
    model_al_garden_dark_land_068_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_068, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_068,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_068)};

NJS_OBJECT object_al_garden_dark_land_068 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_068.inc"
    object_al_garden_dark_land_068_fields_0((void *)&model_al_garden_dark_land_068, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_069[1] = {ASSET_materials_al_garden_dark_land_069};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_28[42] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_28};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_069[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_069.inc"
    {meshsets_al_garden_dark_land_069_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_28, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_069[19] = {ASSET_vertices_al_garden_dark_land_069};

NJS_MODEL model_al_garden_dark_land_069 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_069.inc"
    model_al_garden_dark_land_069_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_069, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_069,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_069)};

NJS_OBJECT object_al_garden_dark_land_069 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_069.inc"
    object_al_garden_dark_land_069_fields_0((void *)&model_al_garden_dark_land_069, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_070[1] = {ASSET_materials_al_garden_dark_land_070};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_29[34] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_29};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_070[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_070.inc"
    {meshsets_al_garden_dark_land_070_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_29, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_070[16] = {ASSET_vertices_al_garden_dark_land_070};

NJS_MODEL model_al_garden_dark_land_070 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_070.inc"
    model_al_garden_dark_land_070_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_070, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_070,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_070)};

NJS_OBJECT object_al_garden_dark_land_070 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_070.inc"
    object_al_garden_dark_land_070_fields_0((void *)&model_al_garden_dark_land_070, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_071[1] = {ASSET_materials_al_garden_dark_land_071};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_30[26] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_30};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_071[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_071.inc"
    {meshsets_al_garden_dark_land_071_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_30, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_071[13] = {ASSET_vertices_al_garden_dark_land_071};

NJS_MODEL model_al_garden_dark_land_071 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_071.inc"
    model_al_garden_dark_land_071_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_071, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_071,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_071)};

NJS_OBJECT object_al_garden_dark_land_071 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_071.inc"
    object_al_garden_dark_land_071_fields_0((void *)&model_al_garden_dark_land_071, NULL, NULL)};

NJS_MATERIAL materials_al_garden_dark_land_072[1] = {ASSET_materials_al_garden_dark_land_072};

Sint16 ChaostgdarkAlDarkGardenSignedShortValues_31[32] = {
    ASSET_ChaostgdarkAlDarkGardenSignedShortValues_31};

NJS_MESHSET_GC24 meshsets_al_garden_dark_land_072[1] = {
#include "assets/ChaoStgDark/meshsets_al_garden_dark_land_072.inc"
    {meshsets_al_garden_dark_land_072_fields_0(
        (Sint16 *)ChaostgdarkAlDarkGardenSignedShortValues_31, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 vertices_al_garden_dark_land_072[15] = {ASSET_vertices_al_garden_dark_land_072};

NJS_MODEL model_al_garden_dark_land_072 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_072.inc"
    model_al_garden_dark_land_072_fields_0((NJS_POINT3 *)vertices_al_garden_dark_land_072, NULL,
                                           (NJS_MESHSET *)meshsets_al_garden_dark_land_072,
                                           (NJS_MATERIAL *)materials_al_garden_dark_land_072)};

NJS_OBJECT object_al_garden_dark_land_072 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_072.inc"
    object_al_garden_dark_land_072_fields_0((void *)&model_al_garden_dark_land_072, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_021[8] = {ASSET_positions_al_garden_dark_land_021};

Uint32 colors0_al_garden_dark_land_021[8] = {ASSET_colors0_al_garden_dark_land_021};

NJS_TEX uv0_al_garden_dark_land_021[8] = {ASSET_uv0_al_garden_dark_land_021};

GJS_ARRAY vertex_arrays_al_garden_dark_land_021[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_021.inc"
    {vertex_arrays_al_garden_dark_land_021_fields_0((void *)positions_al_garden_dark_land_021)},
    {vertex_arrays_al_garden_dark_land_021_fields_1((void *)colors0_al_garden_dark_land_021)},
    {vertex_arrays_al_garden_dark_land_021_fields_2((void *)uv0_al_garden_dark_land_021)},
    {vertex_arrays_al_garden_dark_land_021_fields_3(NULL)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_021_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_021_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_021_mesh0[64]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_021_mesh0};

GJS_MESHSET transparent_meshes_al_garden_dark_land_021[1] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_021.inc"
    {transparent_meshes_al_garden_dark_land_021_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_021_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_021_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_021 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_021.inc"
    model_al_garden_dark_land_021_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_021, NULL, NULL,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_021)};

GJS_OBJECT object_al_garden_dark_land_021 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_021.inc"
    object_al_garden_dark_land_021_fields_0((void *)&model_al_garden_dark_land_021, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_020[12] = {ASSET_positions_al_garden_dark_land_020};

Uint32 colors0_al_garden_dark_land_020[12] = {ASSET_colors0_al_garden_dark_land_020};

NJS_TEX uv0_al_garden_dark_land_020[12] = {ASSET_uv0_al_garden_dark_land_020};

GJS_ARRAY vertex_arrays_al_garden_dark_land_020[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_020.inc"
    {vertex_arrays_al_garden_dark_land_020_fields_0((void *)positions_al_garden_dark_land_020)},
    {vertex_arrays_al_garden_dark_land_020_fields_1((void *)colors0_al_garden_dark_land_020)},
    {vertex_arrays_al_garden_dark_land_020_fields_2((void *)uv0_al_garden_dark_land_020)},
    {vertex_arrays_al_garden_dark_land_020_fields_3(NULL)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_020_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_020_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_020_mesh0[64]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_020_mesh0};

GJS_MESHSET transparent_meshes_al_garden_dark_land_020[1] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_020.inc"
    {transparent_meshes_al_garden_dark_land_020_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_020_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_020_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_020 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_020.inc"
    model_al_garden_dark_land_020_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_020, NULL, NULL,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_020)};

GJS_OBJECT object_al_garden_dark_land_020 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_020.inc"
    object_al_garden_dark_land_020_fields_0((void *)&model_al_garden_dark_land_020, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_019[21] = {ASSET_positions_al_garden_dark_land_019};

Uint32 colors0_al_garden_dark_land_019[21] = {ASSET_colors0_al_garden_dark_land_019};

NJS_TEX uv0_al_garden_dark_land_019[39] = {ASSET_uv0_al_garden_dark_land_019};

GJS_ARRAY vertex_arrays_al_garden_dark_land_019[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_019.inc"
    {vertex_arrays_al_garden_dark_land_019_fields_0((void *)positions_al_garden_dark_land_019)},
    {vertex_arrays_al_garden_dark_land_019_fields_1((void *)colors0_al_garden_dark_land_019)},
    {vertex_arrays_al_garden_dark_land_019_fields_2((void *)uv0_al_garden_dark_land_019)},
    {vertex_arrays_al_garden_dark_land_019_fields_3(NULL)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_019_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_019_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_019_mesh0[160]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_019_mesh0};

GJS_MESHSET transparent_meshes_al_garden_dark_land_019[1] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_019.inc"
    {transparent_meshes_al_garden_dark_land_019_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_019_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_019_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_019 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_019.inc"
    model_al_garden_dark_land_019_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_019, NULL, NULL,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_019)};

GJS_OBJECT object_al_garden_dark_land_019 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_019.inc"
    object_al_garden_dark_land_019_fields_0((void *)&model_al_garden_dark_land_019, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_018[55] = {ASSET_positions_al_garden_dark_land_018};

Uint32 colors0_al_garden_dark_land_018[55] = {ASSET_colors0_al_garden_dark_land_018};

NJS_TEX uv0_al_garden_dark_land_018[121] = {ASSET_uv0_al_garden_dark_land_018};

GJS_ARRAY vertex_arrays_al_garden_dark_land_018[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_018.inc"
    {vertex_arrays_al_garden_dark_land_018_fields_0((void *)positions_al_garden_dark_land_018)},
    {vertex_arrays_al_garden_dark_land_018_fields_1((void *)colors0_al_garden_dark_land_018)},
    {vertex_arrays_al_garden_dark_land_018_fields_2((void *)uv0_al_garden_dark_land_018)},
    {vertex_arrays_al_garden_dark_land_018_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_018_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_018_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_018_mesh0[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_018_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_018[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_018.inc"
    {opaque_meshes_al_garden_dark_land_018_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_018_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_018_mesh0)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_018_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_018_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_018_mesh0[352]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_018_mesh0};

GJS_MESHSET transparent_meshes_al_garden_dark_land_018[1] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_018.inc"
    {transparent_meshes_al_garden_dark_land_018_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_018_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_018_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_018 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_018.inc"
    model_al_garden_dark_land_018_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_018, NULL,
        (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_018,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_018)};

GJS_OBJECT object_al_garden_dark_land_018 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_018.inc"
    object_al_garden_dark_land_018_fields_0((void *)&model_al_garden_dark_land_018, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_017[12] = {ASSET_positions_al_garden_dark_land_017};

Uint32 colors0_al_garden_dark_land_017[12] = {ASSET_colors0_al_garden_dark_land_017};

NJS_TEX uv0_al_garden_dark_land_017[12] = {ASSET_uv0_al_garden_dark_land_017};

GJS_ARRAY vertex_arrays_al_garden_dark_land_017[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_017.inc"
    {vertex_arrays_al_garden_dark_land_017_fields_0((void *)positions_al_garden_dark_land_017)},
    {vertex_arrays_al_garden_dark_land_017_fields_1((void *)colors0_al_garden_dark_land_017)},
    {vertex_arrays_al_garden_dark_land_017_fields_2((void *)uv0_al_garden_dark_land_017)},
    {vertex_arrays_al_garden_dark_land_017_fields_3(NULL)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_017_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_017_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_017_mesh0[64]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_017_mesh0};

GJS_MESHSET transparent_meshes_al_garden_dark_land_017[1] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_017.inc"
    {transparent_meshes_al_garden_dark_land_017_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_017_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_017_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_017 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_017.inc"
    model_al_garden_dark_land_017_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_017, NULL, NULL,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_017)};

GJS_OBJECT object_al_garden_dark_land_017 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_017.inc"
    object_al_garden_dark_land_017_fields_0((void *)&model_al_garden_dark_land_017, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_016[8] = {ASSET_positions_al_garden_dark_land_016};

Uint32 colors0_al_garden_dark_land_016[8] = {ASSET_colors0_al_garden_dark_land_016};

NJS_TEX uv0_al_garden_dark_land_016[8] = {ASSET_uv0_al_garden_dark_land_016};

GJS_ARRAY vertex_arrays_al_garden_dark_land_016[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_016.inc"
    {vertex_arrays_al_garden_dark_land_016_fields_0((void *)positions_al_garden_dark_land_016)},
    {vertex_arrays_al_garden_dark_land_016_fields_1((void *)colors0_al_garden_dark_land_016)},
    {vertex_arrays_al_garden_dark_land_016_fields_2((void *)uv0_al_garden_dark_land_016)},
    {vertex_arrays_al_garden_dark_land_016_fields_3(NULL)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_016_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_016_mesh0};

GJS_MATERIAL transparent_materials_al_garden_dark_land_016_mesh1[1] = {
    ASSET_transparent_materials_al_garden_dark_land_016_mesh1};

Uint8 transparent_display_list_al_garden_dark_land_016_mesh0[32]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_016_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_016_mesh1[32]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_016_mesh1};

GJS_MESHSET transparent_meshes_al_garden_dark_land_016[2] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_016.inc"
    {transparent_meshes_al_garden_dark_land_016_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_016_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_016_mesh0)},
    {transparent_meshes_al_garden_dark_land_016_fields_1(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_016_mesh1,
        (void *)transparent_display_list_al_garden_dark_land_016_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_016 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_016.inc"
    model_al_garden_dark_land_016_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_016, NULL, NULL,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_016)};

GJS_OBJECT object_al_garden_dark_land_016 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_016.inc"
    object_al_garden_dark_land_016_fields_0((void *)&model_al_garden_dark_land_016, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_015[25] = {ASSET_positions_al_garden_dark_land_015};

Uint32 colors0_al_garden_dark_land_015[25] = {ASSET_colors0_al_garden_dark_land_015};

NJS_TEX uv0_al_garden_dark_land_015[49] = {ASSET_uv0_al_garden_dark_land_015};

GJS_ARRAY vertex_arrays_al_garden_dark_land_015[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_015.inc"
    {vertex_arrays_al_garden_dark_land_015_fields_0((void *)positions_al_garden_dark_land_015)},
    {vertex_arrays_al_garden_dark_land_015_fields_1((void *)colors0_al_garden_dark_land_015)},
    {vertex_arrays_al_garden_dark_land_015_fields_2((void *)uv0_al_garden_dark_land_015)},
    {vertex_arrays_al_garden_dark_land_015_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_015_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_015_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_015_mesh1[2] = {
    ASSET_opaque_materials_al_garden_dark_land_015_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_015_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_015_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_015_mesh1[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_015_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_015[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_015.inc"
    {opaque_meshes_al_garden_dark_land_015_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_015_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_015_mesh0)},
    {opaque_meshes_al_garden_dark_land_015_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_015_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_015_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_015 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_015.inc"
    model_al_garden_dark_land_015_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_015, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_015,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_015 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_015.inc"
    object_al_garden_dark_land_015_fields_0((void *)&model_al_garden_dark_land_015, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_014[74] = {ASSET_positions_al_garden_dark_land_014};

Uint32 colors0_al_garden_dark_land_014[74] = {ASSET_colors0_al_garden_dark_land_014};

NJS_TEX uv0_al_garden_dark_land_014[123] = {ASSET_uv0_al_garden_dark_land_014};

GJS_ARRAY vertex_arrays_al_garden_dark_land_014[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_014.inc"
    {vertex_arrays_al_garden_dark_land_014_fields_0((void *)positions_al_garden_dark_land_014)},
    {vertex_arrays_al_garden_dark_land_014_fields_1((void *)colors0_al_garden_dark_land_014)},
    {vertex_arrays_al_garden_dark_land_014_fields_2((void *)uv0_al_garden_dark_land_014)},
    {vertex_arrays_al_garden_dark_land_014_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_014_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_014_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_014_mesh0[352]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_014_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_014[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_014.inc"
    {opaque_meshes_al_garden_dark_land_014_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_014_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_014_mesh0)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_014_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_014_mesh0};

GJS_MATERIAL transparent_materials_al_garden_dark_land_014_mesh1[1] = {
    ASSET_transparent_materials_al_garden_dark_land_014_mesh1};

Uint8 transparent_display_list_al_garden_dark_land_014_mesh0[64]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_014_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_014_mesh1[64]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_014_mesh1};

GJS_MESHSET transparent_meshes_al_garden_dark_land_014[2] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_014.inc"
    {transparent_meshes_al_garden_dark_land_014_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_014_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_014_mesh0)},
    {transparent_meshes_al_garden_dark_land_014_fields_1(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_014_mesh1,
        (void *)transparent_display_list_al_garden_dark_land_014_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_014 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_014.inc"
    model_al_garden_dark_land_014_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_014, NULL,
        (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_014,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_014)};

GJS_OBJECT object_al_garden_dark_land_014 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_014.inc"
    object_al_garden_dark_land_014_fields_0((void *)&model_al_garden_dark_land_014, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_013[45] = {ASSET_positions_al_garden_dark_land_013};

Uint32 colors0_al_garden_dark_land_013[45] = {ASSET_colors0_al_garden_dark_land_013};

NJS_TEX uv0_al_garden_dark_land_013[94] = {ASSET_uv0_al_garden_dark_land_013};

GJS_ARRAY vertex_arrays_al_garden_dark_land_013[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_013.inc"
    {vertex_arrays_al_garden_dark_land_013_fields_0((void *)positions_al_garden_dark_land_013)},
    {vertex_arrays_al_garden_dark_land_013_fields_1((void *)colors0_al_garden_dark_land_013)},
    {vertex_arrays_al_garden_dark_land_013_fields_2((void *)uv0_al_garden_dark_land_013)},
    {vertex_arrays_al_garden_dark_land_013_fields_3(NULL)},
};

GJS_MATERIAL transparent_materials_al_garden_dark_land_013_mesh0[10] = {
    ASSET_transparent_materials_al_garden_dark_land_013_mesh0};

Uint8 transparent_display_list_al_garden_dark_land_013_mesh0[352]
    __attribute__((aligned(32))) = {ASSET_transparent_display_list_al_garden_dark_land_013_mesh0};

GJS_MESHSET transparent_meshes_al_garden_dark_land_013[1] = {
#include "assets/ChaoStgDark/transparent_meshes_al_garden_dark_land_013.inc"
    {transparent_meshes_al_garden_dark_land_013_fields_0(
        (GJS_MATERIAL *)transparent_materials_al_garden_dark_land_013_mesh0,
        (void *)transparent_display_list_al_garden_dark_land_013_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_013 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_013.inc"
    model_al_garden_dark_land_013_fields_0(
        (GJS_ARRAY *)vertex_arrays_al_garden_dark_land_013, NULL, NULL,
        (GJS_MESHSET *)transparent_meshes_al_garden_dark_land_013)};

GJS_OBJECT object_al_garden_dark_land_013 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_013.inc"
    object_al_garden_dark_land_013_fields_0((void *)&model_al_garden_dark_land_013, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_012[19] = {ASSET_positions_al_garden_dark_land_012};

Uint32 colors0_al_garden_dark_land_012[19] = {ASSET_colors0_al_garden_dark_land_012};

NJS_TEX uv0_al_garden_dark_land_012[29] = {ASSET_uv0_al_garden_dark_land_012};

GJS_ARRAY vertex_arrays_al_garden_dark_land_012[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_012.inc"
    {vertex_arrays_al_garden_dark_land_012_fields_0((void *)positions_al_garden_dark_land_012)},
    {vertex_arrays_al_garden_dark_land_012_fields_1((void *)colors0_al_garden_dark_land_012)},
    {vertex_arrays_al_garden_dark_land_012_fields_2((void *)uv0_al_garden_dark_land_012)},
    {vertex_arrays_al_garden_dark_land_012_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_012_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_012_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_012_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_012_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_012[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_012.inc"
    {opaque_meshes_al_garden_dark_land_012_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_012_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_012_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_012 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_012.inc"
    model_al_garden_dark_land_012_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_012, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_012,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_012 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_012.inc"
    object_al_garden_dark_land_012_fields_0((void *)&model_al_garden_dark_land_012, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_011[27] = {ASSET_positions_al_garden_dark_land_011};

Uint32 colors0_al_garden_dark_land_011[27] = {ASSET_colors0_al_garden_dark_land_011};

NJS_TEX uv0_al_garden_dark_land_011[49] = {ASSET_uv0_al_garden_dark_land_011};

GJS_ARRAY vertex_arrays_al_garden_dark_land_011[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_011.inc"
    {vertex_arrays_al_garden_dark_land_011_fields_0((void *)positions_al_garden_dark_land_011)},
    {vertex_arrays_al_garden_dark_land_011_fields_1((void *)colors0_al_garden_dark_land_011)},
    {vertex_arrays_al_garden_dark_land_011_fields_2((void *)uv0_al_garden_dark_land_011)},
    {vertex_arrays_al_garden_dark_land_011_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_011_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_011_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_011_mesh1[1] = {
    ASSET_opaque_materials_al_garden_dark_land_011_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_011_mesh0[32]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_011_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_011_mesh1[192]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_011_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_011[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_011.inc"
    {opaque_meshes_al_garden_dark_land_011_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_011_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_011_mesh0)},
    {opaque_meshes_al_garden_dark_land_011_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_011_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_011_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_011 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_011.inc"
    model_al_garden_dark_land_011_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_011, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_011,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_011 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_011.inc"
    object_al_garden_dark_land_011_fields_0((void *)&model_al_garden_dark_land_011, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_010[23] = {ASSET_positions_al_garden_dark_land_010};

Uint32 colors0_al_garden_dark_land_010[23] = {ASSET_colors0_al_garden_dark_land_010};

NJS_TEX uv0_al_garden_dark_land_010[43] = {ASSET_uv0_al_garden_dark_land_010};

GJS_ARRAY vertex_arrays_al_garden_dark_land_010[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_010.inc"
    {vertex_arrays_al_garden_dark_land_010_fields_0((void *)positions_al_garden_dark_land_010)},
    {vertex_arrays_al_garden_dark_land_010_fields_1((void *)colors0_al_garden_dark_land_010)},
    {vertex_arrays_al_garden_dark_land_010_fields_2((void *)uv0_al_garden_dark_land_010)},
    {vertex_arrays_al_garden_dark_land_010_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_010_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_010_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_010_mesh0[160]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_010_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_010[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_010.inc"
    {opaque_meshes_al_garden_dark_land_010_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_010_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_010_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_010 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_010.inc"
    model_al_garden_dark_land_010_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_010, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_010,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_010 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_010.inc"
    object_al_garden_dark_land_010_fields_0((void *)&model_al_garden_dark_land_010, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_009[18] = {ASSET_positions_al_garden_dark_land_009};

Uint32 colors0_al_garden_dark_land_009[18] = {ASSET_colors0_al_garden_dark_land_009};

NJS_TEX uv0_al_garden_dark_land_009[23] = {ASSET_uv0_al_garden_dark_land_009};

GJS_ARRAY vertex_arrays_al_garden_dark_land_009[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_009.inc"
    {vertex_arrays_al_garden_dark_land_009_fields_0((void *)positions_al_garden_dark_land_009)},
    {vertex_arrays_al_garden_dark_land_009_fields_1((void *)colors0_al_garden_dark_land_009)},
    {vertex_arrays_al_garden_dark_land_009_fields_2((void *)uv0_al_garden_dark_land_009)},
    {vertex_arrays_al_garden_dark_land_009_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_009_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_009_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_009_mesh1[1] = {
    ASSET_opaque_materials_al_garden_dark_land_009_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_009_mesh0[64]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_009_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_009_mesh1[64]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_009_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_009[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_009.inc"
    {opaque_meshes_al_garden_dark_land_009_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_009_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_009_mesh0)},
    {opaque_meshes_al_garden_dark_land_009_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_009_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_009_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_009 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_009.inc"
    model_al_garden_dark_land_009_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_009, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_009,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_009 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_009.inc"
    object_al_garden_dark_land_009_fields_0((void *)&model_al_garden_dark_land_009, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_008[20] = {ASSET_positions_al_garden_dark_land_008};

Uint32 colors0_al_garden_dark_land_008[20] = {ASSET_colors0_al_garden_dark_land_008};

NJS_TEX uv0_al_garden_dark_land_008[34] = {ASSET_uv0_al_garden_dark_land_008};

GJS_ARRAY vertex_arrays_al_garden_dark_land_008[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_008.inc"
    {vertex_arrays_al_garden_dark_land_008_fields_0((void *)positions_al_garden_dark_land_008)},
    {vertex_arrays_al_garden_dark_land_008_fields_1((void *)colors0_al_garden_dark_land_008)},
    {vertex_arrays_al_garden_dark_land_008_fields_2((void *)uv0_al_garden_dark_land_008)},
    {vertex_arrays_al_garden_dark_land_008_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_008_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_008_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_008_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_008_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_008[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_008.inc"
    {opaque_meshes_al_garden_dark_land_008_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_008_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_008_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_008 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_008.inc"
    model_al_garden_dark_land_008_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_008, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_008,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_008 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_008.inc"
    object_al_garden_dark_land_008_fields_0((void *)&model_al_garden_dark_land_008, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_007[24] = {ASSET_positions_al_garden_dark_land_007};

Uint32 colors0_al_garden_dark_land_007[24] = {ASSET_colors0_al_garden_dark_land_007};

NJS_TEX uv0_al_garden_dark_land_007[38] = {ASSET_uv0_al_garden_dark_land_007};

GJS_ARRAY vertex_arrays_al_garden_dark_land_007[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_007.inc"
    {vertex_arrays_al_garden_dark_land_007_fields_0((void *)positions_al_garden_dark_land_007)},
    {vertex_arrays_al_garden_dark_land_007_fields_1((void *)colors0_al_garden_dark_land_007)},
    {vertex_arrays_al_garden_dark_land_007_fields_2((void *)uv0_al_garden_dark_land_007)},
    {vertex_arrays_al_garden_dark_land_007_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_007_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_007_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_007_mesh1[1] = {
    ASSET_opaque_materials_al_garden_dark_land_007_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_007_mesh0[64]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_007_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_007_mesh1[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_007_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_007[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_007.inc"
    {opaque_meshes_al_garden_dark_land_007_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_007_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_007_mesh0)},
    {opaque_meshes_al_garden_dark_land_007_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_007_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_007_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_007 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_007.inc"
    model_al_garden_dark_land_007_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_007, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_007,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_007 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_007.inc"
    object_al_garden_dark_land_007_fields_0((void *)&model_al_garden_dark_land_007, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_006[24] = {ASSET_positions_al_garden_dark_land_006};

Uint32 colors0_al_garden_dark_land_006[24] = {ASSET_colors0_al_garden_dark_land_006};

NJS_TEX uv0_al_garden_dark_land_006[46] = {ASSET_uv0_al_garden_dark_land_006};

GJS_ARRAY vertex_arrays_al_garden_dark_land_006[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_006.inc"
    {vertex_arrays_al_garden_dark_land_006_fields_0((void *)positions_al_garden_dark_land_006)},
    {vertex_arrays_al_garden_dark_land_006_fields_1((void *)colors0_al_garden_dark_land_006)},
    {vertex_arrays_al_garden_dark_land_006_fields_2((void *)uv0_al_garden_dark_land_006)},
    {vertex_arrays_al_garden_dark_land_006_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_006_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_006_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_006_mesh0[192]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_006_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_006[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_006.inc"
    {opaque_meshes_al_garden_dark_land_006_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_006_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_006_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_006 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_006.inc"
    model_al_garden_dark_land_006_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_006, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_006,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_006 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_006.inc"
    object_al_garden_dark_land_006_fields_0((void *)&model_al_garden_dark_land_006, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_005[17] = {ASSET_positions_al_garden_dark_land_005};

Uint32 colors0_al_garden_dark_land_005[17] = {ASSET_colors0_al_garden_dark_land_005};

NJS_TEX uv0_al_garden_dark_land_005[21] = {ASSET_uv0_al_garden_dark_land_005};

GJS_ARRAY vertex_arrays_al_garden_dark_land_005[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_005.inc"
    {vertex_arrays_al_garden_dark_land_005_fields_0((void *)positions_al_garden_dark_land_005)},
    {vertex_arrays_al_garden_dark_land_005_fields_1((void *)colors0_al_garden_dark_land_005)},
    {vertex_arrays_al_garden_dark_land_005_fields_2((void *)uv0_al_garden_dark_land_005)},
    {vertex_arrays_al_garden_dark_land_005_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_005_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_005_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_005_mesh1[1] = {
    ASSET_opaque_materials_al_garden_dark_land_005_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_005_mesh0[64]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_005_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_005_mesh1[64]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_005_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_005[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_005.inc"
    {opaque_meshes_al_garden_dark_land_005_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_005_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_005_mesh0)},
    {opaque_meshes_al_garden_dark_land_005_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_005_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_005_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_005 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_005.inc"
    model_al_garden_dark_land_005_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_005, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_005,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_005 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_005.inc"
    object_al_garden_dark_land_005_fields_0((void *)&model_al_garden_dark_land_005, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_004[20] = {ASSET_positions_al_garden_dark_land_004};

Uint32 colors0_al_garden_dark_land_004[20] = {ASSET_colors0_al_garden_dark_land_004};

NJS_TEX uv0_al_garden_dark_land_004[33] = {ASSET_uv0_al_garden_dark_land_004};

GJS_ARRAY vertex_arrays_al_garden_dark_land_004[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_004.inc"
    {vertex_arrays_al_garden_dark_land_004_fields_0((void *)positions_al_garden_dark_land_004)},
    {vertex_arrays_al_garden_dark_land_004_fields_1((void *)colors0_al_garden_dark_land_004)},
    {vertex_arrays_al_garden_dark_land_004_fields_2((void *)uv0_al_garden_dark_land_004)},
    {vertex_arrays_al_garden_dark_land_004_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_004_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_004_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_004_mesh0[128]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_004_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_004[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_004.inc"
    {opaque_meshes_al_garden_dark_land_004_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_004_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_004_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_004 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_004.inc"
    model_al_garden_dark_land_004_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_004, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_004,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_004 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_004.inc"
    object_al_garden_dark_land_004_fields_0((void *)&model_al_garden_dark_land_004, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_003[43] = {ASSET_positions_al_garden_dark_land_003};

Uint32 colors0_al_garden_dark_land_003[43] = {ASSET_colors0_al_garden_dark_land_003};

NJS_TEX uv0_al_garden_dark_land_003[73] = {ASSET_uv0_al_garden_dark_land_003};

GJS_ARRAY vertex_arrays_al_garden_dark_land_003[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_003.inc"
    {vertex_arrays_al_garden_dark_land_003_fields_0((void *)positions_al_garden_dark_land_003)},
    {vertex_arrays_al_garden_dark_land_003_fields_1((void *)colors0_al_garden_dark_land_003)},
    {vertex_arrays_al_garden_dark_land_003_fields_2((void *)uv0_al_garden_dark_land_003)},
    {vertex_arrays_al_garden_dark_land_003_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_003_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_003_mesh0};

GJS_MATERIAL opaque_materials_al_garden_dark_land_003_mesh1[2] = {
    ASSET_opaque_materials_al_garden_dark_land_003_mesh1};

Uint8 opaque_display_list_al_garden_dark_land_003_mesh0[224]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_003_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_003_mesh1[64]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_003_mesh1};

GJS_MESHSET opaque_meshes_al_garden_dark_land_003[2] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_003.inc"
    {opaque_meshes_al_garden_dark_land_003_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_003_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_003_mesh0)},
    {opaque_meshes_al_garden_dark_land_003_fields_1(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_003_mesh1,
        (void *)opaque_display_list_al_garden_dark_land_003_mesh1)},
};

GJS_MODEL model_al_garden_dark_land_003 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_003.inc"
    model_al_garden_dark_land_003_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_003, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_003,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_003 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_003.inc"
    object_al_garden_dark_land_003_fields_0((void *)&model_al_garden_dark_land_003, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_002[4] = {ASSET_positions_al_garden_dark_land_002};

Uint32 colors0_al_garden_dark_land_002[4] = {ASSET_colors0_al_garden_dark_land_002};

NJS_TEX uv0_al_garden_dark_land_002[4] = {ASSET_uv0_al_garden_dark_land_002};

GJS_ARRAY vertex_arrays_al_garden_dark_land_002[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_002.inc"
    {vertex_arrays_al_garden_dark_land_002_fields_0((void *)positions_al_garden_dark_land_002)},
    {vertex_arrays_al_garden_dark_land_002_fields_1((void *)colors0_al_garden_dark_land_002)},
    {vertex_arrays_al_garden_dark_land_002_fields_2((void *)uv0_al_garden_dark_land_002)},
    {vertex_arrays_al_garden_dark_land_002_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_002_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_002_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_002_mesh0[32]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_002_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_002[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_002.inc"
    {opaque_meshes_al_garden_dark_land_002_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_002_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_002_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_002 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_002.inc"
    model_al_garden_dark_land_002_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_002, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_002,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_002 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_002.inc"
    object_al_garden_dark_land_002_fields_0((void *)&model_al_garden_dark_land_002, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_001[24] = {ASSET_positions_al_garden_dark_land_001};

Uint32 colors0_al_garden_dark_land_001[24] = {ASSET_colors0_al_garden_dark_land_001};

NJS_TEX uv0_al_garden_dark_land_001[26] = {ASSET_uv0_al_garden_dark_land_001};

GJS_ARRAY vertex_arrays_al_garden_dark_land_001[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_001.inc"
    {vertex_arrays_al_garden_dark_land_001_fields_0((void *)positions_al_garden_dark_land_001)},
    {vertex_arrays_al_garden_dark_land_001_fields_1((void *)colors0_al_garden_dark_land_001)},
    {vertex_arrays_al_garden_dark_land_001_fields_2((void *)uv0_al_garden_dark_land_001)},
    {vertex_arrays_al_garden_dark_land_001_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_001_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_001_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_001_mesh0[96]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_001_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_001[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_001.inc"
    {opaque_meshes_al_garden_dark_land_001_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_001_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_001_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_001 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_001.inc"
    model_al_garden_dark_land_001_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_001, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_001,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_001 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_001.inc"
    object_al_garden_dark_land_001_fields_0((void *)&model_al_garden_dark_land_001, NULL, NULL)};

NJS_POINT3 positions_al_garden_dark_land_000[4] = {ASSET_positions_al_garden_dark_land_000};

Uint32 colors0_al_garden_dark_land_000[4] = {ASSET_colors0_al_garden_dark_land_000};

NJS_TEX uv0_al_garden_dark_land_000[4] = {ASSET_uv0_al_garden_dark_land_000};

GJS_ARRAY vertex_arrays_al_garden_dark_land_000[4] = {
#include "assets/ChaoStgDark/vertex_arrays_al_garden_dark_land_000.inc"
    {vertex_arrays_al_garden_dark_land_000_fields_0((void *)positions_al_garden_dark_land_000)},
    {vertex_arrays_al_garden_dark_land_000_fields_1((void *)colors0_al_garden_dark_land_000)},
    {vertex_arrays_al_garden_dark_land_000_fields_2((void *)uv0_al_garden_dark_land_000)},
    {vertex_arrays_al_garden_dark_land_000_fields_3(NULL)},
};

GJS_MATERIAL opaque_materials_al_garden_dark_land_000_mesh0[10] = {
    ASSET_opaque_materials_al_garden_dark_land_000_mesh0};

Uint8 opaque_display_list_al_garden_dark_land_000_mesh0[32]
    __attribute__((aligned(32))) = {ASSET_opaque_display_list_al_garden_dark_land_000_mesh0};

GJS_MESHSET opaque_meshes_al_garden_dark_land_000[1] = {
#include "assets/ChaoStgDark/opaque_meshes_al_garden_dark_land_000.inc"
    {opaque_meshes_al_garden_dark_land_000_fields_0(
        (GJS_MATERIAL *)opaque_materials_al_garden_dark_land_000_mesh0,
        (void *)opaque_display_list_al_garden_dark_land_000_mesh0)},
};

GJS_MODEL model_al_garden_dark_land_000 = {
#include "assets/ChaoStgDark/model_al_garden_dark_land_000.inc"
    model_al_garden_dark_land_000_fields_0((GJS_ARRAY *)vertex_arrays_al_garden_dark_land_000, NULL,
                                           (GJS_MESHSET *)opaque_meshes_al_garden_dark_land_000,
                                           NULL)};

GJS_OBJECT object_al_garden_dark_land_000 = {
#include "assets/ChaoStgDark/object_al_garden_dark_land_000.inc"
    object_al_garden_dark_land_000_fields_0((void *)&model_al_garden_dark_land_000, NULL, NULL)};

OBJ_LANDENTRY land_entries_al_garden_dark[73] __attribute__((aligned(8))) = {
#include "assets/ChaoStgDark/land_entries_al_garden_dark.inc"
    {land_entries_al_garden_dark_fields_0((GJS_OBJECT *)&object_al_garden_dark_land_000, NULL)},
    {land_entries_al_garden_dark_fields_1((GJS_OBJECT *)&object_al_garden_dark_land_001, NULL)},
    {land_entries_al_garden_dark_fields_2((GJS_OBJECT *)&object_al_garden_dark_land_002, NULL)},
    {land_entries_al_garden_dark_fields_3((GJS_OBJECT *)&object_al_garden_dark_land_003, NULL)},
    {land_entries_al_garden_dark_fields_4((GJS_OBJECT *)&object_al_garden_dark_land_004, NULL)},
    {land_entries_al_garden_dark_fields_5((GJS_OBJECT *)&object_al_garden_dark_land_005, NULL)},
    {land_entries_al_garden_dark_fields_6((GJS_OBJECT *)&object_al_garden_dark_land_006, NULL)},
    {land_entries_al_garden_dark_fields_7((GJS_OBJECT *)&object_al_garden_dark_land_007, NULL)},
    {land_entries_al_garden_dark_fields_8((GJS_OBJECT *)&object_al_garden_dark_land_008, NULL)},
    {land_entries_al_garden_dark_fields_9((GJS_OBJECT *)&object_al_garden_dark_land_009, NULL)},
    {land_entries_al_garden_dark_fields_10((GJS_OBJECT *)&object_al_garden_dark_land_010, NULL)},
    {land_entries_al_garden_dark_fields_11((GJS_OBJECT *)&object_al_garden_dark_land_011, NULL)},
    {land_entries_al_garden_dark_fields_12((GJS_OBJECT *)&object_al_garden_dark_land_012, NULL)},
    {land_entries_al_garden_dark_fields_13((GJS_OBJECT *)&object_al_garden_dark_land_013, NULL)},
    {land_entries_al_garden_dark_fields_14((GJS_OBJECT *)&object_al_garden_dark_land_014, NULL)},
    {land_entries_al_garden_dark_fields_15((GJS_OBJECT *)&object_al_garden_dark_land_015, NULL)},
    {land_entries_al_garden_dark_fields_16((GJS_OBJECT *)&object_al_garden_dark_land_016, NULL)},
    {land_entries_al_garden_dark_fields_17((GJS_OBJECT *)&object_al_garden_dark_land_017, NULL)},
    {land_entries_al_garden_dark_fields_18((GJS_OBJECT *)&object_al_garden_dark_land_018, NULL)},
    {land_entries_al_garden_dark_fields_19((GJS_OBJECT *)&object_al_garden_dark_land_019, NULL)},
    {land_entries_al_garden_dark_fields_20((GJS_OBJECT *)&object_al_garden_dark_land_020, NULL)},
    {land_entries_al_garden_dark_fields_21((GJS_OBJECT *)&object_al_garden_dark_land_021, NULL)},
    {land_entries_al_garden_dark_fields_22((GJS_OBJECT *)&object_al_garden_dark_land_022, NULL)},
    {land_entries_al_garden_dark_fields_23((GJS_OBJECT *)&object_al_garden_dark_land_023, NULL)},
    {land_entries_al_garden_dark_fields_24((GJS_OBJECT *)&object_al_garden_dark_land_024, NULL)},
    {land_entries_al_garden_dark_fields_25((GJS_OBJECT *)&object_al_garden_dark_land_025, NULL)},
    {land_entries_al_garden_dark_fields_26((GJS_OBJECT *)&object_al_garden_dark_land_026, NULL)},
    {land_entries_al_garden_dark_fields_27((GJS_OBJECT *)&object_al_garden_dark_land_027, NULL)},
    {land_entries_al_garden_dark_fields_28((GJS_OBJECT *)&object_al_garden_dark_land_028, NULL)},
    {land_entries_al_garden_dark_fields_29((GJS_OBJECT *)&object_al_garden_dark_land_029, NULL)},
    {land_entries_al_garden_dark_fields_30((GJS_OBJECT *)&object_al_garden_dark_land_030, NULL)},
    {land_entries_al_garden_dark_fields_31((GJS_OBJECT *)&object_al_garden_dark_land_031, NULL)},
    {land_entries_al_garden_dark_fields_32((GJS_OBJECT *)&object_al_garden_dark_land_032, NULL)},
    {land_entries_al_garden_dark_fields_33((GJS_OBJECT *)&object_al_garden_dark_land_033, NULL)},
    {land_entries_al_garden_dark_fields_34((GJS_OBJECT *)&object_al_garden_dark_land_034, NULL)},
    {land_entries_al_garden_dark_fields_35((GJS_OBJECT *)&object_al_garden_dark_land_035, NULL)},
    {land_entries_al_garden_dark_fields_36((GJS_OBJECT *)&object_al_garden_dark_land_036, NULL)},
    {land_entries_al_garden_dark_fields_37((GJS_OBJECT *)&object_al_garden_dark_land_037, NULL)},
    {land_entries_al_garden_dark_fields_38((GJS_OBJECT *)&object_al_garden_dark_land_038, NULL)},
    {land_entries_al_garden_dark_fields_39((GJS_OBJECT *)&object_al_garden_dark_land_039, NULL)},
    {land_entries_al_garden_dark_fields_40((GJS_OBJECT *)&object_al_garden_dark_land_040, NULL)},
    {land_entries_al_garden_dark_fields_41((GJS_OBJECT *)&object_al_garden_dark_land_041, NULL)},
    {land_entries_al_garden_dark_fields_42((GJS_OBJECT *)&object_al_garden_dark_land_042, NULL)},
    {land_entries_al_garden_dark_fields_43((GJS_OBJECT *)&object_al_garden_dark_land_043, NULL)},
    {land_entries_al_garden_dark_fields_44((GJS_OBJECT *)&object_al_garden_dark_land_044, NULL)},
    {land_entries_al_garden_dark_fields_45((GJS_OBJECT *)&object_al_garden_dark_land_045, NULL)},
    {land_entries_al_garden_dark_fields_46((GJS_OBJECT *)&object_al_garden_dark_land_046, NULL)},
    {land_entries_al_garden_dark_fields_47((GJS_OBJECT *)&object_al_garden_dark_land_047, NULL)},
    {land_entries_al_garden_dark_fields_48((GJS_OBJECT *)&object_al_garden_dark_land_048, NULL)},
    {land_entries_al_garden_dark_fields_49((GJS_OBJECT *)&object_al_garden_dark_land_049, NULL)},
    {land_entries_al_garden_dark_fields_50((GJS_OBJECT *)&object_al_garden_dark_land_050, NULL)},
    {land_entries_al_garden_dark_fields_51((GJS_OBJECT *)&object_al_garden_dark_land_051, NULL)},
    {land_entries_al_garden_dark_fields_52((GJS_OBJECT *)&object_al_garden_dark_land_052, NULL)},
    {land_entries_al_garden_dark_fields_53((GJS_OBJECT *)&object_al_garden_dark_land_053, NULL)},
    {land_entries_al_garden_dark_fields_54((GJS_OBJECT *)&object_al_garden_dark_land_054, NULL)},
    {land_entries_al_garden_dark_fields_55((GJS_OBJECT *)&object_al_garden_dark_land_055, NULL)},
    {land_entries_al_garden_dark_fields_56((GJS_OBJECT *)&object_al_garden_dark_land_056, NULL)},
    {land_entries_al_garden_dark_fields_57((GJS_OBJECT *)&object_al_garden_dark_land_057, NULL)},
    {land_entries_al_garden_dark_fields_58((GJS_OBJECT *)&object_al_garden_dark_land_058, NULL)},
    {land_entries_al_garden_dark_fields_59((GJS_OBJECT *)&object_al_garden_dark_land_059, NULL)},
    {land_entries_al_garden_dark_fields_60((GJS_OBJECT *)&object_al_garden_dark_land_060, NULL)},
    {land_entries_al_garden_dark_fields_61((GJS_OBJECT *)&object_al_garden_dark_land_061, NULL)},
    {land_entries_al_garden_dark_fields_62((GJS_OBJECT *)&object_al_garden_dark_land_062, NULL)},
    {land_entries_al_garden_dark_fields_63((GJS_OBJECT *)&object_al_garden_dark_land_063, NULL)},
    {land_entries_al_garden_dark_fields_64((GJS_OBJECT *)&object_al_garden_dark_land_064, NULL)},
    {land_entries_al_garden_dark_fields_65((GJS_OBJECT *)&object_al_garden_dark_land_065, NULL)},
    {land_entries_al_garden_dark_fields_66((GJS_OBJECT *)&object_al_garden_dark_land_066, NULL)},
    {land_entries_al_garden_dark_fields_67((GJS_OBJECT *)&object_al_garden_dark_land_067, NULL)},
    {land_entries_al_garden_dark_fields_68((GJS_OBJECT *)&object_al_garden_dark_land_068, NULL)},
    {land_entries_al_garden_dark_fields_69((GJS_OBJECT *)&object_al_garden_dark_land_069, NULL)},
    {land_entries_al_garden_dark_fields_70((GJS_OBJECT *)&object_al_garden_dark_land_070, NULL)},
    {land_entries_al_garden_dark_fields_71((GJS_OBJECT *)&object_al_garden_dark_land_071, NULL)},
    {land_entries_al_garden_dark_fields_72((GJS_OBJECT *)&object_al_garden_dark_land_072, NULL)},
};

char chao_stg_dark_al_stg_dark_tex_name[16] __attribute__((aligned(4))) = "al_stg_dark_tex";

OBJ_LANDTABLE objLandTableDark __attribute__((aligned(8))) = {
#include "assets/ChaoStgDark/objLandTableDark.inc"
    objLandTableDark_fields_0((OBJ_LANDENTRY *)land_entries_al_garden_dark, NULL,
                              (char *)chao_stg_dark_al_stg_dark_tex_name,
                              (NJS_TEXLIST *)&ChaostgdarkAlDarkGardenTextureList)};
char setname_al_dark_fence_l[8] __attribute__((aligned(4))) = "FENCE L";

char setname_al_dark_fence_m[8] __attribute__((aligned(4))) = "FENCE M";

char setname_al_dark_fence_s[8] __attribute__((aligned(4))) = "FENCE S";

char setname_al_dark_haka_a[7] __attribute__((aligned(4))) = "HAKA A";

char setname_al_dark_haka_b[7] __attribute__((aligned(4))) = "HAKA B";

char setname_al_dark_kirikabu[9] __attribute__((aligned(4))) = "KIRIKABU";

char setname_al_dark_kuwa_a[7] __attribute__((aligned(4))) = "KUWA A";

char setname_al_dark_kusa_b[7] __attribute__((aligned(4))) = "KUSA B";

char setname_al_dark_c_sphere[9] __attribute__((aligned(4))) = "C_SPHERE";

char setname_al_dark_c_cyl[6] __attribute__((aligned(4))) = "C_CYL";

char setname_al_dark_c_cube[7] __attribute__((aligned(4))) = "C_CUBE";

char setname_al_dark_wall_plane[11] __attribute__((aligned(4))) = "WALL_PLANE";

char setname_al_dark_lobby[6] __attribute__((aligned(4))) = "LOBBY";

char setname_al_dark_c_climb[8] __attribute__((aligned(4))) = "C_CLIMB";

char setname_al_dark_c_cube2[8] __attribute__((aligned(4))) = "C_CUBE2";

char setname_al_dark_kusa_c[7] __attribute__((aligned(4))) = "KUSA C";

char setname_al_dark_kusa_d[7] __attribute__((aligned(4))) = "KUSA D";

char setname_al_dark_skull[6] __attribute__((aligned(4))) = "SKULL";

OBJ_ITEMENTRY ChaostgdarkAlDarkGardenPlacementEntries[18] = {
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkFenceLInit, (char *)setname_al_dark_fence_l},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkFenceMInit, (char *)setname_al_dark_fence_m},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkFenceSInit, (char *)setname_al_dark_fence_s},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkHakaAInit, (char *)setname_al_dark_haka_a},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkHakaBInit, (char *)setname_al_dark_haka_b},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkKirikabuInit, (char *)setname_al_dark_kirikabu},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkKuwaAInit, (char *)setname_al_dark_kuwa_a},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkKusaBInit, (char *)setname_al_dark_kusa_b},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionSphere, (char *)setname_al_dark_c_sphere},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionCylinder, (char *)setname_al_dark_c_cyl},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionRectangle, (char *)setname_al_dark_c_cube},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWall, (char *)setname_al_dark_wall_plane},
    {2, 2, 0, 0.0f, (EDIT_FUNC)AL_LobbyEntranceFieldExec, (char *)setname_al_dark_lobby},
    {2, 2, 0, 0.0f, (EDIT_FUNC)AL_ObjectFieldExec, (char *)setname_al_dark_c_climb},
    {2, 2, 0, 0.0f, (EDIT_FUNC)AL_OrientedFieldExec, (char *)setname_al_dark_c_cube2},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkKusaCInit, (char *)setname_al_dark_kusa_c},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkKusaDInit, (char *)setname_al_dark_kusa_d},
    {2, 2, 0, 0.0f, (EDIT_FUNC)ALO_DarkSkullInit, (char *)setname_al_dark_skull}};

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE ChaostgdarkAlDarkGardenPlacementCatalog = {
#include "assets/ChaoStgDark/ChaostgdarkAlDarkGardenPlacementCatalog.inc"
    ChaostgdarkAlDarkGardenPlacementCatalog_fields_0(ChaostgdarkAlDarkGardenPlacementEntries)};
