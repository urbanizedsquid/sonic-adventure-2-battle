#include "assets/ChaoMain/al_draw.inc"

#include <common/shadow_volume.h>

#include "assets/main/shadow_volume_streams.inc"

ShadowVolumePolygons chao_shadow_volume_polygons = {
ASSET_shadow_volume_root_polygons
};

ShadowVolumeVertices chao_shadow_volume_vertices = {
ASSET_shadow_volume_root_vertices
};


#include <include/chao/shared/shadow_geometry.h>

NJS_CNK_MODEL al_shadow_volume_root_model = {
#include "assets/ChaoMain/al_shadow_volume_root_model.inc"
    al_shadow_volume_root_model_fields_0((Sint32 *)&chao_shadow_volume_vertices, (Sint16 *)&chao_shadow_volume_polygons)
};

NJS_CNK_OBJECT al_shadow_volume_root = {
    0x17u,
    &al_shadow_volume_root_model,
    {0.0f, 0.0f, 0.0f},
    {0, 0, 0},
    {1.0f, 1.0f, 1.0f},
    NULL,
    NULL,
    0.0f,
};

size_assert(NJS_CNK_OBJECT, 0x38);

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *alShadowTask;


#include <include/chao/shared/al_material.h>
#include <include/chao/shared/al_draw.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/shadow_geometry.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/chao/al_shape.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <Dolphin/GX/GXHardware.h>
#include <Dolphin/GX/GXGeometry.h>
#include <Dolphin/GX/GXPixel.h>
#include <Dolphin/GX/GXTransform.h>
#include <Dolphin/GX/GXTexture.h>
#include <stl/stddef.h>

static void GXPosition3f32(f32 x, f32 y, f32 z)
{
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

static void GXColor1u32(u32 c)
{
    GXWGFifo.u32 = c;
}


void GXEnd(void)
{
}

typedef struct {
    NJS_MATRIX matrix;
    GXTexObj texture;
    s32 size;
    void *image;
} AL_SHADOW_TARGET;

typedef struct {
    f32 x;
    f32 z;
    f32 radius;
} AL_SHADOW_ENTRY;

typedef struct {
    s32 size;
    f32 span;
    f32 projectionScale;
    s32 followCamera;
    f32 cameraDistance;
    s32 count;
    AL_SHADOW_ENTRY entries[64];
    AL_SHADOW_TARGET target;
} AL_SHADOW_WORK;

typedef struct {
    s16 treeCount;
    s32 specialLighting;
} AL_DRAW_STATE;
size_assert(AL_DRAW_STATE, 8);

#define GET_SHADOW_WORK(tp) ((AL_SHADOW_WORK *)(tp)->mwp)

AL_DRAW_STATE al_draw_state;
extern task *alShadowTask;
#include <MAIN/camera_position_api.h>
extern NJS_TEXLIST alMmKageTextureList;
extern NJS_TEXLIST texlist_al_body;
extern NJS_TEXLIST texlist_al_jewel;
extern NJS_TEXLIST texlist_al_mouth;
extern NJS_TEXLIST texlist_al_eye;
extern NJS_TEXLIST texlist_al_mini_parts_tex;
extern GJS_MODEL gjs_model;

#include <include/chao/shared/al_chao_head_item_models.h>
extern NJS_CNK_OBJECT *ObakeBodyObjectList[];
extern NJS_CNK_OBJECT *al_medal_objects[];

void AL_BeginShadowCapture(AL_SHADOW_TARGET *target, const NJS_POINT3 *position,
                 s32, s32, f32 scale, f32 height);
void AL_EndShadowCapture(AL_SHADOW_TARGET *target);
void AL_DrawCapturedShadow(s32 mode, const NJS_POINT3 *position, AL_SHADOW_TARGET *target, f32 span);
void AL_FreeShadowCapture(AL_SHADOW_TARGET *target);
void AL_InitShadowCapture(AL_SHADOW_TARGET *target, s32 size);
void gjLoadCurrentNinjaMatrix(void);
void gjInitTranslucentColorPrimitive(void);
void gjEndScreenPrimitive(void);
void njTranslateCurrentXYZ(f32 x, f32 y, f32 z);
s32 njReleaseTextureList(NJS_TEXLIST *textures);
s32 LoadNamedTextureList(const char *name, NJS_TEXLIST *textures);
void AL_IconDrawSub(task *tp);
BOOL AL_IsOnScreen3(const task *tp, f32 x, f32 y, f32 z);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void constant_material_set(f32, f32, f32, f32);
void AL_InitCalcMotionMatrix(task *tp);
void AL_CalcMotionMatrix(AL_OBJECT *object);
void alpalSetBank(task *tp, s32 bank);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *object);
void gjDrawChunkObjectTree(const NJS_CNK_OBJECT *object);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void saCnkSetMaterialFlags(u32 mode);
void saCnkDrawObject(NJS_CNK_OBJECT *object);
void saCnkDrawModel(NJS_CNK_MODEL *model);
void AL_DrawChaoModelWithMaterial(NJS_CNK_MODEL *model, s32 index);
void AL_ClearChaoMaterialOverride(void);

/* AL_MODEL begins with the native chunk model header. */
static_assert(offsetof(AL_MODEL, VList) == offsetof(NJS_CNK_MODEL, vlist));
static_assert(offsetof(AL_MODEL, PList) == offsetof(NJS_CNK_MODEL, plist));
static_assert(offsetof(AL_MODEL, Radius) == offsetof(NJS_CNK_MODEL, r));

typedef char shadow_entry_size[sizeof(AL_SHADOW_ENTRY) == 12 ? 1 : -1];
typedef char shadow_target_size[sizeof(AL_SHADOW_TARGET) == 0x58 ? 1 : -1];
typedef char shadow_target_texture[offsetof(AL_SHADOW_TARGET, texture) == 0x30 ? 1 : -1];
typedef char shadow_work_target[offsetof(AL_SHADOW_WORK, target) == 0x318 ? 1 : -1];
typedef char shadow_work_size[sizeof(AL_SHADOW_WORK) == 0x370 ? 1 : -1];
typedef char draw_object_item[offsetof(AL_OBJECT, pItemObject) == 0x98 ? 1 : -1];
typedef char draw_object_offset[offsetof(AL_OBJECT, ItemOffsetPos) == 0xAC ? 1 : -1];
typedef char draw_object_parts[offsetof(AL_OBJECT, pPartsObject) == 0x94 ? 1 : -1];
typedef char draw_chao_shape[offsetof(chaowk, Shape) == 0x510 ? 1 : -1];
typedef char draw_chao_icon[offsetof(chaowk, Icon.Lower.Pos) == 0x77C ? 1 : -1];
typedef char draw_parameter_head[offsetof(CHAO_PARAM_GC, body.ObakeHead) == 0xD5 ? 1 : -1];



void al_draw_B(task *tp, AL_OBJECT *object)
{
    AL_DRAW_STATE *state;
    taskwk *taskWork;
    chaowk *work;
    AL_MODEL *model;
    CHAO_PARAM_GC *param;
    AL_BODY_INFO *body;
    Angle close;
    Angle slope;
    f32 scale;
    s16 *nodeIndex;
    state = &al_draw_state;
    taskWork = tp->twp;
    work = (chaowk *)taskWork;
    model = object->pModel;
    param = work->pParamGC;
    body = &param->body;

    nodeIndex = &state->treeCount;
    njPushMatrixEx();
    AL_CalcMotionMatrix(object);
    if (object->pItemObject) {
        { const f32 *itemScale = &object->ItemScale;
            scale = *itemScale; }
        njSetTexture(object->pItemTexlist);
        saCnkSetMaterialFlags(4);
        njPushMatrixEx();
        if (object->ItemOffsetFlag) {
            Angle3 *itemAngle = &object->ItemOffsetAng;
            njTranslateEx(&object->ItemOffsetPos);
            njRotateXYZ(NULL, itemAngle->x, itemAngle->y, itemAngle->z);
        }
        njScale(NULL, scale, scale, scale);
        saCnkDrawObject(object->pItemObject);
        njPopMatrixEx();
        saCnkSetMaterialFlags(0);
    }
    if ((*nodeIndex) == 16 && param->body.ObakeHead) {
        njSetTexture(&texlist_al_body);
        switch (GET_CHAOWK(tp)->pParamGC->body.ObakeHead) {
        case 1: njCnkDrawCachedObject(&object_al_pumpkinhead_pumpkinhead);
            break;
        case 3: njCnkDrawCachedObject(&object_al_mask_apple_mask_apple);
            break;
        case 4: njCnkDrawCachedObject(&object_al_mask_bucket_mask_bucket);
            break;
        case 5: njCnkDrawCachedObject(&object_al_mask_can_mask_can);
            break;
        case 7: njCnkDrawCachedObject(&object_al_mask_flowerpot_mask_flowerpot);
            break;
        case 10: njCnkDrawCachedObject(&object_al_mask_stump_mask_stump);
            break;
        case 11: njCnkDrawCachedObject(&object_al_mask_wmelon_mask_wmelon);
            break;
        case 12: njCnkDrawCachedObject(&object_al_mask_wool_a_mask_wool_a);
            break;
        case 13: njCnkDrawCachedObject(&object_al_mask_wool_b_mask_wool_b);
            break;
        case 14: njCnkDrawCachedObject(&object_al_mask_wool_c_mask_wool_c);
            break;
        case 15: njCnkDrawCachedObject(&object_al_mzsk_teethingring_mzsk_teethingring);
            break;
        case 9:
            gjDrawChunkObjectTree(&object_al_mask_stewpan_mask_stewpan);
            gjDrawChunkObjectTree(&al_stewpan_front_piece_root);
            gjDrawChunkObjectTree(&al_stewpan_lower_piece_root);
            break;
        case 2: saCnkDrawObject(&object_al_skullhead_skullhead);
            break;
        case 8: saCnkDrawObject(&object_al_mask_paperbag_mask_paperbag);
            break;
        case 6: saCnkDrawObject(&object_al_mask_cdbox_mask_cdbox);
            break;
        case 16:
        default:
            njPushMatrixEx();
            njTranslate(NULL, 0.0f, object_al_egghead_egghead.pos.y, 0.0f);
            AL_DrawChaoModelWithMaterial(object_al_egghead_egghead.model, GET_CHAOWK(tp)->pParamGC->body.ObakeHead - 16);
            njPopMatrixEx();
            saCnkDrawObject(&al_eggshell_front_piece_root);
            saCnkDrawObject(&al_eggshell_lower_piece_root);
            break;
        }
    }
    else if ((*nodeIndex) == 1 && param->body.ObakeBody && param->type < 20) {
        njSetTexture(&texlist_al_body);
        alpalSetBank(tp, work->btimer);
        /* The replacement body's second polygon-list word receives the
        * corresponding source-model chunk word before drawing. */
        ((u32 *)ObakeBodyObjectList[param->type]->model->plist)[1] = ((u32 *)model->PList)[1];
        AL_SetChaoMaterialOverride(body->JewelNum, body->ColorNum, body->MultiNum, body->NonTex, (NJS_CNK_MODEL *)model);
        saCnkDrawObject(ObakeBodyObjectList[param->type]);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        AL_ClearChaoMaterialOverride();
    }
    else if ((*nodeIndex) == 35 && param->body.MedalNum) {
        njSetTexture(&texlist_al_jewel);
        njCnkDrawCachedObject(al_medal_objects[param->body.MedalNum]);
    }
    else if ((!param->body.ObakeHead || ((u16)((*nodeIndex) - 18) > 1 &&
    (u16)((*nodeIndex) - 21) > 6 &&
                 (u16)((*nodeIndex) - 29) > 2)) &&
               (!param->body.ObakeBody || param->type >= 20 ||
                ((*nodeIndex) != 37 && (*nodeIndex) != 39 &&
    (*nodeIndex) != 6 && (*nodeIndex) != 13 && (*nodeIndex) != 8))) {
        if (object->pPartsObject && param->type < 20) {
            njSetTexture(&texlist_al_mini_parts_tex);
            saCnkDrawObject(object->pPartsObject);
        }
        else if (model) {
            slope = AL_FaceEyelidGetSlopeAng(tp);
            close = AL_FaceEyelidGetCloseAng(tp);
            if ((*nodeIndex) == 19) {
                njSetTexture(&texlist_al_body);
                AL_SetChaoMaterialOverride(body->JewelNum, body->ColorNum, body->MultiNum, body->NonTex, (NJS_CNK_MODEL *)model);
                alpalSetBank(tp, work->btimer);
                njRotateZ(NULL, slope);
                njRotateX(NULL, close);
            }
            else if ((*nodeIndex) == 22) {
                njSetTexture(&texlist_al_body);
                AL_SetChaoMaterialOverride(body->JewelNum, body->ColorNum, body->MultiNum, body->NonTex, (NJS_CNK_MODEL *)model);
                alpalSetBank(tp, work->btimer);
                njRotateZ(NULL, -slope);
                njRotateX(NULL, close);
            }
            else if ((*nodeIndex) == 27) {
                njSetTexture(&texlist_al_mouth);
            }
            else if ((*nodeIndex) == 18 || (*nodeIndex) == 21) {
                njSetTexture(&texlist_al_eye);
                if ((*nodeIndex) == 18) {
                    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
                    njTranslate(NULL, face->EyePosX, face->EyePosY, 0.0f);
                }
                else {
                    AL_FACE_CTRL *face = &GET_CHAOWK(tp)->Face;
                    njTranslate(NULL, -face->EyePosX, face->EyePosY, 0.0f);
                }
            }
            else {
                njSetTexture(&texlist_al_body);
                if ((*nodeIndex) != 37 && (*nodeIndex) != 39)
                    AL_SetChaoMaterialOverride(body->JewelNum, body->ColorNum, body->MultiNum, body->NonTex, (NJS_CNK_MODEL *)model);
                alpalSetBank(tp, work->btimer);
            }
            if ((*nodeIndex) == 19 || (*nodeIndex) == 22) {
                if (AL_FaceEyelidGetCloseAng(tp) != -0x4000) saCnkDrawModel((NJS_CNK_MODEL *)model);
            }
            else saCnkDrawModel((NJS_CNK_MODEL *)model);
            AL_ClearChaoMaterialOverride();
        }
    }
    ++(*nodeIndex);
    if (object->pChild) al_draw_B(tp, AL_CHUNK_OWNER(object->pChild));
    njPopMatrixEx();
    if (object->pSibling) al_draw_B(tp, AL_CHUNK_OWNER(object->pSibling));
}

void al_draw_A(task *tp)
{
    AL_SHADOW_GEOMETRY *geometry = (AL_SHADOW_GEOMETRY *)(void *)&chao_shadow_volume_polygons;
    taskwk *taskWork = tp->twp;
    chaowk *work = (chaowk *)taskWork;
    AL_SHAPE *shape = &work->Shape;
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    NJS_POINT3 *icon;
    f32 distance;
    if (entry != NULL) {
        distance = entry->CamDist;
    }
    else {
        distance = 300.0f;
    }
    if (AL_GetStageNumber() == CHAO_STG_RACE) {
        njPushMatrixEx();
        njTranslateEx(&shape->HeadPos);
        njRotateY(NULL, work->ang.y);
        njScale(NULL, 1.6f, 0.7f, 1.5f);
        njCnkDrawModifierModel(&geometry->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&shape->BodyPos);
        njRotateY(NULL, work->ang.y);
        njScale(NULL, 1.4f, 0.7f, 1.4f);
        njCnkDrawModifierModel(&geometry->model);
        njPopMatrixEx();
        return;
    }
    { const f32 *cutDistance = &ChaoGlobal.CamDistShadowCutLev4;
        if (distance < *cutDistance) {
            njPushMatrixEx();
            njTranslateEx(&shape->HeadPos);
            njRotateY(NULL, work->ang.y);
            njScale(NULL, 1.6f, 0.7f, 1.5f);
            njCnkDrawModifierModel(&geometry->model);
            njPopMatrixEx();
            if (distance < ChaoGlobal.CamDistShadowCutLev2) {
                njPushMatrixEx();
                if ((u16)shape->Flag & 8) {
                    shape->LeftHandPos.y = (f32)(0.01f + work->pos.y);
                }
                njTranslateEx(&shape->LeftHandPos);
                njRotateY(NULL, work->ang.y);
                njScale(NULL, 0.65f, 0.6f, 0.65f);
                njCnkDrawModifierModel(&geometry->model);
                njPopMatrixEx();
                njPushMatrixEx();
                if ((u16)shape->Flag & 8) {
                    shape->RightHandPos.y = (f32)(0.01f + work->pos.y);
                }
                njTranslateEx(&shape->RightHandPos);
                njRotateY(NULL, work->ang.y);
                njScale(NULL, 0.65f, 0.6f, 0.65f);
                njCnkDrawModifierModel(&geometry->model);
                njPopMatrixEx();
                if (distance < ChaoGlobal.CamDistShadowCutLev1) {
                    njPushMatrixEx();
                    njTranslateEx(&shape->BodyPos);
                    njRotateY(NULL, work->ang.y);
                    njScale(NULL, 1.4f, 0.7f, 1.4f);
                    njCnkDrawModifierModel(&geometry->model);
                    njPopMatrixEx();
                    if (GET_CHAOWK(tp)->pParamGC->body.ObakeBody == 0) {
                        njPushMatrixEx();
                        njTranslateEx(&shape->LeftFootPos);
                        njRotateY(NULL, work->ang.y);
                        njScale(NULL, 0.6f, 0.6f, 0.9f);
                        njCnkDrawModifierModel(&geometry->model);
                        njPopMatrixEx();
                        njPushMatrixEx();
                        njTranslateEx(&shape->RightFootPos);
                        njRotateY(NULL, work->ang.y);
                        njScale(NULL, 0.6f, 0.6f, 0.9f);
                        njCnkDrawModifierModel(&geometry->model);
                        njPopMatrixEx();
                    }
                    njPushMatrixEx();
                    icon = &GET_CHAOWK(tp)->Icon.Lower.Pos;
                    if ((u16)shape->Flag & 8) {
                        njTranslate(NULL, icon->x, 0.001f + work->pos.y, icon->z);
                    }
                else {
                        njTranslateEx(icon);
                    }
                    njRotateY(NULL, work->ang.y);
                    njScale(NULL, 0.5f, 0.7f, 0.5f);
                    njCnkDrawModifierModel(&geometry->model);
                    njPopMatrixEx();
                }
            }
        }
    }
}

void al_draw_9(task *tp)
{
    AL_DRAW_STATE *state = &al_draw_state;
    chaowk *work = GET_CHAOWK(tp);
    AL_SHAPE *shape = &work->Shape;
    CHAO_PARAM_GC *param;
    f32 scale;
    f32 lift;
    if (!AL_IsOnScreen3(tp, 5.2f, 4.5f, 2.9f)) {
        GET_CHAOWK(tp)->ChaoFlag &= ~0x1000;
    }
    else {
        GET_CHAOWK(tp)->ChaoFlag |= 0x1000;
        if (GET_CHAOWK(tp)->ChaoFlag & 0x200) {
            param = work->pParamGC;
            state->specialLighting = 0;
            switch (param->type) {
            case 6: case 9: case 12: case 15: case 18:
                if (!param->body.JewelNum) state->specialLighting = 1;
                break;
            }
            if (param->body.ColorNum) state->specialLighting = 0;
            SaveControl3D();
            OffControl3D(0x204);
            SaveConstantAttr();
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            state->treeCount = 0;
            AL_InitCalcMotionMatrix(tp);
            njSetTexture(&texlist_al_body);
            alpalSetBank(tp, work->btimer);
            if ((u16)shape->Flag & 8) OnControl3D(0x2400);
            njPushMatrixEx();
            if (work->flag & 0x8000) njTranslate(NULL, 0.0f, -1.0f, 0.0f);
            njTranslateV(NULL, &work->pos);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njRotateY(NULL, work->ang.y);
            lift = 1.0f;
            njTranslate(NULL, 0.0f, -lift, 0.0f);
            njRotateX(NULL, work->pitch);
            njTranslate(NULL, 0.0f, lift, 0.0f);
            al_draw_B(tp, work->Shape.pObject);
            njPopMatrixEx();
            if (shape->pLeftHandItemObject) {
                scale = shape->LeftHandItemScale;
                njSetTexture(shape->pLeftHandItemTexlist);
                njPushMatrixEx();
                njTranslateEx(&shape->LeftHandPos);
                njRotateY(NULL, GET_CHAOWK(tp)->ang.y);
                njScale(NULL, scale, scale, scale);
                njCnkDrawCachedObject(shape->pLeftHandItemObject);
                njPopMatrixEx();
            }
            if (shape->pRightHandItemObject) {
                scale = shape->RightHandItemScale;
                njSetTexture(shape->pRightHandItemTexlist);
                njPushMatrixEx();
                njTranslateEx(&shape->RightHandPos);
                njRotateY(NULL, GET_CHAOWK(tp)->ang.y);
                njScale(NULL, scale, scale, scale);
                njCnkDrawCachedObject(shape->pRightHandItemObject);
                njPopMatrixEx();
            }
            al_draw_A(tp);
            OffControl3D(0x2400);
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
    }
}

void al_draw_8(task *tp)
{
    AL_IconDrawSub(tp);
}

#define DRAW_SHADOW_TASK(base) (*(task **)((base) + sizeof(AL_DRAW_STATE)))

task *al_draw_7(s32 size)
{
    /* The constructor addresses the adjacent shadow-task slot from the draw state. */
    uintptr_t drawState = (uintptr_t)&al_draw_state;
    DRAW_SHADOW_TASK(drawState) = CreateElementalTask(2, LEV_2, AL_ExecShadowTex, "AL_ExecShadowTex");
    if (DRAW_SHADOW_TASK(drawState)) {
        LoadNamedTextureList("al_mm_kage", &alMmKageTextureList);
        al_draw_1(DRAW_SHADOW_TASK(drawState), size);
    }
    return DRAW_SHADOW_TASK(drawState);
}

void al_draw_6(void)
{
    al_draw_7(480);
}

void al_draw_5(void)
{
    if (alShadowTask) GET_SHADOW_WORK(alShadowTask)->followCamera = 1;
}

void al_draw_4(f32 x, f32 y, f32 z)
{
    if (alShadowTask) {
        taskwk *work = alShadowTask->twp;
        work->pos.x = x;
        work->pos.y = y;
        work->pos.z = z;
    }
}

void al_draw_3(f32 span)
{
    if (alShadowTask) {
        AL_SHADOW_WORK *shadow = GET_SHADOW_WORK(alShadowTask);
        shadow->span = span;
        shadow->projectionScale = 0.05f * span;
    }
}

void al_draw_2(const NJS_POINT3 *position, f32 radius)
{
    task *shadow = alShadowTask;
    if (shadow) {
        s32 count = ((AL_SHADOW_WORK *)shadow->mwp)->count;
        AL_SHADOW_WORK *work;
        if (count < 64) {
            work = (AL_SHADOW_WORK *)shadow->mwp;
            work->entries[count].x = position->x;
            work = (AL_SHADOW_WORK *)shadow->mwp;
            work->entries[count].z = position->z;
            work = (AL_SHADOW_WORK *)shadow->mwp;
            work->entries[count].radius = radius;
            ((AL_SHADOW_WORK *)shadow->mwp)->count = count + 1;
        }
    }
}

void al_draw_1(task *tp, s32 size)
{
    s32 i;
    tp->mwp = syCalloc(1, sizeof(AL_SHADOW_WORK));
    GET_SHADOW_WORK(tp)->size = size;
    al_draw_4(0.0f, 0.0f, 0.0f);
    al_draw_3(30.0f);
    al_draw_5();
    GET_SHADOW_WORK(tp)->cameraDistance = 30.0f;
    GET_SHADOW_WORK(tp)->count = 0;
    for (i = 0; i < 64; ++i) {
        GET_SHADOW_WORK(tp)->entries[i].x = 0.0f;
        GET_SHADOW_WORK(tp)->entries[i].z = 0.0f;
        GET_SHADOW_WORK(tp)->entries[i].radius = 5.0f;
    }
    AL_InitShadowCapture(&GET_SHADOW_WORK(tp)->target, GET_SHADOW_WORK(tp)->size);
    tp->disp = NULL;
    tp->disp_sort = NULL;
    tp->disp_shad = AL_DrawChaoShadow;
    tp->dest = al_draw_0;
}

void al_draw_0(task *tp)
{
    AL_FreeShadowCapture(&GET_SHADOW_WORK(tp)->target);
    syFree(tp->mwp);
    tp->mwp = NULL;
    if (alShadowTask == tp) {
        njReleaseTextureList(&alMmKageTextureList);
        alShadowTask = NULL;
    }
}

void AL_ExecShadowTex(task *tp)
{
    const camposwk *camera;
    f32 sine;
    f32 cosine;
    f32 offset;
    GET_SHADOW_WORK(tp)->count = 0;
    if (GET_SHADOW_WORK(tp)->followCamera) {
        camera = pCameraLocations[0];
        if (camera) {
            njSinCos(camera->ang.y, &sine, &cosine);
            offset = GET_SHADOW_WORK(tp)->cameraDistance;
            al_draw_4(camera->pos.x - sine * offset, 0.0f, camera->pos.z - cosine * offset);
        }
    }
}

void AL_DrawChaoShadow(task *tp)
{
    AL_SHADOW_WORK *shadow = GET_SHADOW_WORK(tp);
    s32 count;
    taskwk *work = tp->twp;
    s32 i;
    f32 scale;
    f32 extent;
    f32 x;
    f32 y;
    f32 z;
    f32 left;
    f32 back;
    count = shadow->count;
    if (count > 0) {
        AL_BeginShadowCapture(&shadow->target, &work->pos, 0, 0, shadow->projectionScale, 0.0f);
        GXSetDstAlpha(1, 0);
        njPushMatrixEx();
        extent = 10.0f + GET_SHADOW_WORK(tp)->span;
        x = work->pos.x;
        z = work->pos.z;
        y = work->pos.y;
        left = x - extent;
        back = z - extent;
        x += extent;
        z += extent;
        gjLoadCurrentNinjaMatrix();
        gjInitTranslucentColorPrimitive();
        GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4);
        GXPosition3f32(x, y, z);
        GXColor1u32(0xFF);
        GXPosition3f32(x, y, back);
        GXColor1u32(0xFF);
        GXPosition3f32(left, y, z);
        GXColor1u32(0xFF);
        GXPosition3f32(left, y, back);
        GXColor1u32(0xFF);
        GXEnd();
        gjEndScreenPrimitive();
        njPopMatrixEx();
        GXSetDstAlpha(1, 192);
        GXSetScissor(1, 1, 478, 478);
        njSetTexture(&alMmKageTextureList);
        {
            f32 loopY = work->pos.y;
            for (i = 0; i < count; ++i) {
                scale = GET_SHADOW_WORK(tp)->entries[i].radius;
                njPushMatrixEx();
                njTranslateCurrentXYZ(GET_SHADOW_WORK(tp)->entries[i].x, loopY, GET_SHADOW_WORK(tp)->entries[i].z);
                njScale(NULL, scale, 1.0f, scale);
                gjDrawModel(&gjs_model);
                njPopMatrixEx();
            }
        }
        AL_EndShadowCapture(&GET_SHADOW_WORK(tp)->target);
        AL_DrawCapturedShadow(2, &work->pos, &GET_SHADOW_WORK(tp)->target, 30.0f + GET_SHADOW_WORK(tp)->span);
    }
}

const char al_draw_kyotu32_marukage_text[] = {
ASSET_al_draw_kyotu32_marukage_text
};
NJS_TEXNAME alMmKageTextureNames[1] = {
#include "assets/ChaoMain/alMmKageTextureNames.inc"
    { alMmKageTextureNames_fields_0((void *)al_draw_kyotu32_marukage_text) },
};
NJS_TEXLIST alMmKageTextureList = {
#include "assets/ChaoMain/alMmKageTextureList.inc"
    alMmKageTextureList_fields_0(alMmKageTextureNames)
};
