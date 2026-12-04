#include <MAIN/scene_draw_api.h>
#include <MAIN/chunk_shadow_api.h>
#ifndef MAIN_NINJA_CHUNK_DRAW_LOCAL_H
#define MAIN_NINJA_CHUNK_DRAW_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njcontext.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <Dolphin/gx.h>
#include <Dolphin/mtx.h>
#include <PowerPC_EABI_Support/Runtime/runtime.h>
#include <stl/stddef.h>

/* Actual transformed vertex stride, shared by the parser and strip emitters. */
typedef struct ChunkVertex {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    u32 attributes[2];
} ChunkVertex;

typedef struct VertexTransform {
    ChunkVertex *destination;
    const u32 *source;
    u32 count;
} VertexTransform;

typedef char chunk_vertex_assert[(sizeof(ChunkVertex) == 0x20) ? 1 : -1];
typedef char chunk_normal_assert[(offsetof(ChunkVertex, normal) == 0xc) ? 1 : -1];
typedef char chunk_attributes_assert[(offsetof(ChunkVertex, attributes) == 0x18) ? 1 : -1];
typedef char chunk_packet_assert[(sizeof(VertexTransform) == 0xc) ? 1 : -1];
typedef char chunk_source_assert[(offsetof(VertexTransform, source) == 0x4) ? 1 : -1];
typedef char chunk_count_assert[(offsetof(VertexTransform, count) == 0x8) ? 1 : -1];
typedef char chunk_model_assert[(sizeof(NJS_CNK_MODEL) == 0x18) ? 1 : -1];
typedef char chunk_model_radius_assert[(offsetof(NJS_CNK_MODEL, r) == 0x14) ? 1 : -1];
typedef char chunk_object_assert[(sizeof(NJS_CNK_OBJECT) == 0x38) ? 1 : -1];
typedef char chunk_object_child_assert[(offsetof(NJS_CNK_OBJECT, child) == 0x2c) ? 1 : -1];
typedef char chunk_object_sibling_assert[(offsetof(NJS_CNK_OBJECT, sibling) == 0x30) ? 1 : -1];
typedef char chunk_matrix_assert[(sizeof(NJS_MATRIX) == 0x30) ? 1 : -1];
typedef char chunk_gx_matrix_assert[(sizeof(Mtx) == 0x30) ? 1 : -1];
typedef char chunk_texture_object_assert[(sizeof(GXTexObj) == 0x20) ? 1 : -1];
typedef char chunk_surface_assert[(sizeof(NJS_TEXSURFACE) == 0x20) ? 1 : -1];
typedef char chunk_surface_pixels_assert[(offsetof(NJS_TEXSURFACE, pSurface) == 0x1c) ? 1 : -1];
typedef char chunk_manager_assert[(sizeof(NJS_TEXMANAGE) == 0x18) ? 1 : -1];
typedef char chunk_manager_system_assert[(offsetof(NJS_TEXMANAGE, texsys) == 0xc) ? 1 : -1];
typedef char chunk_system_assert[(sizeof(NJS_TEXSYSTEM) == 0x28) ? 1 : -1];
typedef char chunk_system_surface_assert[(offsetof(NJS_TEXSYSTEM, texsurface) == 0x4) ? 1 : -1];
typedef char chunk_context_assert[(sizeof(NJS_CONTEXT) == 0x2c) ? 1 : -1];
typedef char chunk_context_list_assert[(offsetof(NJS_CONTEXT, texlist) == 0x20) ? 1 : -1];
typedef char chunk_color_assert[(sizeof(GXColor) == 0x4) ? 1 : -1];
typedef char chunk_float_color_assert[(sizeof(NJS_ARGB) == 0x10) ? 1 : -1];

extern u32 ninjaControl3DFlags;
extern u32 ginjaChunkRenderFlags;
extern u32 ginjaChannelLightMask;
extern u32 ginjaChunkBlendFlags;
extern u32 chunkAttributeState;
extern u32 chunkControlState;
extern u32 lastChunkMaterialFlags;
extern u32 dirtyChunkMaterialFlags;
extern s32 ginjaChunkPolygonDrawDepth;
extern s32 chunkVertexBufferCapacity;
extern s8 chunkSubtractiveBlendEnabled;
extern NJS_TEXSURFACE *currentChunkTextureSurface;
extern void (*ginjaMaterialStageCallback)(s32);
extern GXDiffuseFn gx_diffuse_fn;
extern GXAttnFn gx_attn_fn;
extern s16 *chunkPolygonListCache[130];
extern ChunkVertex *ginjaChunkVertexBuffer;
extern NJS_CONTEXT *currentGinjaRenderContext;
extern GXTexObj ginjaChunkLayerTextureObjects[8];
extern NJS_ARGB ginjaMaterialColorOffset;
#include <MAIN/ninja_unit_matrix_api.h>
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern NJS_MATRIX savedChunkObjectRotationMatrix;
extern const f32 gj_draw_textured_screen_vertices_float_minus_one;
extern const f32 gj_begin_chunk_model_draw_float_minus_half;
extern const f32 ninja_chunk_draw_float_zero;
extern const f32 gj_begin_chunk_model_draw_float_half;
extern const f32 gj_begin_chunk_model_draw_float_one;

void njConvertArgbFloatToRgba8(const f32 *, u8 *);
void njConvertRgba8ToArgbFloat(const u8 *, f32 *);
void gjSetTranslucentDepthMode(void);
void gjSetPunchThroughDepthMode(void);
void gjSetOpaqueDepthMode(void);
void gjDrawChunkColorStrips(const s16 *, ChunkVertex *, u32);
void gjDrawChunkTextureStrips(const s16 *, ChunkVertex *, u32, s32);
void gjDrawChunkMultiTextureStrips(const s16 **, ChunkVertex *, u32, s32 *, s32);
void gjMtxPushPacked(void);
int gjClipChunkModel(const NJS_CNK_MODEL *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void gjCalcCurrentMatrixPoint(const NJS_POINT3 *, NJS_POINT3 *);
void njCalcVectorEx(const NJS_POINT3 *, NJS_POINT3 *);
void DrawBlendedChunkMotion(NJS_CNK_OBJECT *, NJS_MOTION_LINK *, f32, s32 (*)(NJS_CNK_MODEL *));
void njDrawChunkMotionCallback(NJS_CNK_OBJECT *, NJS_MOTION *, f32, s32 (*)(NJS_CNK_MODEL *));
/* Paired-single transform kernels remain unrecovered. No assembly substitutes. */
void njCnkTransformD8Vertices(VertexTransform *, const NJS_MATRIX *);
void njCnkTransformVNVertices(VertexTransform *, const NJS_MATRIX *);
void njCnkTransformVNNFVertices(VertexTransform *, const NJS_MATRIX *, u8);

void gjSetChunkDiffuseMaterial(u32 command,const s16 *words);
void gjSetChunkBlendFlags(s32 flags);
void gjLoadChunkTexture(u32 flags,u32 index);
void gjLoadChunkTextureLayer(u32 flags,u32 index,s32 map);
void SetChunkSolidTev(void);
void SetChunkTexturedTev(void);
void gjSetChunkMultiTextureTev(s32 layers);
void gjSetChunkLightingChannels(u32 materialFlags);
void gjSetChunkBlendMode(u32 flags);
void gjDrawChunkPolygonList(s16 *stream,ChunkVertex *vertices);
void gjSetChunkTexCoordGen(GXTexCoordID coordinate,GXTexGenType type,GXTexGenSrc source,u32 matrix);
s32 gjTransformChunkVertexList(const u32 *chunks,ChunkVertex *vertices);
void gjBeginChunkModelDraw(void);
void gjEndChunkModelDraw(void);
s32 gjDrawChunkModelLists(const NJS_CNK_MODEL *model);
s32 gjDrawChunkModelIfVisible(const NJS_CNK_MODEL *model);
void gjDrawClippedChunkModel(const NJS_CNK_MODEL *model);
void gjDrawChunkObjectTree(const NJS_CNK_OBJECT *object);
void gjDrawChunkNormalStrips(const s16 *stream,ChunkVertex *vertices,u32 count);
void gjEndChunkNormalStrip(void);
void gjEmitChunkNormalStripNormal(f32 x, f32 y, f32 z);
void gjEmitChunkNormalStripPosition(f32 x, f32 y, f32 z);
void gjDrawChunkEnvironmentNormalStrips(const s16 *strips,const ChunkVertex *vertices,u32 packedCounts);
void gjEndChunkEnvironmentNormalStrip(void);
void gjEmitChunkEnvironmentStripNormal(f32 x, f32 y, f32 z);
void gjEmitChunkEnvironmentStripPosition(f32 x, f32 y, f32 z);
void gjDrawChunkTexturedNormalStrips(const s16 *indices,const ChunkVertex *vertices,u32 flags,int highPrecision);
void gjEndChunkTexturedNormalStrip(void);
void gjEmitChunkTexturedNormalStripUV(u16 u, u16 v);
void gjEmitChunkTexturedNormalStripNormal(f32 x, f32 y, f32 z);
void gjEmitChunkTexturedNormalStripPosition(f32 x, f32 y, f32 z);
void gjDrawChunkEnvironmentTexturedStrips(const s16 *stream,ChunkVertex *vertices,u32 count);
void gjEndChunkEnvironmentTexturedStrip(void);
void gjEmitChunkEnvironmentTexturedStripNormal(f32 x, f32 y, f32 z);
void gjEmitChunkEnvironmentTexturedStripPosition(f32 x, f32 y, f32 z);
void njCnkTransformVertexNormalColor(VertexTransform *packet, const NJS_MATRIX *matrix);
void njSetAuxLightColor(f32 x, f32 y, f32 z);
void njSetAuxLightIntensity(f32 nearPlane, f32 farPlane);
s32 njCnkCacheDrawModel(NJS_CNK_MODEL *model);

void njSetChunkVertexBuffer(void *buffer, s32 capacity);
void njRestoreChunkObjectRotation(const NJS_MATRIX *source);
void njTraverseChunkObjectDraw(const NJS_CNK_OBJECT *object,s32 (*draw)(const NJS_CNK_MODEL *));
void njCnkSetDirectLightColor(f32 value0,f32 value1,f32 value2);
void njCnkSetDirectLightIntensity(f32 value0,f32 value1);
/* Scaled/direct model entry is declared by MAIN/scene_draw_api.h. */
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *object,NJS_MOTION_LINK *motion,f32 rate);
void njCnkDrawDirectMotionLink(NJS_CNK_OBJECT *object,NJS_MOTION_LINK *motion,f32 rate);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *object,NJS_MOTION *motion,f32 frame);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *object,NJS_MOTION *motion,f32 frame);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
#endif
