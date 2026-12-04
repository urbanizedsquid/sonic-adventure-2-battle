#include <include/menu/advertise/camera_menu_private.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/ring_menu_context.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/light.h>

extern int cameraMenuListScrollTop;
extern Angle3 advertise_camera_menu_motion_state_angle3;
extern NJS_POINT3 advertise_menu_camera_and_lighting_positions_01[13];
extern NJS_POINT3 advertise_menu_camera_and_lighting_positions_02;
extern MenuTextures advertise_menu_camera_and_lighting_menu_textures[5];
extern f32 cameraMenuLabelX;
extern f32 cameraMenuLabelY;
extern f32 cameraMenuLabelRowSpacing;
extern NJS_MOTION advertise_model_motion;
extern LIGHT advertise_menu_camera_and_lighting_lighting_values[2];
extern NJS_CNK_OBJECT advertise_model_object_25;
extern NJS_CNK_OBJECT advertise_model_object_15;
extern NJS_CNK_OBJECT advertise_model_object_05;
extern NJS_CNK_OBJECT advertise_model_object_06;
extern NJS_CNK_OBJECT advertise_model_object_14;
extern NJS_CNK_OBJECT advertise_model_object_12;
extern NJS_CNK_OBJECT advertise_model_object_23;
extern NJS_CNK_OBJECT advertise_model_object_21;
extern Sint16 advertise_model_06_model_polygons[26];

void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadControl3D(void);
void LoadConstantAttr(void);
void OffControl3D(u32 flags);
void OnControl3D(u32 flags);
void gjSetRenderControlMask(s32 alpha, s32 flags);
void ApplyIndexedLight(s32 mode);
void SubtractVectors(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *result);
void AddVectors(const NJS_VECTOR *a, const NJS_VECTOR *b, NJS_VECTOR *result);
void CalcVectorAnglesYX(f32 x, f32 y, f32 z, Angle *pitch, Angle *yaw);
Angle AdjustAngle(Angle angle, Angle target, Angle step);
f32 fabsf(f32 value);
s32 AdvertiseAccelerateToward(f32 *position, f32 target, f32 *velocity, f32 acceleration);
void njDisableFog(void);
void gjSetFog(void);
void njCameraMotion(const NJS_CAMERA *, const NJS_MOTION *, f32);
void SetLightRecord(u32, LIGHT *);

void TutorialDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_model_texture_list_01;
    sprite.tanim = advertise_model_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void TutorialSetCameraAndLights(void)
{
    NJS_CAMERA camera;

    njInitCamera(&camera);
    njCameraMotion(&camera, &advertise_model_motion, advertise_camera_menu_motion_state_camera_menu_motion.scroll);
    SetLightRecord(0, &advertise_menu_camera_and_lighting_lighting_values[0]);
    SetLightRecord(1, &advertise_menu_camera_and_lighting_lighting_values[1]);
}

void TutorialDrawModel(void)
{
    if (advertise_camera_menu_motion_state_camera_menu_motion.alpha < 0.98f) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
    }

    SetSplashDrawBrightness(advertise_camera_menu_motion_state_camera_menu_motion.alpha);
    njSetTexture(&advertise_model_texture_list_01);
    njPushMatrixEx();
    njTranslate(NULL, advertise_camera_menu_motion_state_camera_menu_motion.position.x, -3.0f,
                advertise_camera_menu_motion_state_camera_menu_motion.position.z);
    njScale(NULL, 1.0f, 0.01f, 1.0f);
    njRotateX(NULL, advertise_camera_menu_motion_state_camera_menu_motion.pitch);
    njRotateY(NULL, advertise_camera_menu_motion_state_camera_menu_motion.yaw);
    ApplyIndexedLight(1);
    njCnkDrawDirectObject(&advertise_model_object_25);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslateV(NULL, &advertise_camera_menu_motion_state_camera_menu_motion.position);
    njRotateX(NULL, advertise_camera_menu_motion_state_camera_menu_motion.pitch);
    njRotateY(NULL, advertise_camera_menu_motion_state_camera_menu_motion.yaw);
    ApplyIndexedLight(0);
    njCnkDrawDirectObject(&advertise_model_object_15);
    njPopMatrixEx();

    if (advertise_camera_menu_motion_state_camera_menu_motion.alpha < 0.98f) {
        LoadControl3D();
        LoadConstantAttr();
    }
}

void TutorialDrawHeading(void)
{
    AD_OBJECT_MENU_SPRITE_ROW row;
    NJS_POINT3 position;

    SetSplashDrawBrightness(advertise_camera_menu_motion_state_camera_menu_motion.alpha);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    position.x = 100.0f;
    position.y = 50.0f;
    position.z = -100.0f;
    row.frames = advertise_model_texture_animation_values;
    row.first = 20;
    row.count = 2;
    row.position = &position;
    row.draw = TutorialDrawSprite;
    AdvertiseDrawSpriteRow(&row);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void TutorialDrawTopicList(void)
{
    MenuScroll scroll;
    MenuLabels labels;

    SetSplashDrawBrightness(advertise_camera_menu_motion_state_camera_menu_motion.listAlpha);
    scroll.top = &cameraMenuListScrollTop;
    scroll.row = &advertise_camera_menu_selection_state_camera_menu_state.top;
    scroll.visibleRows = 5;

    labels.textures = advertise_menu_camera_and_lighting_menu_textures;
    labels.count = 5;
    labels.selectedOverlay = 22;
    labels.unselectedOverlay = 23;
    labels.languageStride = 10;
    labels.origin.x = cameraMenuLabelX;
    labels.origin.y = cameraMenuLabelY;
    labels.origin.z = -90.0f;
    labels.spacing.x = 0.0f;
    labels.spacing.y = cameraMenuLabelRowSpacing;
    labels.spacing.z = 0.0f;
    labels.draw = TutorialDrawSprite;
    AdvertiseDrawScrollLabels(&labels, &scroll, 1.0f);
}

void TutorialDrawPageModel(void)
{
    njTranslate(NULL, -20.0f * (1.0f - advertise_camera_menu_motion_state_camera_menu_motion.slide),
                0.0f, 0.0f);
    njSetTexture(&advertise_model_texture_list_01);
    njCnkDrawCachedObject(&advertise_model_object_05);
    if (advertise_camera_menu_selection_state_camera_menu_state.texture >= 0) {
        njSetTexture(advertise_tutorial_draw_page_model_pointer_table[advertise_camera_menu_selection_state_camera_menu_state.selection].textures);
    }
    njCnkDrawCachedObject(&advertise_model_object_06);
}

void TutorialUpdateModelMotion(s32 mode)
{
    u8 framePad[8]; // stack padding
    NJS_VECTOR difference;
    Angle3 direction;

    switch (mode) {
    case 0:
        SubtractVectors(&advertise_camera_menu_motion_state_camera_menu_motion.position, &advertise_menu_camera_and_lighting_positions_01[0], &difference);
        if (njScalor2(&difference) < 4.0f) {
            advertise_camera_menu_motion_state_angle3.x += 364;
            advertise_camera_menu_motion_state_angle3.y += 182;
            advertise_camera_menu_motion_state_angle3.z += 91;
            advertise_camera_menu_motion_state_camera_menu_motion.position.x = advertise_menu_camera_and_lighting_positions_01[0].x + njSin(advertise_camera_menu_motion_state_angle3.x);
            advertise_camera_menu_motion_state_camera_menu_motion.position.y = advertise_menu_camera_and_lighting_positions_01[0].y + njSin(advertise_camera_menu_motion_state_angle3.y);
            advertise_camera_menu_motion_state_camera_menu_motion.position.z = advertise_menu_camera_and_lighting_positions_01[0].z + njSin(advertise_camera_menu_motion_state_angle3.z);
        } else {
            ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.position.x, advertise_menu_camera_and_lighting_positions_01[0].x, 1.0f);
            ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.position.y, advertise_menu_camera_and_lighting_positions_01[0].y, 1.0f);
            ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.position.z, advertise_menu_camera_and_lighting_positions_01[0].z, 1.0f);
            advertise_camera_menu_motion_state_camera_menu_motion.velocity.x = 0.0f;
            advertise_camera_menu_motion_state_camera_menu_motion.velocity.y = 0.0f;
            advertise_camera_menu_motion_state_camera_menu_motion.velocity.z = 0.0f;
        }

        SubtractVectors(&advertise_menu_camera_and_lighting_positions_02, &advertise_camera_menu_motion_state_camera_menu_motion.position, &difference);
        CalcVectorAnglesYX(difference.x, difference.y, difference.z, &direction.x, &direction.y);
        advertise_camera_menu_motion_state_camera_menu_motion.pitch = AdjustAngle(advertise_camera_menu_motion_state_camera_menu_motion.pitch, direction.x, 910);
        advertise_camera_menu_motion_state_camera_menu_motion.yaw = AdjustAngle(advertise_camera_menu_motion_state_camera_menu_motion.yaw, direction.y, 910);
        break;
    case 1:
        AdvertiseAccelerateToward(&advertise_camera_menu_motion_state_camera_menu_motion.position.x,
                                  advertise_menu_camera_and_lighting_positions_01[advertise_camera_menu_motion_state_camera_menu_motion.target].x,
                                  &advertise_camera_menu_motion_state_camera_menu_motion.velocity.x, 0.005f);
        AdvertiseAccelerateToward(&advertise_camera_menu_motion_state_camera_menu_motion.position.y,
                                  advertise_menu_camera_and_lighting_positions_01[advertise_camera_menu_motion_state_camera_menu_motion.target].y,
                                  &advertise_camera_menu_motion_state_camera_menu_motion.velocity.y, 0.005f);
        AdvertiseAccelerateToward(&advertise_camera_menu_motion_state_camera_menu_motion.position.z,
                                  advertise_menu_camera_and_lighting_positions_01[advertise_camera_menu_motion_state_camera_menu_motion.target].z,
                                  &advertise_camera_menu_motion_state_camera_menu_motion.velocity.z, 0.005f);

        if (fabsf(advertise_camera_menu_motion_state_camera_menu_motion.velocity.x) > 0.5f) {
            if (advertise_camera_menu_motion_state_camera_menu_motion.velocity.x > 0.0f) {
                advertise_camera_menu_motion_state_camera_menu_motion.velocity.x = 0.5f;
            } else {
                advertise_camera_menu_motion_state_camera_menu_motion.velocity.x = -0.5f;
            }
        }
        if (fabsf(advertise_camera_menu_motion_state_camera_menu_motion.velocity.y) > 0.5f) {
            if (advertise_camera_menu_motion_state_camera_menu_motion.velocity.y > 0.0f) {
                advertise_camera_menu_motion_state_camera_menu_motion.velocity.y = 0.5f;
            } else {
                advertise_camera_menu_motion_state_camera_menu_motion.velocity.y = -0.5f;
            }
        }
        if (fabsf(advertise_camera_menu_motion_state_camera_menu_motion.velocity.z) > 0.5f) {
            if (advertise_camera_menu_motion_state_camera_menu_motion.velocity.z > 0.0f) {
                advertise_camera_menu_motion_state_camera_menu_motion.velocity.z = 0.5f;
            } else {
                advertise_camera_menu_motion_state_camera_menu_motion.velocity.z = -0.5f;
            }
        }

        AddVectors(&advertise_camera_menu_motion_state_camera_menu_motion.position, &advertise_camera_menu_motion_state_camera_menu_motion.velocity,
                            &advertise_camera_menu_motion_state_camera_menu_motion.position);
        if (advertise_camera_menu_motion_state_camera_menu_motion.position.y < -2.0f) {
            advertise_camera_menu_motion_state_camera_menu_motion.position.y = -2.0f;
        }
        SubtractVectors(&advertise_camera_menu_motion_state_camera_menu_motion.position,
                            &advertise_menu_camera_and_lighting_positions_01[advertise_camera_menu_motion_state_camera_menu_motion.target], &difference);
        if (njScalor2(&difference) < 1.0f) {
            advertise_camera_menu_motion_state_camera_menu_motion.target = sa2GameState.stageFrameCount % 13;
        }

        difference = advertise_camera_menu_motion_state_camera_menu_motion.velocity;
        CalcVectorAnglesYX(difference.x, difference.y, difference.z, &direction.x, &direction.y);
        advertise_camera_menu_motion_state_camera_menu_motion.pitch = AdjustAngle(advertise_camera_menu_motion_state_camera_menu_motion.pitch, direction.x, 910);
        advertise_camera_menu_motion_state_camera_menu_motion.yaw = AdjustAngle(advertise_camera_menu_motion_state_camera_menu_motion.yaw, direction.y, 910);
        break;
    }

    advertise_model_object_14.evalflags &= ~0x2u;
    advertise_model_object_12.evalflags &= ~0x2u;
    advertise_model_object_14.ang.z += 1092;
    advertise_model_object_12.ang.y += 2184;
    advertise_model_object_23.evalflags &= ~0x2u;
    advertise_model_object_21.evalflags &= ~0x2u;
    advertise_model_object_23.ang.z += 1092;
    advertise_model_object_21.ang.y += 2184;
}

void TutorialSetPageTexture(void)
{
    /* The texture command holds the index in the low byte of word 7. */
    u8 *polygonList = (u8 *)advertise_model_06_model_polygons;

    if (advertise_camera_menu_selection_state_camera_menu_state.texture < 0) {
        polygonList[15] = 13;
    } else {
        polygonList[15] = (s8)advertise_camera_menu_selection_state_camera_menu_state.texture;
    }
}

void tutorialExec(task *tp)
{
    advertise_camera_menu_selection_state_camera_menu_state.changed = 0;
    advertise_camera_menu_selection_state_camera_menu_state.labelsChanged = 0;
    advertise_camera_menu_selection_state_camera_menu_state.slideChanged = 0;
    advertise_camera_menu_selection_state_camera_menu_state.modelChanged = 0;

    if (advertise_camera_menu_selection_state_camera_menu_state.mode == 0) {
        advertise_camera_menu_selection_state_camera_menu_state.showModel = 0;
        advertise_camera_menu_selection_state_camera_menu_state.showLabels = 0;
        advertise_camera_menu_selection_state_camera_menu_state.showSlide = 0;
    } else {
        TutorialUpdateModelMotion(advertise_camera_menu_selection_state_camera_menu_state.transitionMode);
    }

    if (advertise_camera_menu_selection_state_camera_menu_state.showModel) {
        if (ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.alpha, 1.0f, (1.0f / 30.0f))) {
            advertise_camera_menu_selection_state_camera_menu_state.modelChanged = 1;
        }
        if (advertise_camera_menu_selection_state_camera_menu_state.scroll) {
            ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.scroll, (f32)advertise_model_motion.nbFrame - 1.0f,
                                   1.0f);
        } else {
            ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.scroll, 0.0f, 1.0f);
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.alpha, 0.0f, (1.0f / 30.0f))) {
            advertise_camera_menu_selection_state_camera_menu_state.modelChanged = 1;
        }
    }

    if (advertise_camera_menu_selection_state_camera_menu_state.showLabels) {
        if (ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.listAlpha, 1.0f, (1.0f / 30.0f))) {
            advertise_camera_menu_selection_state_camera_menu_state.labelsChanged = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.listAlpha, 0.0f, (1.0f / 30.0f))) {
            advertise_camera_menu_selection_state_camera_menu_state.labelsChanged = 1;
        }
    }

    if (advertise_camera_menu_selection_state_camera_menu_state.showSlide) {
        if (ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.slide, 1.0f, (1.0f / 30.0f))) {
            advertise_camera_menu_selection_state_camera_menu_state.slideChanged = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_camera_menu_motion_state_camera_menu_motion.slide, 0.0f, (1.0f / 30.0f))) {
            advertise_camera_menu_selection_state_camera_menu_state.slideChanged = 1;
        }
    }

    TutorialSetPageTexture();
    advertise_camera_menu_selection_state_camera_menu_state.changed = advertise_camera_menu_selection_state_camera_menu_state.changed | advertise_camera_menu_selection_state_camera_menu_state.modelChanged |
                                                                      advertise_camera_menu_selection_state_camera_menu_state.labelsChanged | advertise_camera_menu_selection_state_camera_menu_state.slideChanged;
}

void tutorialExec_Display(task *tp)
{
    njDisableFog();
    gjSetFog();
    if (advertise_camera_menu_motion_state_camera_menu_motion.alpha || advertise_camera_menu_motion_state_camera_menu_motion.slide) {
        TutorialSetCameraAndLights();
    }
    if (advertise_camera_menu_motion_state_camera_menu_motion.alpha) {
        TutorialDrawHeading();
    }
    if (advertise_camera_menu_motion_state_camera_menu_motion.listAlpha) {
        TutorialDrawTopicList();
    }
    if (advertise_camera_menu_motion_state_camera_menu_motion.slide) {
        TutorialDrawPageModel();
    }
}

void TutorialDispModel(task *tp)
{
    if (advertise_camera_menu_motion_state_camera_menu_motion.alpha) {
        TutorialSetCameraAndLights();
        TutorialDrawModel();
    }
}

extern task *advertise_camera_menu_motion_state_task_pointer;
extern char advertise_menu_camera_and_lighting_tutorialexec_name[13];
extern char advertise_menu_camera_and_lighting_tutorial_name[9];
extern char advertise_model_move_kihon_name[11];
extern char advertise_model_move_sonic_name[];
extern char advertise_model_move_tails_name[];
extern char advertise_model_move_knuckles_name[];
extern char advertise_model_move_chao_name[];

void tutorialExec(task *tp);
void tutorialExec_Display(task *tp);
void TutorialDispModel(task *tp);
void ReleaseTutorialTextures(void);
void TutorialLoadTopicTexture(int index);
s32 LoadNamedTextureList(const char *archive, NJS_TEXLIST *textures);
s32 njReleaseTextureList(NJS_TEXLIST *textures);

void tutorialExec_Destroy(task *tp)
{
    ReleaseTutorialTextures();
}

void CreateTutorialMenu(void)
{
    register int i;
    register task *tp;
    u8 *state;
    u32 remaining;

    tp = CreateElementalTask(IM_TWK, LEV_2, tutorialExec, advertise_menu_camera_and_lighting_tutorialexec_name);
    tp->disp = tutorialExec_Display;
    tp->dest = tutorialExec_Destroy;
    advertise_camera_menu_motion_state_task_pointer = tp;
    advertise_camera_menu_motion_state_task_pointer->disp_dely = TutorialDispModel;

    state = (u8 *)&advertise_camera_menu_selection_state_camera_menu_state;
    remaining = sizeof(advertise_camera_menu_selection_state_camera_menu_state);
    while (remaining != 0) {
        *state++ = 0;
        --remaining;
    }

    advertise_camera_menu_motion_state_camera_menu_motion = advertise_menu_camera_and_lighting_menu_camera_state56;
    for (i = 0; i < (int)ARYLEN(advertise_model_texture_animation_values); ++i) {
        advertise_model_texture_animation_values[i].cx = advertise_model_texture_animation_values[i].sx / 2;
        advertise_model_texture_animation_values[i].cy = advertise_model_texture_animation_values[i].sy / 2;
    }
}

void LoadTutorialTextures(void)
{
    int i;

    if (!advertise_camera_menu_selection_state_camera_menu_state.resourcesLoaded) {
        LoadNamedTextureList(advertise_menu_camera_and_lighting_tutorial_name, &advertise_model_texture_list_01);
        for (i = 0; i < (int)ARYLEN(advertise_tutorial_draw_page_model_pointer_table); ++i)
            TutorialLoadTopicTexture(i);
        advertise_camera_menu_selection_state_camera_menu_state.resourcesLoaded = 1;
    }
}

void ReleaseTutorialTextures(void)
{
    int i;

    if (advertise_camera_menu_selection_state_camera_menu_state.resourcesLoaded) {
        njReleaseTextureList(&advertise_model_texture_list_01);
        for (i = 0; i < (int)ARYLEN(advertise_tutorial_draw_page_model_pointer_table); ++i) {
            njReleaseTextureList(advertise_tutorial_draw_page_model_pointer_table[i].textures);
            advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[i] = 0;
        }
        advertise_camera_menu_selection_state_camera_menu_state.resourcesLoaded = 0;
    }
}

void TutorialLoadTopicTexture(int index)
{
    switch (index) {
    case 0:
        if (!advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[0]) {
            LoadNamedTextureList(advertise_model_move_kihon_name, advertise_tutorial_draw_page_model_pointer_table[0].textures);
            advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[0] = 1;
        }
        break;
    case 1:
        if (!advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[1]) {
            LoadNamedTextureList(advertise_model_move_sonic_name, advertise_tutorial_draw_page_model_pointer_table[1].textures);
            advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[1] = 1;
        }
        break;
    case 2:
        if (!advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[2]) {
            LoadNamedTextureList(advertise_model_move_tails_name, advertise_tutorial_draw_page_model_pointer_table[2].textures);
            advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[2] = 1;
        }
        break;
    case 3:
        if (!advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[3]) {
            LoadNamedTextureList(advertise_model_move_knuckles_name, advertise_tutorial_draw_page_model_pointer_table[3].textures);
            advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[3] = 1;
        }
        break;
    case 4:
        if (!advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[4]) {
            LoadNamedTextureList(advertise_model_move_chao_name, advertise_tutorial_draw_page_model_pointer_table[4].textures);
            advertise_camera_menu_selection_state_camera_menu_state.assetLoaded[4] = 1;
        }
        break;
    }
}

#include "assets/advertiseD/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include <include/menu/advertise/camera_menu_private.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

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
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20,492);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36,876);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40,972);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64,1548);
extern char advertise_model_move_kihon_name[11];
extern char advertise_model_move_sonic_name[11];
extern char advertise_model_move_tails_name[11];
extern char advertise_model_move_knuckles_name[14];
extern char advertise_model_move_chao_name[10];
extern char AlOmo01TextureName[29];
extern char advertise_model_01_texture_names_texture_name_01[29];
extern char advertise_model_01_texture_names_texture_name_02[29];
extern char Sikake3464TextureName[29];
extern char Sikake3532TextureName[29];
extern char Sikake4132TextureName[29];
extern char TutoialBoard0TextureName[29];
extern char TutorialBoard1TextureName[29];
extern char TutorialButtonAllETextureName[29];
extern char TutorialButtonAllEITextureName[29];
extern char TutorialButtonAllJTextureName[29];
extern char TutorialButtonAllJITextureName[29];
extern char TutorialButtonBaseTextureName[29];
extern char TutorialShot000TextureName[29];
extern char TutorialTitleTextureName[29];
extern NJS_TEXNAME advertise_model_01_texture_names[15];
extern NJS_TEXLIST advertise_model_texture_list_01;
extern char GcPadEn01TextureName[29];
extern char GcPadEn02TextureName[29];
extern char GcPadEn03TextureName[29];
extern char GcPadJp01TextureName[29];
extern char GcPadJp02TextureName[29];
extern char GcPadJp03TextureName[29];
extern char GcWindowTextureName[29];
extern NJS_TEXNAME advertise_model_02_texture_names[7];
extern NJS_TEXLIST advertise_model_texture_list_02;
extern char Asn17TextureName[29];
extern char AsnH02TextureName[29];
extern char AsnH05TextureName[29];
extern char AsnH07TextureName[29];
extern char AsnH10TextureName[29];
extern char AsnH14TextureName[29];
extern char AsnH20TextureName[29];
extern char AsnH23TextureName[29];
extern char AsnH24TextureName[29];
extern char AsnH28TextureName[29];
extern char AsnH32TextureName[29];
extern char AsnH38TextureName[29];
extern char AsnH40TextureName[29];
extern char SonH01TextureName[29];
extern char SonH02TextureName[29];
extern char SonH03TextureName[29];
extern char SonH06TextureName[29];
extern char SonH09TextureName[29];
extern NJS_TEXNAME advertise_model_03_texture_names[18];
extern NJS_TEXLIST advertise_model_texture_list_03;
extern char AtlH02TextureName[29];
extern char AtlH05TextureName[29];
extern char AtlH07TextureName[29];
extern char AtlH10TextureName[29];
extern char AtlH13TextureName[29];
extern char AtlH15TextureName[29];
extern char AtlH17TextureName[29];
extern char AtlH19TextureName[29];
extern char AtlH21TextureName[29];
extern char AtlH24TextureName[29];
extern char AtlH26TextureName[29];
extern char AtlH28TextureName[29];
extern char TailsAttackTextureName[29];
extern char TailsMelodyTextureName[29];
extern char TalH01TextureName[29];
extern char TalH02TextureName[29];
extern char TalH03TextureName[29];
extern char TalH04TextureName[29];
extern char TalH06TextureName[29];
extern NJS_TEXNAME advertise_model_04_texture_names[19];
extern NJS_TEXLIST advertise_model_texture_list_04;
extern char AknH03TextureName[29];
extern char AknH06TextureName[29];
extern char AknH08TextureName[29];
extern char AknH10TextureName[29];
extern char AknH12TextureName[29];
extern char AknH14TextureName[29];
extern char AknH16TextureName[29];
extern char AknH18TextureName[29];
extern char AknH20TextureName[29];
extern char AknH23TextureName[29];
extern char AknH26TextureName[29];
extern char AknH27TextureName[29];
extern char AknH28TextureName[29];
extern char AknH31TextureName[29];
extern char AknH34TextureName[29];
extern char AknH37TextureName[29];
extern char AknH39TextureName[29];
extern char AknH40TextureName[29];
extern char KnuckAttackTextureName[29];
extern char KnuH01TextureName[29];
extern char KnuH02TextureName[29];
extern char KnuH04TextureName[29];
extern char KnuH05TextureName[29];
extern char KnuH09TextureName[29];
extern char KnuH10TextureName[29];
extern NJS_TEXNAME advertise_model_05_texture_names[25];
extern NJS_TEXLIST advertise_model_texture_list_05;
extern char TutorialCha00TextureName[29];
extern char TutorialCha01TextureName[29];
extern char TutorialCha02TextureName[29];
extern char TutorialCha03TextureName[29];
extern char TutorialCha04TextureName[29];
extern char TutorialCha05TextureName[29];
extern char TutorialCha07TextureName[29];
extern char TutorialCha08TextureName[29];
extern char TutorialCha09TextureName[29];
extern char TutorialCha10TextureName[29];
extern char TutorialCha14TextureName[29];
extern char TutorialCha15TextureName[29];
extern char TutorialCha16TextureName[29];
extern NJS_TEXNAME advertise_model_06_texture_names[13];
extern NJS_TEXLIST advertise_model_texture_list_06;
extern NJS_MKEY_F advertise_model_vector_keys_01[16];
extern NJS_MKEY_F advertise_model_vector_keys_02[16];
extern NJS_MKEY_A1 advertise_model_njs_mkey_a1_values_01[2];
extern NJS_MKEY_A1 advertise_model_njs_mkey_a1_values_02[2];
extern NJS_MDATA4 advertise_model_motion_tracks[1];
extern NJS_MOTION advertise_model_motion;
extern Sint16 advertise_model_01_model_polygons[156];
extern CnkNormalStream20 advertise_model_01_vertices;
extern NJS_CNK_MODEL advertise_model_01_model;
extern NJS_CNK_OBJECT advertise_model_object_01;
extern Sint16 advertise_model_02_model_polygons[150];
extern CnkNormalStream20 advertise_model_02_vertices;
extern NJS_CNK_MODEL advertise_model_02_model;
extern NJS_CNK_OBJECT advertise_model_object_02;
extern Sint16 advertise_model_03_model_polygons[394];
extern CnkNormalStream64 advertise_model_03_vertices;
extern NJS_CNK_MODEL advertise_model_03_model;
extern NJS_CNK_OBJECT advertise_model_object_03;
extern Sint16 advertise_model_04_model_polygons[370];
extern CnkNormalStream36 advertise_model_04_vertices;
extern NJS_CNK_MODEL advertise_model_04_model;
extern NJS_CNK_OBJECT advertise_model_object_04;
extern NJS_CNK_OBJECT advertise_model_object_05;
extern Sint16 advertise_model_06_model_polygons[26];
extern CnkNormalStream4 advertise_model_05_vertices;
extern NJS_CNK_MODEL advertise_model_06_model;
extern NJS_CNK_OBJECT advertise_model_object_06;
extern Sint16 advertise_model_07_model_polygons[190];
extern CnkNormalStream14 advertise_model_06_vertices;
extern NJS_CNK_MODEL advertise_model_07_model;
extern NJS_CNK_OBJECT advertise_model_object_07;
extern Sint16 advertise_model_08_model_polygons[216];
extern CnkNormalStream16 advertise_model_07_vertices;
extern NJS_CNK_MODEL advertise_model_08_model;
extern NJS_CNK_OBJECT advertise_model_object_08;
extern Sint16 advertise_model_09_model_polygons[190];
extern CnkNormalStream14 advertise_model_08_vertices;
extern NJS_CNK_MODEL advertise_model_09_model;
extern NJS_CNK_OBJECT advertise_model_object_09;
extern Sint16 advertise_model_10_model_polygons[216];
extern CnkNormalStream16 advertise_model_09_vertices;
extern NJS_CNK_MODEL advertise_model_10_model;
extern NJS_CNK_OBJECT advertise_model_object_10;
extern Sint16 advertise_model_11_model_polygons[46];
extern CnkNormalStream10 advertise_model_10_vertices;
extern NJS_CNK_MODEL advertise_model_11_model;
extern NJS_CNK_OBJECT advertise_model_object_11;
extern Sint16 advertise_model_12_model_polygons[100];
extern CnkNormalStream11 advertise_model_11_vertices;
extern NJS_CNK_MODEL advertise_model_12_model;
extern NJS_CNK_OBJECT advertise_model_object_12;
extern Sint16 advertise_model_13_model_polygons[520];
extern CnkNormalStream40 advertise_model_12_vertices;
extern NJS_CNK_MODEL advertise_model_13_model;
extern NJS_CNK_OBJECT advertise_model_object_13;
extern Sint16 advertise_model_14_model_polygons[138];
extern CnkNormalStream17 advertise_model_13_vertices;
extern NJS_CNK_MODEL advertise_model_14_model;
extern NJS_CNK_OBJECT advertise_model_object_14;
extern Sint16 advertise_model_15_model_polygons[194];
extern CnkNormalStream22 advertise_model_14_vertices;
extern NJS_CNK_MODEL advertise_model_15_model;
extern NJS_CNK_OBJECT advertise_model_object_15;
extern Sint16 advertise_model_16_model_polygons[46];
extern CnkNormalStream14 advertise_model_15_vertices;
extern NJS_CNK_MODEL advertise_model_16_model;
extern NJS_CNK_OBJECT advertise_model_object_16;
extern Sint16 advertise_model_17_model_polygons[50];
extern CnkNormalStream16 advertise_model_16_vertices;
extern NJS_CNK_MODEL advertise_model_17_model;
extern NJS_CNK_OBJECT advertise_model_object_17;
extern Sint16 advertise_model_18_model_polygons[48];
extern CnkNormalStream14 advertise_model_17_vertices;
extern NJS_CNK_MODEL advertise_model_18_model;
extern NJS_CNK_OBJECT advertise_model_object_18;
extern Sint16 advertise_model_19_model_polygons[50];
extern CnkNormalStream16 advertise_model_18_vertices;
extern NJS_CNK_MODEL advertise_model_19_model;
extern NJS_CNK_OBJECT advertise_model_object_19;
extern NJS_CNK_OBJECT advertise_model_object_20;
extern Sint16 advertise_model_21_model_polygons[26];
extern CnkNormalStream11 advertise_model_19_vertices;
extern NJS_CNK_MODEL advertise_model_21_model;
extern NJS_CNK_OBJECT advertise_model_object_21;
extern Sint16 advertise_model_22_model_polygons[130];
extern CnkNormalStream40 advertise_model_20_vertices;
extern NJS_CNK_MODEL advertise_model_22_model;
extern NJS_CNK_OBJECT advertise_model_object_22;
extern Sint16 advertise_model_23_model_polygons[50];
extern CnkNormalStream17 advertise_model_21_vertices;
extern NJS_CNK_MODEL advertise_model_23_model;
extern NJS_CNK_OBJECT advertise_model_object_23;
extern Sint16 advertise_model_24_model_polygons[72];
extern CnkNormalStream22 advertise_model_22_vertices;
extern NJS_CNK_MODEL advertise_model_24_model;
extern NJS_CNK_OBJECT advertise_model_object_24;
extern NJS_CNK_OBJECT advertise_model_object_25;

char advertise_model_move_kihon_name[11] __attribute__((aligned(4))) = "move_kihon";

char advertise_model_move_sonic_name[11] __attribute__((aligned(4))) = "move_sonic";

char advertise_model_move_tails_name[11] __attribute__((aligned(4))) = "move_tails";

char advertise_model_move_knuckles_name[14] __attribute__((aligned(4))) = "move_knuckles";

char advertise_model_move_chao_name[10] __attribute__((aligned(4))) = "move_chao";

char AlOmo01TextureName[29] __attribute__((aligned(4))) = "al_omo01                    ";

char advertise_model_01_texture_names_texture_name_01[29] __attribute__((aligned(4))) = "al_omo02                    ";

char advertise_model_01_texture_names_texture_name_02[29] __attribute__((aligned(4))) = "al_omo03                    ";

char Sikake3464TextureName[29] __attribute__((aligned(4))) = "sikake_34_64                ";

char Sikake3532TextureName[29] __attribute__((aligned(4))) = "sikake_35_32                ";

char Sikake4132TextureName[29] __attribute__((aligned(4))) = "sikake_41_32                ";

char TutoialBoard0TextureName[29] __attribute__((aligned(4))) = "tutoial_board0              ";

char TutorialBoard1TextureName[29] __attribute__((aligned(4))) = "tutorial_board1             ";

char TutorialButtonAllETextureName[29] __attribute__((aligned(4))) = "tutorial_button_all_e       ";

char TutorialButtonAllEITextureName[29] __attribute__((aligned(4))) = "tutorial_button_all_e_i     ";

char TutorialButtonAllJTextureName[29] __attribute__((aligned(4))) = "tutorial_button_all_j       ";

char TutorialButtonAllJITextureName[29] __attribute__((aligned(4))) = "tutorial_button_all_j_i     ";

char TutorialButtonBaseTextureName[29] __attribute__((aligned(4))) = "tutorial_button_base        ";

char TutorialShot000TextureName[29] __attribute__((aligned(4))) = "tutorial_shot000            ";

char TutorialTitleTextureName[29] __attribute__((aligned(4))) = "tutorial_title              ";

NJS_TEXNAME advertise_model_01_texture_names[15] = {
#include "assets/advertiseD/advertise_model_01_texture_names.inc"
    { advertise_model_01_texture_names_fields_0(AlOmo01TextureName) },
    { advertise_model_01_texture_names_fields_1(advertise_model_01_texture_names_texture_name_01) },
    { advertise_model_01_texture_names_fields_2(advertise_model_01_texture_names_texture_name_02) },
    { advertise_model_01_texture_names_fields_3(Sikake3464TextureName) },
    { advertise_model_01_texture_names_fields_4(Sikake3532TextureName) },
    { advertise_model_01_texture_names_fields_5(Sikake4132TextureName) },
    { advertise_model_01_texture_names_fields_6(TutoialBoard0TextureName) },
    { advertise_model_01_texture_names_fields_7(TutorialBoard1TextureName) },
    { advertise_model_01_texture_names_fields_8(TutorialButtonAllETextureName) },
    { advertise_model_01_texture_names_fields_9(TutorialButtonAllEITextureName) },
    { advertise_model_01_texture_names_fields_10(TutorialButtonAllJTextureName) },
    { advertise_model_01_texture_names_fields_11(TutorialButtonAllJITextureName) },
    { advertise_model_01_texture_names_fields_12(TutorialButtonBaseTextureName) },
    { advertise_model_01_texture_names_fields_13(TutorialShot000TextureName) },
    { advertise_model_01_texture_names_fields_14(TutorialTitleTextureName) },
};

NJS_TEXLIST advertise_model_texture_list_01 = {
#include "assets/advertiseD/advertise_model_texture_list_01.inc"
    advertise_model_texture_list_01_fields_0(advertise_model_01_texture_names)
};

char GcPadEn01TextureName[29] __attribute__((aligned(4))) = "gc_pad_en01                 ";

char GcPadEn02TextureName[29] __attribute__((aligned(4))) = "gc_pad_en02                 ";

char GcPadEn03TextureName[29] __attribute__((aligned(4))) = "gc_pad_en03                 ";

char GcPadJp01TextureName[29] __attribute__((aligned(4))) = "gc_pad_jp01                 ";

char GcPadJp02TextureName[29] __attribute__((aligned(4))) = "gc_pad_jp02                 ";

char GcPadJp03TextureName[29] __attribute__((aligned(4))) = "gc_pad_jp03                 ";

char GcWindowTextureName[29] __attribute__((aligned(4))) = "gc_window                   ";

NJS_TEXNAME advertise_model_02_texture_names[7] = {
#include "assets/advertiseD/advertise_model_02_texture_names.inc"
    { advertise_model_02_texture_names_fields_0(GcPadEn01TextureName) },
    { advertise_model_02_texture_names_fields_1(GcPadEn02TextureName) },
    { advertise_model_02_texture_names_fields_2(GcPadEn03TextureName) },
    { advertise_model_02_texture_names_fields_3(GcPadJp01TextureName) },
    { advertise_model_02_texture_names_fields_4(GcPadJp02TextureName) },
    { advertise_model_02_texture_names_fields_5(GcPadJp03TextureName) },
    { advertise_model_02_texture_names_fields_6(GcWindowTextureName) },
};

NJS_TEXLIST advertise_model_texture_list_02 = {
#include "assets/advertiseD/advertise_model_texture_list_02.inc"
    advertise_model_texture_list_02_fields_0(advertise_model_02_texture_names)
};

char Asn17TextureName[29] __attribute__((aligned(4))) = "asn_17                      ";

char AsnH02TextureName[29] __attribute__((aligned(4))) = "asn_h02                     ";

char AsnH05TextureName[29] __attribute__((aligned(4))) = "asn_h05                     ";

char AsnH07TextureName[29] __attribute__((aligned(4))) = "asn_h07                     ";

char AsnH10TextureName[29] __attribute__((aligned(4))) = "asn_h10                     ";

char AsnH14TextureName[29] __attribute__((aligned(4))) = "asn_h14                     ";

char AsnH20TextureName[29] __attribute__((aligned(4))) = "asn_h20                     ";

char AsnH23TextureName[29] __attribute__((aligned(4))) = "asn_h23                     ";

char AsnH24TextureName[29] __attribute__((aligned(4))) = "asn_h24                     ";

char AsnH28TextureName[29] __attribute__((aligned(4))) = "asn_h28                     ";

char AsnH32TextureName[29] __attribute__((aligned(4))) = "asn_h32                     ";

char AsnH38TextureName[29] __attribute__((aligned(4))) = "asn_h38                     ";

char AsnH40TextureName[29] __attribute__((aligned(4))) = "asn_h40                     ";

char SonH01TextureName[29] __attribute__((aligned(4))) = "son_h01                     ";

char SonH02TextureName[29] __attribute__((aligned(4))) = "son_h02                     ";

char SonH03TextureName[29] __attribute__((aligned(4))) = "son_h03                     ";

char SonH06TextureName[29] __attribute__((aligned(4))) = "son_h06                     ";

char SonH09TextureName[29] __attribute__((aligned(4))) = "son_h09                     ";

NJS_TEXNAME advertise_model_03_texture_names[18] = {
#include "assets/advertiseD/advertise_model_03_texture_names.inc"
    { advertise_model_03_texture_names_fields_0(Asn17TextureName) },
    { advertise_model_03_texture_names_fields_1(AsnH02TextureName) },
    { advertise_model_03_texture_names_fields_2(AsnH05TextureName) },
    { advertise_model_03_texture_names_fields_3(AsnH07TextureName) },
    { advertise_model_03_texture_names_fields_4(AsnH10TextureName) },
    { advertise_model_03_texture_names_fields_5(AsnH14TextureName) },
    { advertise_model_03_texture_names_fields_6(AsnH20TextureName) },
    { advertise_model_03_texture_names_fields_7(AsnH23TextureName) },
    { advertise_model_03_texture_names_fields_8(AsnH24TextureName) },
    { advertise_model_03_texture_names_fields_9(AsnH28TextureName) },
    { advertise_model_03_texture_names_fields_10(AsnH32TextureName) },
    { advertise_model_03_texture_names_fields_11(AsnH38TextureName) },
    { advertise_model_03_texture_names_fields_12(AsnH40TextureName) },
    { advertise_model_03_texture_names_fields_13(SonH01TextureName) },
    { advertise_model_03_texture_names_fields_14(SonH02TextureName) },
    { advertise_model_03_texture_names_fields_15(SonH03TextureName) },
    { advertise_model_03_texture_names_fields_16(SonH06TextureName) },
    { advertise_model_03_texture_names_fields_17(SonH09TextureName) },
};

NJS_TEXLIST advertise_model_texture_list_03 = {
#include "assets/advertiseD/advertise_model_texture_list_03.inc"
    advertise_model_texture_list_03_fields_0(advertise_model_03_texture_names)
};

char AtlH02TextureName[29] __attribute__((aligned(4))) = "atl_h02                     ";

char AtlH05TextureName[29] __attribute__((aligned(4))) = "atl_h05                     ";

char AtlH07TextureName[29] __attribute__((aligned(4))) = "atl_h07                     ";

char AtlH10TextureName[29] __attribute__((aligned(4))) = "atl_h10                     ";

char AtlH13TextureName[29] __attribute__((aligned(4))) = "atl_h13                     ";

char AtlH15TextureName[29] __attribute__((aligned(4))) = "atl_h15                     ";

char AtlH17TextureName[29] __attribute__((aligned(4))) = "atl_h17                     ";

char AtlH19TextureName[29] __attribute__((aligned(4))) = "atl_h19                     ";

char AtlH21TextureName[29] __attribute__((aligned(4))) = "atl_h21                     ";

char AtlH24TextureName[29] __attribute__((aligned(4))) = "atl_h24                     ";

char AtlH26TextureName[29] __attribute__((aligned(4))) = "atl_h26                     ";

char AtlH28TextureName[29] __attribute__((aligned(4))) = "atl_h28                     ";

char TailsAttackTextureName[29] __attribute__((aligned(4))) = "tails_attack                ";

char TailsMelodyTextureName[29] __attribute__((aligned(4))) = "tails_melody                ";

char TalH01TextureName[29] __attribute__((aligned(4))) = "tal_h01                     ";

char TalH02TextureName[29] __attribute__((aligned(4))) = "tal_h02                     ";

char TalH03TextureName[29] __attribute__((aligned(4))) = "tal_h03                     ";

char TalH04TextureName[29] __attribute__((aligned(4))) = "tal_h04                     ";

char TalH06TextureName[29] __attribute__((aligned(4))) = "tal_h06                     ";

NJS_TEXNAME advertise_model_04_texture_names[19] = {
#include "assets/advertiseD/advertise_model_04_texture_names.inc"
    { advertise_model_04_texture_names_fields_0(AtlH02TextureName) },
    { advertise_model_04_texture_names_fields_1(AtlH05TextureName) },
    { advertise_model_04_texture_names_fields_2(AtlH07TextureName) },
    { advertise_model_04_texture_names_fields_3(AtlH10TextureName) },
    { advertise_model_04_texture_names_fields_4(AtlH13TextureName) },
    { advertise_model_04_texture_names_fields_5(AtlH15TextureName) },
    { advertise_model_04_texture_names_fields_6(AtlH17TextureName) },
    { advertise_model_04_texture_names_fields_7(AtlH19TextureName) },
    { advertise_model_04_texture_names_fields_8(AtlH21TextureName) },
    { advertise_model_04_texture_names_fields_9(AtlH24TextureName) },
    { advertise_model_04_texture_names_fields_10(AtlH26TextureName) },
    { advertise_model_04_texture_names_fields_11(AtlH28TextureName) },
    { advertise_model_04_texture_names_fields_12(TailsAttackTextureName) },
    { advertise_model_04_texture_names_fields_13(TailsMelodyTextureName) },
    { advertise_model_04_texture_names_fields_14(TalH01TextureName) },
    { advertise_model_04_texture_names_fields_15(TalH02TextureName) },
    { advertise_model_04_texture_names_fields_16(TalH03TextureName) },
    { advertise_model_04_texture_names_fields_17(TalH04TextureName) },
    { advertise_model_04_texture_names_fields_18(TalH06TextureName) },
};

NJS_TEXLIST advertise_model_texture_list_04 = {
#include "assets/advertiseD/advertise_model_texture_list_04.inc"
    advertise_model_texture_list_04_fields_0(advertise_model_04_texture_names)
};

char AknH03TextureName[29] __attribute__((aligned(4))) = "akn_h03                     ";

char AknH06TextureName[29] __attribute__((aligned(4))) = "akn_h06                     ";

char AknH08TextureName[29] __attribute__((aligned(4))) = "akn_h08                     ";

char AknH10TextureName[29] __attribute__((aligned(4))) = "akn_h10                     ";

char AknH12TextureName[29] __attribute__((aligned(4))) = "akn_h12                     ";

char AknH14TextureName[29] __attribute__((aligned(4))) = "akn_h14                     ";

char AknH16TextureName[29] __attribute__((aligned(4))) = "akn_h16                     ";

char AknH18TextureName[29] __attribute__((aligned(4))) = "akn_h18                     ";

char AknH20TextureName[29] __attribute__((aligned(4))) = "akn_h20                     ";

char AknH23TextureName[29] __attribute__((aligned(4))) = "akn_h23                     ";

char AknH26TextureName[29] __attribute__((aligned(4))) = "akn_h26                     ";

char AknH27TextureName[29] __attribute__((aligned(4))) = "akn_h27                     ";

char AknH28TextureName[29] __attribute__((aligned(4))) = "akn_h28                     ";

char AknH31TextureName[29] __attribute__((aligned(4))) = "akn_h31                     ";

char AknH34TextureName[29] __attribute__((aligned(4))) = "akn_h34                     ";

char AknH37TextureName[29] __attribute__((aligned(4))) = "akn_h37                     ";

char AknH39TextureName[29] __attribute__((aligned(4))) = "akn_h39                     ";

char AknH40TextureName[29] __attribute__((aligned(4))) = "akn_h40                     ";

char KnuckAttackTextureName[29] __attribute__((aligned(4))) = "knuck_attack                ";

char KnuH01TextureName[29] __attribute__((aligned(4))) = "knu_h01                     ";

char KnuH02TextureName[29] __attribute__((aligned(4))) = "knu_h02                     ";

char KnuH04TextureName[29] __attribute__((aligned(4))) = "knu_h04                     ";

char KnuH05TextureName[29] __attribute__((aligned(4))) = "knu_h05                     ";

char KnuH09TextureName[29] __attribute__((aligned(4))) = "knu_h09                     ";

char KnuH10TextureName[29] __attribute__((aligned(4))) = "knu_h10                     ";

NJS_TEXNAME advertise_model_05_texture_names[25] = {
#include "assets/advertiseD/advertise_model_05_texture_names.inc"
    { advertise_model_05_texture_names_fields_0(AknH03TextureName) },
    { advertise_model_05_texture_names_fields_1(AknH06TextureName) },
    { advertise_model_05_texture_names_fields_2(AknH08TextureName) },
    { advertise_model_05_texture_names_fields_3(AknH10TextureName) },
    { advertise_model_05_texture_names_fields_4(AknH12TextureName) },
    { advertise_model_05_texture_names_fields_5(AknH14TextureName) },
    { advertise_model_05_texture_names_fields_6(AknH16TextureName) },
    { advertise_model_05_texture_names_fields_7(AknH18TextureName) },
    { advertise_model_05_texture_names_fields_8(AknH20TextureName) },
    { advertise_model_05_texture_names_fields_9(AknH23TextureName) },
    { advertise_model_05_texture_names_fields_10(AknH26TextureName) },
    { advertise_model_05_texture_names_fields_11(AknH27TextureName) },
    { advertise_model_05_texture_names_fields_12(AknH28TextureName) },
    { advertise_model_05_texture_names_fields_13(AknH31TextureName) },
    { advertise_model_05_texture_names_fields_14(AknH34TextureName) },
    { advertise_model_05_texture_names_fields_15(AknH37TextureName) },
    { advertise_model_05_texture_names_fields_16(AknH39TextureName) },
    { advertise_model_05_texture_names_fields_17(AknH40TextureName) },
    { advertise_model_05_texture_names_fields_18(KnuckAttackTextureName) },
    { advertise_model_05_texture_names_fields_19(KnuH01TextureName) },
    { advertise_model_05_texture_names_fields_20(KnuH02TextureName) },
    { advertise_model_05_texture_names_fields_21(KnuH04TextureName) },
    { advertise_model_05_texture_names_fields_22(KnuH05TextureName) },
    { advertise_model_05_texture_names_fields_23(KnuH09TextureName) },
    { advertise_model_05_texture_names_fields_24(KnuH10TextureName) },
};

NJS_TEXLIST advertise_model_texture_list_05 = {
#include "assets/advertiseD/advertise_model_texture_list_05.inc"
    advertise_model_texture_list_05_fields_0(advertise_model_05_texture_names)
};

char TutorialCha00TextureName[29] __attribute__((aligned(4))) = "tutorial_cha00              ";

char TutorialCha01TextureName[29] __attribute__((aligned(4))) = "tutorial_cha01              ";

char TutorialCha02TextureName[29] __attribute__((aligned(4))) = "tutorial_cha02              ";

char TutorialCha03TextureName[29] __attribute__((aligned(4))) = "tutorial_cha03              ";

char TutorialCha04TextureName[29] __attribute__((aligned(4))) = "tutorial_cha04              ";

char TutorialCha05TextureName[29] __attribute__((aligned(4))) = "tutorial_cha05              ";

char TutorialCha07TextureName[29] __attribute__((aligned(4))) = "tutorial_cha07              ";

char TutorialCha08TextureName[29] __attribute__((aligned(4))) = "tutorial_cha08              ";

char TutorialCha09TextureName[29] __attribute__((aligned(4))) = "tutorial_cha09              ";

char TutorialCha10TextureName[29] __attribute__((aligned(4))) = "tutorial_cha10              ";

char TutorialCha14TextureName[29] __attribute__((aligned(4))) = "tutorial_cha14              ";

char TutorialCha15TextureName[29] __attribute__((aligned(4))) = "tutorial_cha15              ";

char TutorialCha16TextureName[29] __attribute__((aligned(4))) = "tutorial_cha16              ";

NJS_TEXNAME advertise_model_06_texture_names[13] = {
#include "assets/advertiseD/advertise_model_06_texture_names.inc"
    { advertise_model_06_texture_names_fields_0(TutorialCha00TextureName) },
    { advertise_model_06_texture_names_fields_1(TutorialCha01TextureName) },
    { advertise_model_06_texture_names_fields_2(TutorialCha02TextureName) },
    { advertise_model_06_texture_names_fields_3(TutorialCha03TextureName) },
    { advertise_model_06_texture_names_fields_4(TutorialCha04TextureName) },
    { advertise_model_06_texture_names_fields_5(TutorialCha05TextureName) },
    { advertise_model_06_texture_names_fields_6(TutorialCha07TextureName) },
    { advertise_model_06_texture_names_fields_7(TutorialCha08TextureName) },
    { advertise_model_06_texture_names_fields_8(TutorialCha09TextureName) },
    { advertise_model_06_texture_names_fields_9(TutorialCha10TextureName) },
    { advertise_model_06_texture_names_fields_10(TutorialCha14TextureName) },
    { advertise_model_06_texture_names_fields_11(TutorialCha15TextureName) },
    { advertise_model_06_texture_names_fields_12(TutorialCha16TextureName) },
};

NJS_TEXLIST advertise_model_texture_list_06 = {
#include "assets/advertiseD/advertise_model_texture_list_06.inc"
    advertise_model_texture_list_06_fields_0(advertise_model_06_texture_names)
};

NJS_MKEY_F advertise_model_vector_keys_01[16] = {
ASSET_advertise_model_vector_keys_01
};

NJS_MKEY_F advertise_model_vector_keys_02[16] = {
ASSET_advertise_model_vector_keys_02
};

NJS_MKEY_A1 advertise_model_njs_mkey_a1_values_01[2] = {
ASSET_advertise_model_njs_mkey_a1_values_01
};

NJS_MKEY_A1 advertise_model_njs_mkey_a1_values_02[2] = {
ASSET_advertise_model_njs_mkey_a1_values_02
};

NJS_MDATA4 advertise_model_motion_tracks[1] = {
#include "assets/advertiseD/advertise_model_motion_tracks.inc"
    { advertise_model_motion_tracks_fields_0(advertise_model_vector_keys_01, advertise_model_vector_keys_02, advertise_model_njs_mkey_a1_values_01, advertise_model_njs_mkey_a1_values_02) },
};

NJS_MOTION advertise_model_motion = {
#include "assets/advertiseD/advertise_model_motion.inc"
    advertise_model_motion_fields_0(advertise_model_motion_tracks)
};

Sint16 advertise_model_01_model_polygons[156] = {
ASSET_advertise_model_01_model_polygons
};

CnkNormalStream20 advertise_model_01_vertices = {
ASSET_advertise_model_01_vertices
};

NJS_CNK_MODEL advertise_model_01_model = {
#include "assets/advertiseD/advertise_model_01_model.inc"
    advertise_model_01_model_fields_0((Sint32*)&advertise_model_01_vertices, advertise_model_01_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_01 = {
#include "assets/advertiseD/advertise_model_object_01.inc"
    advertise_model_object_01_fields_0(&advertise_model_01_model, NULL, NULL)
};

Sint16 advertise_model_02_model_polygons[150] = {
ASSET_advertise_model_02_model_polygons
};

CnkNormalStream20 advertise_model_02_vertices = {
ASSET_advertise_model_02_vertices
};

NJS_CNK_MODEL advertise_model_02_model = {
#include "assets/advertiseD/advertise_model_02_model.inc"
    advertise_model_02_model_fields_0((Sint32*)&advertise_model_02_vertices, advertise_model_02_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_02 = {
#include "assets/advertiseD/advertise_model_object_02.inc"
    advertise_model_object_02_fields_0(&advertise_model_02_model, NULL, &advertise_model_object_01)
};

Sint16 advertise_model_03_model_polygons[394] = {
ASSET_advertise_model_03_model_polygons
};

CnkNormalStream64 advertise_model_03_vertices = {
ASSET_advertise_model_03_vertices
};

NJS_CNK_MODEL advertise_model_03_model = {
#include "assets/advertiseD/advertise_model_03_model.inc"
    advertise_model_03_model_fields_0((Sint32*)&advertise_model_03_vertices, advertise_model_03_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_03 = {
#include "assets/advertiseD/advertise_model_object_03.inc"
    advertise_model_object_03_fields_0(&advertise_model_03_model, NULL, &advertise_model_object_02)
};

Sint16 advertise_model_04_model_polygons[370] = {
ASSET_advertise_model_04_model_polygons
};

CnkNormalStream36 advertise_model_04_vertices = {
ASSET_advertise_model_04_vertices
};

NJS_CNK_MODEL advertise_model_04_model = {
#include "assets/advertiseD/advertise_model_04_model.inc"
    advertise_model_04_model_fields_0((Sint32*)&advertise_model_04_vertices, advertise_model_04_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_04 = {
#include "assets/advertiseD/advertise_model_object_04.inc"
    advertise_model_object_04_fields_0(&advertise_model_04_model, NULL, &advertise_model_object_03)
};

NJS_CNK_OBJECT advertise_model_object_05 = {
#include "assets/advertiseD/advertise_model_object_05.inc"
    advertise_model_object_05_fields_0(NULL, &advertise_model_object_04, NULL)
};

Sint16 advertise_model_06_model_polygons[26] = {
ASSET_advertise_model_06_model_polygons
};

CnkNormalStream4 advertise_model_05_vertices = {
ASSET_advertise_model_05_vertices
};

NJS_CNK_MODEL advertise_model_06_model = {
#include "assets/advertiseD/advertise_model_06_model.inc"
    advertise_model_06_model_fields_0((Sint32*)&advertise_model_05_vertices, advertise_model_06_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_06 = {
#include "assets/advertiseD/advertise_model_object_06.inc"
    advertise_model_object_06_fields_0(&advertise_model_06_model, NULL, NULL)
};

Sint16 advertise_model_07_model_polygons[190] = {
ASSET_advertise_model_07_model_polygons
};

CnkNormalStream14 advertise_model_06_vertices = {
ASSET_advertise_model_06_vertices
};

NJS_CNK_MODEL advertise_model_07_model = {
#include "assets/advertiseD/advertise_model_07_model.inc"
    advertise_model_07_model_fields_0((Sint32*)&advertise_model_06_vertices, advertise_model_07_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_07 = {
#include "assets/advertiseD/advertise_model_object_07.inc"
    advertise_model_object_07_fields_0(&advertise_model_07_model, NULL, NULL)
};

Sint16 advertise_model_08_model_polygons[216] = {
ASSET_advertise_model_08_model_polygons
};

CnkNormalStream16 advertise_model_07_vertices = {
ASSET_advertise_model_07_vertices
};

NJS_CNK_MODEL advertise_model_08_model = {
#include "assets/advertiseD/advertise_model_08_model.inc"
    advertise_model_08_model_fields_0((Sint32*)&advertise_model_07_vertices, advertise_model_08_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_08 = {
#include "assets/advertiseD/advertise_model_object_08.inc"
    advertise_model_object_08_fields_0(&advertise_model_08_model, NULL, &advertise_model_object_07)
};

Sint16 advertise_model_09_model_polygons[190] = {
ASSET_advertise_model_09_model_polygons
};

CnkNormalStream14 advertise_model_08_vertices = {
ASSET_advertise_model_08_vertices
};

NJS_CNK_MODEL advertise_model_09_model = {
#include "assets/advertiseD/advertise_model_09_model.inc"
    advertise_model_09_model_fields_0((Sint32*)&advertise_model_08_vertices, advertise_model_09_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_09 = {
#include "assets/advertiseD/advertise_model_object_09.inc"
    advertise_model_object_09_fields_0(&advertise_model_09_model, NULL, &advertise_model_object_08)
};

Sint16 advertise_model_10_model_polygons[216] = {
ASSET_advertise_model_10_model_polygons
};

CnkNormalStream16 advertise_model_09_vertices = {
ASSET_advertise_model_09_vertices
};

NJS_CNK_MODEL advertise_model_10_model = {
#include "assets/advertiseD/advertise_model_10_model.inc"
    advertise_model_10_model_fields_0((Sint32*)&advertise_model_09_vertices, advertise_model_10_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_10 = {
#include "assets/advertiseD/advertise_model_object_10.inc"
    advertise_model_object_10_fields_0(&advertise_model_10_model, NULL, &advertise_model_object_09)
};

Sint16 advertise_model_11_model_polygons[46] = {
ASSET_advertise_model_11_model_polygons
};

CnkNormalStream10 advertise_model_10_vertices = {
ASSET_advertise_model_10_vertices
};

NJS_CNK_MODEL advertise_model_11_model = {
#include "assets/advertiseD/advertise_model_11_model.inc"
    advertise_model_11_model_fields_0((Sint32*)&advertise_model_10_vertices, advertise_model_11_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_11 = {
#include "assets/advertiseD/advertise_model_object_11.inc"
    advertise_model_object_11_fields_0(&advertise_model_11_model, NULL, NULL)
};

Sint16 advertise_model_12_model_polygons[100] = {
ASSET_advertise_model_12_model_polygons
};

CnkNormalStream11 advertise_model_11_vertices = {
ASSET_advertise_model_11_vertices
};

NJS_CNK_MODEL advertise_model_12_model = {
#include "assets/advertiseD/advertise_model_12_model.inc"
    advertise_model_12_model_fields_0((Sint32*)&advertise_model_11_vertices, advertise_model_12_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_12 = {
#include "assets/advertiseD/advertise_model_object_12.inc"
    advertise_model_object_12_fields_0(&advertise_model_12_model, NULL, &advertise_model_object_11)
};

Sint16 advertise_model_13_model_polygons[520] = {
ASSET_advertise_model_13_model_polygons
};

CnkNormalStream40 advertise_model_12_vertices = {
ASSET_advertise_model_12_vertices
};

NJS_CNK_MODEL advertise_model_13_model = {
#include "assets/advertiseD/advertise_model_13_model.inc"
    advertise_model_13_model_fields_0((Sint32*)&advertise_model_12_vertices, advertise_model_13_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_13 = {
#include "assets/advertiseD/advertise_model_object_13.inc"
    advertise_model_object_13_fields_0(&advertise_model_13_model, &advertise_model_object_12, &advertise_model_object_10)
};

Sint16 advertise_model_14_model_polygons[138] = {
ASSET_advertise_model_14_model_polygons
};

CnkNormalStream17 advertise_model_13_vertices = {
ASSET_advertise_model_13_vertices
};

NJS_CNK_MODEL advertise_model_14_model = {
#include "assets/advertiseD/advertise_model_14_model.inc"
    advertise_model_14_model_fields_0((Sint32*)&advertise_model_13_vertices, advertise_model_14_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_14 = {
#include "assets/advertiseD/advertise_model_object_14.inc"
    advertise_model_object_14_fields_0(&advertise_model_14_model, NULL, &advertise_model_object_13)
};

Sint16 advertise_model_15_model_polygons[194] = {
ASSET_advertise_model_15_model_polygons
};

CnkNormalStream22 advertise_model_14_vertices = {
ASSET_advertise_model_14_vertices
};

NJS_CNK_MODEL advertise_model_15_model = {
#include "assets/advertiseD/advertise_model_15_model.inc"
    advertise_model_15_model_fields_0((Sint32*)&advertise_model_14_vertices, advertise_model_15_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_15 = {
#include "assets/advertiseD/advertise_model_object_15.inc"
    advertise_model_object_15_fields_0(&advertise_model_15_model, &advertise_model_object_14, NULL)
};

Sint16 advertise_model_16_model_polygons[46] = {
ASSET_advertise_model_16_model_polygons
};

CnkNormalStream14 advertise_model_15_vertices = {
ASSET_advertise_model_15_vertices
};

NJS_CNK_MODEL advertise_model_16_model = {
#include "assets/advertiseD/advertise_model_16_model.inc"
    advertise_model_16_model_fields_0((Sint32*)&advertise_model_15_vertices, advertise_model_16_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_16 = {
#include "assets/advertiseD/advertise_model_object_16.inc"
    advertise_model_object_16_fields_0(&advertise_model_16_model, NULL, NULL)
};

Sint16 advertise_model_17_model_polygons[50] = {
ASSET_advertise_model_17_model_polygons
};

CnkNormalStream16 advertise_model_16_vertices = {
ASSET_advertise_model_16_vertices
};

NJS_CNK_MODEL advertise_model_17_model = {
#include "assets/advertiseD/advertise_model_17_model.inc"
    advertise_model_17_model_fields_0((Sint32*)&advertise_model_16_vertices, advertise_model_17_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_17 = {
#include "assets/advertiseD/advertise_model_object_17.inc"
    advertise_model_object_17_fields_0(&advertise_model_17_model, NULL, &advertise_model_object_16)
};

Sint16 advertise_model_18_model_polygons[48] = {
ASSET_advertise_model_18_model_polygons
};

CnkNormalStream14 advertise_model_17_vertices = {
ASSET_advertise_model_17_vertices
};

NJS_CNK_MODEL advertise_model_18_model = {
#include "assets/advertiseD/advertise_model_18_model.inc"
    advertise_model_18_model_fields_0((Sint32*)&advertise_model_17_vertices, advertise_model_18_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_18 = {
#include "assets/advertiseD/advertise_model_object_18.inc"
    advertise_model_object_18_fields_0(&advertise_model_18_model, NULL, &advertise_model_object_17)
};

Sint16 advertise_model_19_model_polygons[50] = {
ASSET_advertise_model_19_model_polygons
};

CnkNormalStream16 advertise_model_18_vertices = {
ASSET_advertise_model_18_vertices
};

NJS_CNK_MODEL advertise_model_19_model = {
#include "assets/advertiseD/advertise_model_19_model.inc"
    advertise_model_19_model_fields_0((Sint32*)&advertise_model_18_vertices, advertise_model_19_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_19 = {
#include "assets/advertiseD/advertise_model_object_19.inc"
    advertise_model_object_19_fields_0(&advertise_model_19_model, NULL, &advertise_model_object_18)
};

NJS_CNK_OBJECT advertise_model_object_20 = {
ASSET_advertise_model_object_20
};

Sint16 advertise_model_21_model_polygons[26] = {
ASSET_advertise_model_21_model_polygons
};

CnkNormalStream11 advertise_model_19_vertices = {
ASSET_advertise_model_19_vertices
};

NJS_CNK_MODEL advertise_model_21_model = {
#include "assets/advertiseD/advertise_model_21_model.inc"
    advertise_model_21_model_fields_0((Sint32*)&advertise_model_19_vertices, advertise_model_21_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_21 = {
#include "assets/advertiseD/advertise_model_object_21.inc"
    advertise_model_object_21_fields_0(&advertise_model_21_model, NULL, &advertise_model_object_20)
};

Sint16 advertise_model_22_model_polygons[130] = {
ASSET_advertise_model_22_model_polygons
};

CnkNormalStream40 advertise_model_20_vertices = {
ASSET_advertise_model_20_vertices
};

NJS_CNK_MODEL advertise_model_22_model = {
#include "assets/advertiseD/advertise_model_22_model.inc"
    advertise_model_22_model_fields_0((Sint32*)&advertise_model_20_vertices, advertise_model_22_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_22 = {
#include "assets/advertiseD/advertise_model_object_22.inc"
    advertise_model_object_22_fields_0(&advertise_model_22_model, &advertise_model_object_21, &advertise_model_object_19)
};

Sint16 advertise_model_23_model_polygons[50] = {
ASSET_advertise_model_23_model_polygons
};

CnkNormalStream17 advertise_model_21_vertices = {
ASSET_advertise_model_21_vertices
};

NJS_CNK_MODEL advertise_model_23_model = {
#include "assets/advertiseD/advertise_model_23_model.inc"
    advertise_model_23_model_fields_0((Sint32*)&advertise_model_21_vertices, advertise_model_23_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_23 = {
#include "assets/advertiseD/advertise_model_object_23.inc"
    advertise_model_object_23_fields_0(&advertise_model_23_model, NULL, &advertise_model_object_22)
};

Sint16 advertise_model_24_model_polygons[72] = {
ASSET_advertise_model_24_model_polygons
};

CnkNormalStream22 advertise_model_22_vertices = {
ASSET_advertise_model_22_vertices
};

NJS_CNK_MODEL advertise_model_24_model = {
#include "assets/advertiseD/advertise_model_24_model.inc"
    advertise_model_24_model_fields_0((Sint32*)&advertise_model_22_vertices, advertise_model_24_model_polygons)
};

NJS_CNK_OBJECT advertise_model_object_24 = {
#include "assets/advertiseD/advertise_model_object_24.inc"
    advertise_model_object_24_fields_0(&advertise_model_24_model, &advertise_model_object_23, NULL)
};

NJS_CNK_OBJECT advertise_model_object_25 = {
#include "assets/advertiseD/advertise_model_object_25.inc"
    advertise_model_object_25_fields_0(NULL, &advertise_model_object_24, NULL)
};

CameraMenuModel advertise_tutorial_draw_page_model_pointer_table[5] = {
    { NULL, &advertise_model_texture_list_02 },
    { NULL, &advertise_model_texture_list_03 },
    { NULL, &advertise_model_texture_list_04 },
    { NULL, &advertise_model_texture_list_05 },
    { NULL, &advertise_model_texture_list_06 },
};

#define CAMERA_FRAME(width, height, top, right, bottom, texture) \
    { (width), (height), 0, 0, 0, (top), (right), (bottom), (texture), 0 }

#define CAMERA_LABELS(texture) \
    CAMERA_FRAME(255, 31,   0, 255,  31, (texture)), \
    CAMERA_FRAME(255, 30,  34, 255,  64, (texture)), \
    CAMERA_FRAME(255, 31,  66, 255,  97, (texture)), \
    CAMERA_FRAME(255, 31,  99, 255, 130, (texture)), \
    CAMERA_FRAME(255, 31, 132, 255, 163, (texture))

NJS_TEXANIM advertise_model_texture_animation_values[24] = {
ASSET_advertise_model_texture_animation_values
};

#include <include/menu/advertise/camera_menu_private.h>
#include <samt/ninja/njcamera.h>

Angle3 advertise_camera_menu_motion_state_angle3;
int cameraMenuListScrollTop;
task *advertise_camera_menu_motion_state_task_pointer;
CameraMenuMotion advertise_camera_menu_motion_state_camera_menu_motion;
