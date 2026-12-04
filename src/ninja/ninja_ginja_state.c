/** Ginja drawing combines mesh batching and visibility checks with cached material state for GX. */

#include "assets/main/ninja_ginja_state.inc"

#include <MAIN/ninja_ginja_draw_local.h>

void InitializeGinjaRenderState(void)
{
    ninjaControl3DFlags = 0;
    chunkAttributeState = -1;
    chunkControlState = 0;
    ginjaMaterialColorOffset.a = ginjaDefaultAlpha;
    ginjaMaterialColorOffset.r = initialize_ginja_render_state_float_zero;
    ginjaMaterialColorOffset.g = initialize_ginja_render_state_float_zero;
    ginjaMaterialColorOffset.b = initialize_ginja_render_state_float_zero;
    ginjaChannelLightMask = 0;
    ginjaDirectionalLightDistance = ginjaDefaultDirectionalLightDistance;
    GXInitLightAttnK(&gx_light_obj_table[0], ninja_ginja_state_float_one,
                     initialize_ginja_render_state_float_zero,
                     initialize_ginja_render_state_float_zero);
}

void SetGinjaRenderControl(u32 control)
{
    ninjaControl3DFlags = control;
}

void gjSetRenderControlMask(u32 mask, u32 control)
{
    chunkAttributeState = mask;
    chunkControlState = control;
}

void gjSetMaterialColor(const NJS_ARGB *color)
{
    ginjaMaterialColorOffset.a = color->a;
    ginjaMaterialColorOffset.r = color->r;
    ginjaMaterialColorOffset.g = color->g;
    ginjaMaterialColorOffset.b = color->b;
}

void SetGinjaProjectionDepthRange(f32 nearClip, f32 farClip)
{
    ginjaNegativeNearClip = -nearClip;
    ginjaNegativeFarClip = -farClip;
    ginjaInverseClipDepthSpan =
        ninja_ginja_state_float_one / (ginjaNegativeFarClip - ginjaNegativeNearClip);
}

const f32 ginjaDefaultAlpha __attribute__((aligned(8))) = 255.0f;
const f32 initialize_ginja_render_state_float_zero = ASSET_initialize_ginja_render_state_float_zero;
const f32 ginjaDefaultDirectionalLightDistance = ASSET_ginjaDefaultDirectionalLightDistance;
const f32 ninja_ginja_state_float_one = ASSET_ninja_ginja_state_float_one;

#include <MAIN/ninja_ginja_draw_local.h>
GinjaMaterialCache ginja_material_cache;

/* Motion transforms use the shared object prefix in the existing CNK provider.
 * The draw slot is the canonical NJS_CUR_OBJMOTION_INFO callback member; Ginja
 * stores its model callback through the explicit original PPC ABI conversion. */
// Reject a chunk model when its transformed bounding sphere lies outside the clip limits.
int gjClipChunkModel(const NJS_CNK_MODEL *model)
{
    NJS_POINT3 point;
    f32 projectedZ;
    f32 radius;
    f32 depth;

    njCalcPoint(0, &model->center, &point);
    radius = model->r;
    projectedZ = point.z;
    depth = -projectedZ;
    if ((depth + radius) <= _nj_clip_nearfar_.n_clip)
        return 1;
    if (depth - radius > _nj_clip_nearfar_.f_clip)
        return 1;
    if (_nj_screen_.xad * (point.x - radius) > _nj_clip_nearfar_.x1 * (depth + radius))
        return 1;
    if (_nj_screen_.xad * (point.x + radius) < _nj_clip_nearfar_.x0 * (depth + radius))
        return 1;
    if (_nj_screen_.yad * (point.y + radius) > _nj_clip_nearfar_.y1 * (depth + radius))
        return 1;
    if (_nj_screen_.yad * (point.y - radius) < _nj_clip_nearfar_.y0 * (depth + radius))
        return 1;
    return 0;
}
// Reject a Ginja model when its transformed bounding sphere lies outside the clip limits.
int gjClipGinjaModel(const GJS_MODEL *model)
{
    NJS_POINT3 point;
    f32 projectedZ;
    f32 radius;
    f32 depth;

    njCalcPoint(0, &model->center, &point);
    radius = model->r;
    projectedZ = point.z;
    depth = -projectedZ;
    if ((depth + radius) <= _nj_clip_nearfar_.n_clip)
        return 1;
    if (depth - radius > _nj_clip_nearfar_.f_clip)
        return 1;
    if (_nj_screen_.xad * (point.x - radius) > _nj_clip_nearfar_.x1 * (depth + radius))
        return 1;
    if (_nj_screen_.xad * (point.x + radius) < _nj_clip_nearfar_.x0 * (depth + radius))
        return 1;
    if (_nj_screen_.yad * (point.y + radius) > _nj_clip_nearfar_.y1 * (depth + radius))
        return 1;
    if (_nj_screen_.yad * (point.y - radius) < _nj_clip_nearfar_.y0 * (depth + radius))
        return 1;
    return 0;
}
// Queue model matrices while traversing the object tree, then flush the mesh batch.
void gjDrawObject(const GJS_OBJECT *object)
{
    gjBeginModelDraw();
    gjBeginModelBatch(gjDrawModelMeshSets);
    gjTraverseObjectDraw(object, gjQueueObjectModel);
    gjEndModelDraw();
    gjFlushModelBatch();
}

int gjQueueObjectModel(const GJS_MODEL *model)
{
    gjQueueModelMatrix(model, _nj_current_matrix_ptr_->m);
    return 1;
}
// Check the clipping sphere before loading the model and inverse-transpose normal matrices.
void gjDrawModel(const GJS_MODEL *model)
{
    Mtx inverse;
    Mtx normal;
    Mtx scale;
    Mtx translation;
    if ((ninjaControl3DFlags & 0x100) && model->r > 0.0f && gjClipGinjaModel(model))
        return;
    GXLoadPosMtxImm(_nj_current_matrix_ptr_->m, 0);
    PSMTXInverse(_nj_current_matrix_ptr_->m, inverse);
    PSMTXTranspose(inverse, normal);
    GXLoadNrmMtxImm(normal, 0);
    PSMTXScale(scale, -0.5f, -0.5f, 0.0f);
    PSMTXTrans(translation, 0.5f, 0.5f, 1.0f);
    PSMTXConcat(scale, normal, normal);
    PSMTXConcat(translation, normal, normal);
    GXLoadTexMtxImm(normal, 42, 0);
    ninjaControl3DFlags &= ~0x100000;
    gjBeginModelDraw();
    gjDrawModelMeshSets(model);
    gjEndModelDraw();
}

u32 gjGetVertexDescField(u32 value, s32 field)
{
    return (value >> (field * 2)) & 3;
}
// Combine changed setting bits with the dirty mask and mark the cached entry clean.
u32 gjUpdateMaterialSetting(u32 id, u32 setting)
{
    GinjaMaterialCache *cache = &ginja_material_cache;
    u32 changed = setting ^ cache->settings[id];
    changed |= cache->dirty_masks[id];
    cache->settings[id] = setting;
    cache->dirty_masks[id] = 0;
    return changed;
}

/* The Original material dispatcher passes both setting and change mask. */
void gjSetMaterialVertexDesc(u32 value, u32 changed)
{
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)gjGetVertexDescField(value, 1));
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)gjGetVertexDescField(value, 2));
    GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)gjGetVertexDescField(value, 3));
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)gjGetVertexDescField(value, 5));
}
// Use the selected vertex or register color sources for both channels, with lighting disabled for alpha.
void gjSetMaterialChannel(s32 channel, u32 setting)
{
    GXChannelID alpha_channel;
    GXBool enable = (setting & 0x100) ? GX_FALSE : GX_TRUE;
    GXColorSrc ambient = (setting & 0x1000) ? GX_SRC_VTX : GX_SRC_REG;
    GXColorSrc material = (setting & 0x800) ? GX_SRC_VTX : GX_SRC_REG;
    alpha_channel = (GXChannelID)(channel + 2);
    GXSetChanCtrl((GXChannelID)channel, enable, ambient, material, ginjaChannelLightMask,
                  gx_diffuse_fn, gx_attn_fn);
    GXSetChanCtrl(alpha_channel, GX_FALSE, ambient, material, ginjaChannelLightMask, gx_diffuse_fn,
                  gx_attn_fn);
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(4)
static inline u32 GinjaChannelCount(u32 setting)
{
    return setting & 3;
}

void gjSetMaterialStages(u32 setting, u32 changed)
{
    s32 i;
    s32 channels;
    if (changed & 0x1903) {
        channels = GinjaChannelCount(setting);
        if (ninjaControl3DFlags & 0x80000) {
            s32 before;
            s32 after;
            s32 first_after;
            before = ginja_material_cache.extra_channels;
            after = ginja_material_cache.trailing_channels;
            ginja_material_cache.channels = channels;
            first_after = before + channels;
            ginja_material_cache.total_channels = after + first_after;
            GXSetNumChans(ginja_material_cache.total_channels);
            if (before != 0 && ginjaBeforeChannelSetup != 0)
                ginjaBeforeChannelSetup(0);
            for (i = 0; i < channels; ++i) {
                if (ginjaMaterialStageCallback != 0)
                    ginjaMaterialStageCallback(before + i);
                else
                    gjSetMaterialChannel(before + i, setting);
            }
            if (after != 0 && ginjaPostMaterialStageCallback != 0)
                ginjaPostMaterialStageCallback(first_after);
        } else {
            GXSetNumChans(channels);
            for (i = 0; i < channels; ++i)
                gjSetMaterialChannel(i, setting);
        }
    }
    if (changed & 0xF0) {
        u8 texgens;
        texgens = (setting & 0xF0) >> 4;
        if (ninjaControl3DFlags & 0x80000) {
            s32 before;
            s32 after;
            s32 first_after;
            before = ginja_material_cache.extra_texgens;
            after = ginja_material_cache.trailing_texgens;
            ginja_material_cache.texgens = texgens;
            first_after = before + texgens;
            ginja_material_cache.total_texgens = after + first_after;
            GXSetNumTexGens(ginja_material_cache.total_texgens);
            if (before != 0 && ginjaBeforeTexGenSetup != 0)
                ginjaBeforeTexGenSetup(0);
            if (after != 0 && ginjaTrailingTexGenCallback != 0)
                ginjaTrailingTexGenCallback(first_after);
        } else
            GXSetNumTexGens(texgens);
        ginja_material_cache.dirty_masks[10] = 0xFFFFFFFF;
    }
    if (ninjaControl3DFlags & 0x80000) {
        u32 stages;
        s32 before;
        s32 after;
        stages = (setting & 0xF0000) >> 16;
        before = ginja_material_cache.extra_stages;
        after = ginja_material_cache.trailing_stages;
        if (changed & 0xF0000) {
            ginja_material_cache.tev_stages = stages;
            ginja_material_cache.total_stages = (before + stages) + after;
            GXSetNumTevStages(ginja_material_cache.total_stages);
            ginja_material_cache.dirty_masks[9] = 0xFFFFFFFF;
        }
        if (changed & 0xF00F3) {
            if (before != 0 && ginjaBeforeTevStageSetup != 0)
                ginjaBeforeTevStageSetup(0);
            /* Full-width sum: unlike the channel/texgen callbacks, this one
             * has no byte narrowing in the Original. */
            if (after != 0 && ginjaTrailingTevStageCallback != 0)
                ginjaTrailingTevStageCallback(before + stages);
        }
    } else if (changed & 0xF0000) {
        GXSetNumTevStages((setting & 0xF0000) >> 16);
        ginja_material_cache.dirty_masks[9] = 0xFFFFFFFF;
    }
}
#pragma pop

void gjSetMaterialDiffuse(u32 packed, u32 changed)
{
    ginja_material_cache.colors[0].r = (packed & 0xFF000000) >> 24;
    ginja_material_cache.colors[0].g = (packed & 0xFF0000) >> 16;
    ginja_material_cache.colors[0].b = (packed & 0xFF00) >> 8;
    ginja_material_cache.colors[0].a = packed;
    if (ninjaControl3DFlags & 0x10) {
        GXColor converted;
        njConvertArgbFloatToRgba8(&ginjaMaterialColorOffset.a, &converted.r);
        GXSetChanMatColor(GX_COLOR0A0, converted);
        return;
    }
    if (ninjaControl3DFlags & 0x20) {
        NJS_ARGB color;
        GXColor converted;
        njConvertRgba8ToArgbFloat(&ginja_material_cache.colors[0].r, &color.a);
        color.a += ginjaMaterialColorOffset.a;
        color.r += ginjaMaterialColorOffset.r;
        color.g += ginjaMaterialColorOffset.g;
        color.b += ginjaMaterialColorOffset.b;
        njConvertArgbFloatToRgba8(&color.a, &converted.r);
        GXSetChanMatColor(GX_COLOR0A0, converted);
        return;
    }
    GXSetChanMatColor(GX_COLOR0A0, ginja_material_cache.colors[0]);
}

void gjSetMaterialColor1(u32 rgba, u32 changed)
{
    ginja_material_cache.colors[1].r = (rgba & 0xFF000000) >> 24;
    ginja_material_cache.colors[1].g = (rgba & 0x00FF0000) >> 16;
    ginja_material_cache.colors[1].b = (rgba & 0x0000FF00) >> 8;
    ginja_material_cache.colors[1].a = rgba & 0xFF;
}

void gjSetMaterialColor2(u32 rgba, u32 changed)
{
    ginja_material_cache.colors[2].r = (rgba & 0xFF000000) >> 24;
    ginja_material_cache.colors[2].g = (rgba & 0x00FF0000) >> 16;
    ginja_material_cache.colors[2].b = (rgba & 0x0000FF00) >> 8;
    ginja_material_cache.colors[2].a = rgba & 0xFF;
}
// Decode the packed blend mode, source and destination factors, and logic operation for GX.
void gjSetMaterialBlend(u32 setting, u32 changed)
{
    GXBlendMode mode = (setting & 0xC000) >> 14;
    GXBlendFactor src = (setting & 0x3800) >> 11;
    GXBlendFactor dst = (setting & 0x700) >> 8;
    GXLogicOp op = setting & 0xFF;
    ginjaModelBlendSetting = setting;
    GXSetBlendMode(mode, src, dst, op);
}

void gjSetMaterialVertexFormat(u32 s, u32 changed)
{
    GXAttr attr = gx_attr_table[(s & 0xFF0000) >> 16];
    GXCompCnt count = gx_comp_cnt_table[(s & 0xF000) >> 12];
    GXCompType type = gx_comp_type_table[(s & 0xF00) >> 8];
    u8 frac = s & 0xFF;
    GXSetVtxAttrFmt(0, attr, count, type, frac);
}

void gjSetMaterialTexture(u32 s, u32 changed)
{
    gjLoadContextTexture(s & 0x1FFF, (s & 0xC0000) >> 18, (s & 0x30000) >> 16, (s & 0x6000) >> 13);
}
// Apply the stage offset and optional callback before setting the GX texture and color inputs.
void gjSetMaterialTevOrder(u32 s, u32 changed)
{
    u32 stage = (s & 0xF000) >> 12;
    GXTevStageID tev_stage;
    GXTexCoordID coord;
    GXTexMapID map;
    GXChannelID channel;
    if (ninjaControl3DFlags & 0x80000) {
        stage += ginja_material_cache.extra_stages;
        if (ginjaTevOrderCallback) {
            ginjaTevOrderCallback(stage);
            return;
        }
    }
    tev_stage = stage;
    coord = gx_tex_coord_id_table[(s & 0xF00) >> 8];
    map = ginjaTevOrderTextureMaps[(s & 0xF0) >> 4];
    channel = s & 0xF;
    if (map == 255)
        GXSetTevOp(tev_stage, 4);
    else
        GXSetTevOp(tev_stage, 0);
    GXSetTevOrder(tev_stage, coord, map, channel);
}
// Select the coordinate generator, source and matrix unless the stage callback handles them.
void gjSetMaterialTexGen(u32 s, u32 changed)
{
    u32 stage = (s & 0xF0000) >> 16;
    if (ninjaControl3DFlags & 0x80000) {
        stage += ginja_material_cache.extra_texgens;
        if (ginjaTexGenCallback) {
            ginjaTexGenCallback(stage);
            return;
        }
    }
    {
        GXTexCoordID coord = gx_tex_coord_id_table[stage];
        GXTexGenType type = (s & 0xF000) >> 12;
        GXTexGenSrc src = (s & 0xFF0) >> 4;
        u32 matrix = ginjaTexGenMatrices[s & 0xF];
        gjSetTexCoordGen(coord, type, src, matrix);
    }
}

void gjSetTexCoordGen(GXTexCoordID coord, GXTexGenType type, GXTexGenSrc src, u32 matrix)
{
    GXSetTexCoordGen2( coord ,  type ,  src , matrix,  0 ,  125 );
}

// Dispatch only material settings whose changed or dirty bits require an update.
void gjApplyMeshMaterial(const GJS_MESHSET *mesh)
{
    GJS_MATERIAL *mat = mesh->mats;
    s32 count = mesh->nbMat;
    for (; count > 0; --count, ++mat) {
        u32 changed = gjUpdateMaterialSetting(mat->id, mat->setting);
        if (changed)
            ginjaMaterialSetters[mat->id](mat->setting, changed);
    }
}
// Bind the vertex arrays and cache whether the color array contains nonopaque alpha.
void gjSetModelArrays(GJS_ARRAY *input)
{
    GJS_ARRAY *array;
    ginjaModelHasVertexAlpha = 0;
    array = input;
    for (; array->id != 255; ++array) {
        GXSetArray(gx_attr_table[array->id], array->base_ptr, array->stride);
        if (array->id == 3) {
            if (array->attrflags & 0x100) {
                if (array->attrflags & 0x200)
                    ginjaModelHasVertexAlpha = 1;
            } else {
                u8 *color = array->base_ptr;
                u8 count = array->count >> 2;
                while (count) {
                    if (color[3] != 255) {
                        array->attrflags |= 0x200;
                        ginjaModelHasVertexAlpha = 1;
                        break;
                    }
                    color += 4;
                    --count;
                }
                array->attrflags |= 0x100;
            }
        }
    }
}
// Invalidate the affected cached settings when control bit 19 changes.
void gjCheckMaterialControl(void)
{
    if ((ginja_material_cache.control ^ ninjaControl3DFlags) & 0x80000) {
        ginja_material_cache.control = ninjaControl3DFlags;
        ginja_material_cache.dirty_masks[2] |= 0xF00F3;
        ginja_material_cache.dirty_masks[9] = -1;
        ginja_material_cache.dirty_masks[10] = -1;
    }
}
// Draw the enabled mesh passes and select the depth mode for each transparent mesh.
int gjDrawModelMeshSets(const GJS_MODEL *model)
{
    GJS_MESHSET *mesh;
    int count;
    s32 drawMode;

    gjCheckMaterialControl();
    if (model->arrays) {
        gjSetModelArrays(model->arrays);
    }

    drawMode = ginjaModelDrawPass;
    if (drawMode & 1) {
        count = model->nbOpaque;
        mesh = model->opaque;
        for (; count > 0; --count, ++mesh) {
            gjApplyMeshMaterial(mesh);
            gjSetOpaqueDepthMode();
            GXCallDisplayList(mesh->pDisplayList, mesh->szDisplayList);
        }
    }

    drawMode = ginjaModelDrawPass;
    if (drawMode & 2) {
        count = model->nbTrans;
        for (mesh = model->transparent; count > 0; --count, ++mesh) {
            u32 sourceBlendBits;

            gjApplyMeshMaterial(mesh);
            sourceBlendBits = ginjaModelBlendSetting & 0x3800;
            if (sourceBlendBits != (GX_BL_ONE << 11) &&
                (ginjaModelBlendSetting & 0x700) != (GX_BL_ONE << 8) &&
                currentChunkTextureSurface && (s32)currentChunkTextureSurface->Type == GX_TF_CMPR &&
                ginjaModelHasVertexAlpha == 0) {
                gjSetPunchThroughDepthMode();
            } else {
                gjSetTranslucentDepthMode();
            }
            GXCallDisplayList(mesh->pDisplayList, mesh->szDisplayList);
        }
    }
    return 0;
}
// Invalidate all eleven material settings for the next model batch.
void gjBeginModelDraw(void)
{
    s32 i;
    for (i = 0; i < 11; ++i) {
        ginja_material_cache.settings[i] = 0;
        ginja_material_cache.dirty_masks[i] = -1;
    }
    ginja_material_cache.control = ninjaControl3DFlags;
}

void gjEndModelDraw(void)
{
}

void gjSetModelDrawPass(s32 mode)
{
    ginjaModelDrawPass = mode;
}

void GinjaSetTrailingTexGens(u32 option)
{
    ginja_material_cache.trailing_texgens = option;
}

void GinjaSetTrailingTevStages(u32 option)
{
    ginja_material_cache.trailing_stages = option;
}

void gjSetTrailingTexGenCallback(void (*callback)(u8))
{
    ginjaTrailingTexGenCallback = callback;
}

void gjSetTrailingTevStageCallback(void (*callback)(u32))
{
    ginjaTrailingTevStageCallback = callback;
}

u32 GinjaGetTexGenCount(void)
{
    return ginja_material_cache.texgens + ginja_material_cache.extra_texgens;
}

void gjLockDepthMode(void)
{
    ginjaDepthModeLocked = 1;
}

void gjUnlockDepthMode(void)
{
    ginjaDepthModeLocked = 0;
}

void gjSetOpaqueDepthMode(void)
{
    if (ginjaDepthModeLocked != 1 && currentGinjaDepthMode != 0) {
        GXSetZMode(1, 1, 1);
        GXSetZCompLoc(1);
        currentGinjaDepthMode = 0;
    }
}

void gjSetPunchThroughDepthMode(void)
{
    if (ginjaDepthModeLocked != 1 && currentGinjaDepthMode != 1) {
        GXSetAlphaCompare(4, 64, 0, 7, 255);
        GXSetZMode(1, 1, 1);
        GXSetZCompLoc(0);
        currentGinjaDepthMode = 1;
    }
}

void gjSetTranslucentDepthMode(void)
{
    if (ginjaDepthModeLocked != 1 && currentGinjaDepthMode != 2) {
        GXSetAlphaCompare(4, 0, 0, 7, 255);
        GXSetZMode(1, 3, 0);
        GXSetZCompLoc(0);
        currentGinjaDepthMode = 2;
    }
}

void gjRestoreDepthMode(void)
{
    if (ginjaDepthModeLocked != 1)
        switch (currentGinjaDepthMode) {
        case 0:
            currentGinjaDepthMode = 3;
            gjSetOpaqueDepthMode();
            break;
        case 1:
            currentGinjaDepthMode = 3;
            gjSetPunchThroughDepthMode();
            break;
        case 2:
            currentGinjaDepthMode = 3;
            gjSetTranslucentDepthMode();
            break;
        }
}

void (*ginjaMaterialSetters[11])(u32, u32) ATTRIBUTE_ALIGN(8) = {
    gjSetMaterialVertexFormat, gjSetMaterialVertexDesc, gjSetMaterialStages, NULL,
    gjSetMaterialBlend,        gjSetMaterialDiffuse,    gjSetMaterialColor1, gjSetMaterialColor2,
    gjSetMaterialTexture,      gjSetMaterialTevOrder,   gjSetMaterialTexGen,
};

GXAttr gx_attr_table[14] = {
    GX_VA_PNMTXIDX, GX_VA_POS,  GX_VA_NRM,  GX_VA_CLR0, GX_VA_CLR1, GX_VA_TEX0, GX_VA_TEX1,
    GX_VA_TEX2,     GX_VA_TEX3, GX_VA_TEX4, GX_VA_TEX5, GX_VA_TEX6, GX_VA_TEX7, GX_VA_NULL,
};

GXTexCoordID gx_tex_coord_id_table[9] = {
    GX_TEXCOORD0, GX_TEXCOORD1, GX_TEXCOORD2, GX_TEXCOORD3,     GX_TEXCOORD4,
    GX_TEXCOORD5, GX_TEXCOORD6, GX_TEXCOORD7, GX_TEXCOORD_NULL,
};

GXTexMapID ginjaTevOrderTextureMaps[9] = {
    GX_TEXMAP0, GX_TEXMAP1, GX_TEXMAP2, GX_TEXMAP3,     GX_TEXMAP4,
    GX_TEXMAP5, GX_TEXMAP6, GX_TEXMAP7, GX_TEXMAP_NULL,
};

GXCompCnt gx_comp_cnt_table[9] = {
    GX_POS_XY,  GX_POS_XYZ,  GX_NRM_XYZ, GX_NRM_NBT, GX_NRM_NBT3,
    GX_CLR_RGB, GX_CLR_RGBA, GX_TEX_S,   GX_TEX_ST,
};

GXCompType gx_comp_type_table[11] = {
    GX_U8,   GX_S8,    GX_U16,   GX_S16,   GX_F32,   GX_RGB565,
    GX_RGB8, GX_RGBX8, GX_RGBA4, GX_RGBA6, GX_RGBA8,
};

u32 ginjaTexGenMatrices[11] = {ASSET_ginjaTexGenMatrices};

s32 ginjaModelDrawPass;
s8 ginjaDepthModeLocked;
s8 ginjaModelHasVertexAlpha;
u32 ginjaModelBlendSetting;
void (*ginjaTrailingTevStageCallback)(u32);
void (*ginjaTrailingTexGenCallback)(u8);
void (*ginjaPostMaterialStageCallback)(u8);
void (*ginjaBeforeTevStageSetup)(u32);
void (*ginjaBeforeTexGenSetup)(u32);
void (*ginjaBeforeChannelSetup)(u32);
void (*ginjaTevOrderCallback)(u8);
void (*ginjaTexGenCallback)(u8);
void (*ginjaMaterialStageCallback)(s32) ATTRIBUTE_ALIGN(8);
