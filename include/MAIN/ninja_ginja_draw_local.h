#ifndef MAIN_NINJA_GINJA_DRAW_LOCAL_H
#define MAIN_NINJA_GINJA_DRAW_LOCAL_H
#include <MAIN/constant_material_api.h>
#include <MAIN/ninja_motion_local.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njsystem.h>
#include <samt/ninja/njtexture.h>
#include <Dolphin/gx.h>
#include <Dolphin/mtx.h>
#undef _nj_screen_

/* Accessed 0x7C-byte prefix of the retained 0x80-byte material-cache owner. */
typedef struct GinjaMaterialCache {
    u32 materialSettingsPrefix[2];
    u32 settings[11];
    u32 dirty_masks[11];
    GXColor colors[3];
    u32 control;
    u8 channels;
    u8 texgens;
    u8 tev_stages;
    u8 extra_channels;
    u8 extra_texgens;
    u8 extra_stages;
    u8 trailing_channels;
    u8 trailing_texgens;
    u8 trailing_stages;
    u8 total_channels;
    u8 total_texgens;
    u8 total_stages;
} GinjaMaterialCache;
typedef int (*DrawModel)(const GJS_MODEL *);
typedef struct ModelBatch {
    const GJS_MODEL **models;
    u32 count;
    DrawModel draw;
} ModelBatch;

typedef char gj_cache_prefix_assert[sizeof(GinjaMaterialCache) == 0x7C ? 1 : -1];
typedef char gj_settings_assert[offsetof(GinjaMaterialCache, settings) == 8 ? 1 : -1];
typedef char gj_dirty_masks_assert[offsetof(GinjaMaterialCache, dirty_masks) == 0x34 ? 1 : -1];
typedef char gj_colors_assert[offsetof(GinjaMaterialCache, colors) == 0x60 ? 1 : -1];
typedef char gj_control_assert[offsetof(GinjaMaterialCache, control) == 0x6C ? 1 : -1];
typedef char gj_channels_assert[offsetof(GinjaMaterialCache, channels) == 0x70 ? 1 : -1];
typedef char gj_extra_channels_assert[offsetof(GinjaMaterialCache, extra_channels) == 0x73 ? 1 : -1];
typedef char gj_trailing_channels_assert[offsetof(GinjaMaterialCache, trailing_channels) == 0x76 ? 1 : -1];
typedef char gj_totals_assert[offsetof(GinjaMaterialCache, total_channels) == 0x79 ? 1 : -1];
typedef char gj_batch_assert[sizeof(ModelBatch) == 12 ? 1 : -1];
typedef char gj_batch_count_assert[offsetof(ModelBatch, count) == 4 ? 1 : -1];
typedef char gj_batch_draw_assert[offsetof(ModelBatch, draw) == 8 ? 1 : -1];
typedef char gj_model_assert[sizeof(GJS_MODEL) == 36 ? 1 : -1];
typedef char gj_center_assert[offsetof(GJS_MODEL, center) == 0x14 ? 1 : -1];
typedef char gj_radius_assert[offsetof(GJS_MODEL, r) == 0x20 ? 1 : -1];
typedef char gj_object_assert[sizeof(GJS_OBJECT) == 56 ? 1 : -1];
typedef char gj_object_model_assert[offsetof(GJS_OBJECT, model) == 4 ? 1 : -1];
typedef char gj_object_angles_assert[offsetof(GJS_OBJECT, ang) == 0x14 ? 1 : -1];
typedef char gj_object_scale_assert[offsetof(GJS_OBJECT, scl) == 0x20 ? 1 : -1];
typedef char gj_object_child_assert[offsetof(GJS_OBJECT, child) == 0x2C ? 1 : -1];
typedef char gj_object_sibling_assert[offsetof(GJS_OBJECT, sibling) == 0x30 ? 1 : -1];
typedef char gj_object_real_quaternion_assert[offsetof(GJS_OBJECT, re_quat) == 0x34 ? 1 : -1];
typedef char gj_array_assert[sizeof(GJS_ARRAY) == 16 ? 1 : -1];
typedef char gj_array_count_assert[offsetof(GJS_ARRAY, count) == 2 ? 1 : -1];
typedef char gj_array_flags_assert[offsetof(GJS_ARRAY, attrflags) == 4 ? 1 : -1];
typedef char gj_array_pointer_assert[offsetof(GJS_ARRAY, base_ptr) == 8 ? 1 : -1];
typedef char gj_material_assert[sizeof(GJS_MATERIAL) == 8 ? 1 : -1];
typedef char gj_material_setting_assert[offsetof(GJS_MATERIAL, setting) == 4 ? 1 : -1];
typedef char gj_mesh_assert[sizeof(GJS_MESHSET) == 16 ? 1 : -1];
typedef char gj_mesh_list_assert[offsetof(GJS_MESHSET, pDisplayList) == 8 ? 1 : -1];
typedef char gj_argb_assert[sizeof(NJS_ARGB) == 16 ? 1 : -1];
typedef char gj_argb_red_assert[offsetof(NJS_ARGB, r) == 4 ? 1 : -1];
typedef char gj_color_assert[sizeof(GXColor) == 4 ? 1 : -1];
typedef char gj_surface_assert[sizeof(NJS_TEXSURFACE) == 32 ? 1 : -1];
typedef char gj_model_slots_assert[sizeof(const GJS_MODEL *[10]) == 40 ? 1 : -1];
typedef char gj_matrix_slots_assert[sizeof(Mtx[10]) == 480 ? 1 : -1];

extern GinjaMaterialCache ginja_material_cache;
extern ModelBatch model_batch;
typedef struct GinjaModelRefs { const GJS_MODEL *models[10]; } GinjaModelRefs;
size_assert(GinjaModelRefs, 0x28);
extern GinjaModelRefs ginja_model_refs;
/* Ten matrix slots; the Original owner's trailing four bytes are not accessed. */
extern Mtx ginjaBatchTextureMatrices[10];
extern NJS_MATRIX ginjaSavedTraversalMatrix;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern NJS_SCREEN _nj_screen_;
extern NJS_CLIP _nj_clip_nearfar_;
extern NJS_ARGB ginjaMaterialColorOffset;
extern GXLightObj gx_light_obj_table[5];
extern u32 chunkControlState;
extern u32 chunkAttributeState;
extern u32 ninjaControl3DFlags;
extern u32 ginjaChannelLightMask;
extern u32 ginjaModelBlendSetting;
extern f32 ginjaInverseClipDepthSpan;
extern f32 ginjaNegativeFarClip;
extern f32 ginjaNegativeNearClip;
extern f32 ginjaDirectionalLightDistance;
extern s32 ginjaModelDrawPass;
extern s32 currentGinjaDepthMode;
extern s8 ginjaModelHasVertexAlpha;
extern s8 ginjaDepthModeLocked;
extern NJS_TEXSURFACE *currentChunkTextureSurface;
extern GXDiffuseFn gx_diffuse_fn;
extern GXAttnFn gx_attn_fn;
extern void (*ginjaMaterialStageCallback)(s32);
extern void (*ginjaTexGenCallback)(u8), (*ginjaTevOrderCallback)(u8);
extern void (*ginjaBeforeChannelSetup)(u32), (*ginjaBeforeTexGenSetup)(u32), (*ginjaBeforeTevStageSetup)(u32);
extern void (*ginjaPostMaterialStageCallback)(u8), (*ginjaTrailingTexGenCallback)(u8), (*ginjaTrailingTevStageCallback)(u32);
extern void (*ginjaMotionObjectCallback)(const GJS_OBJECT *);
extern void (*ginjaMaterialSetters[11])(u32, u32);
extern GXAttr gx_attr_table[14];
extern GXTexCoordID gx_tex_coord_id_table[9];
extern GXTexMapID ginjaTevOrderTextureMaps[9];
extern GXCompCnt gx_comp_cnt_table[9];
extern GXCompType gx_comp_type_table[11];
extern u32 ginjaTexGenMatrices[11];
extern const f32 ginjaDefaultAlpha;
extern const f32 initialize_ginja_render_state_float_zero;
extern const f32 ginjaDefaultDirectionalLightDistance;
extern const f32 ninja_ginja_state_float_one;
extern const f32 gj_queue_model_matrix_float_minus_half;
extern const f32 gj_queue_model_matrix_float_zero;
extern const f32 gj_queue_model_matrix_float_half;
extern const f32 gj_queue_model_matrix_float_one;
void gjLoadContextTexture(u32 index, u32 wrapU, u32 wrapV, u32 mipmap);

void InitializeGinjaRenderState(void);

void SetGinjaRenderControl(u32 control);


void gjSetMaterialColor(const NJS_ARGB *color);

void SetGinjaProjectionDepthRange(f32 nearClip, f32 farClip);

int gjClipChunkModel(const NJS_CNK_MODEL *model);

int gjClipGinjaModel(const GJS_MODEL *model);

void gjDrawObject(const GJS_OBJECT *object);

int gjQueueObjectModel(const GJS_MODEL *model);

void gjDrawModel(const GJS_MODEL *model);

u32 gjGetVertexDescField(u32 value, s32 field);

u32 gjUpdateMaterialSetting(u32 id, u32 setting);

void gjSetMaterialVertexDesc(u32 value, u32 changed);

void gjSetMaterialChannel(s32 channel, u32 setting);

void gjSetMaterialStages(u32 setting, u32 changed);

void gjSetMaterialDiffuse(u32 packed, u32 changed);

void gjSetMaterialColor1(u32 rgba, u32 changed);

void gjSetMaterialColor2(u32 rgba, u32 changed);

void gjSetMaterialBlend(u32 setting, u32 changed);

void gjSetMaterialVertexFormat(u32 s, u32 changed);

void gjSetMaterialTexture(u32 s, u32 changed);

void gjSetMaterialTevOrder(u32 s, u32 changed);

void gjSetMaterialTexGen(u32 s, u32 changed);

void gjSetTexCoordGen(GXTexCoordID coord, GXTexGenType type, GXTexGenSrc src, u32 matrix);

void gjApplyMeshMaterial(const GJS_MESHSET *mesh);

void gjSetModelArrays(GJS_ARRAY *input);

void gjCheckMaterialControl(void);

int gjDrawModelMeshSets(const GJS_MODEL *model);

void gjBeginModelDraw(void);

void gjEndModelDraw(void);

void gjSetModelDrawPass(s32 mode);

void GinjaSetTrailingTexGens(u32 option);

void GinjaSetTrailingTevStages(u32 option);

void gjSetTrailingTexGenCallback(void (*callback)(u8));

void gjSetTrailingTevStageCallback(void (*callback)(u32));

u32 GinjaGetTexGenCount(void);

void gjLockDepthMode(void);

void gjUnlockDepthMode(void);

void gjSetOpaqueDepthMode(void);

void gjSetPunchThroughDepthMode(void);

void gjSetTranslucentDepthMode(void);

void gjRestoreDepthMode(void);

void gjBeginModelBatch(DrawModel callback);

void gjQueueModelMatrix(const GJS_MODEL *model, const Mtx matrix);

void gjFlushModelBatch(void);

void gjDrawModelBatch(u32 count);

void gjRestoreMatrixRotation(const NJS_MATRIX *matrix);

void gjTraverseObjectDraw(const GJS_OBJECT *node,int (*draw)(const GJS_MODEL*));

void gjDrawModelMotionLink(const GJS_OBJECT *object,const NJS_MOTION_LINK *motion,Float frame);

void gjTraverseModelMotionLink(const GJS_OBJECT *object);

void gjSetMotionObjectCallback(void (*callback)(const GJS_OBJECT*));

void gjDrawModelMotion(const GJS_OBJECT *object,const NJS_MOTION *motion,Float frame);

void gjTraverseModelMotion(const GJS_OBJECT *object);

int gjGetMotionTransform(const GJS_OBJECT *object, NJS_POINT3 *position, Angle *angles,
                NJS_POINT3 *scale, NJS_QUATERNION *quaternion);

#endif
