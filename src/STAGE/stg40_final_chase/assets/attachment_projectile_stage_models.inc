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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {
    Sint32 axis[3];
} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkStreamNormalVertex;
typedef char CheckSize_CnkStreamNormalVertex[(sizeof(CnkStreamNormalVertex) == 24) ? 1 : -1];
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamNormalVertex vertices0[32];
    Uint32 end;
} CnkPackedNormal32Stream;
typedef char CheckSize_CnkPackedNormal32Stream[(sizeof(CnkPackedNormal32Stream) == 780) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkStreamDiffuseVertex;
typedef char CheckSize_CnkStreamDiffuseVertex[(sizeof(CnkStreamDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamDiffuseVertex vertices0[42];
    Uint32 end;
} CnkPackedDiffuse42Stream;
typedef char CheckSize_CnkPackedDiffuse42Stream[(sizeof(CnkPackedDiffuse42Stream) == 684) ? 1 : -1];
extern Sint16 final_chase_attachment_gc_collapse_model_polygon_stream[292];
extern CnkPackedNormal32Stream final_chase_attachment_flight_and_uv_vertices_02;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 FinalChaseAttachmentProjectileSignedShortValues[358];
extern CnkPackedDiffuse42Stream FinalChaseAttachmentProjectileVertices;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg40D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0(
        (Sint32 *)&final_chase_attachment_flight_and_uv_vertices_02,
        final_chase_attachment_gc_collapse_model_polygon_stream)};

Sint16 FinalChaseAttachmentProjectileSignedShortValues[358] = {
    ASSET_FinalChaseAttachmentProjectileSignedShortValues};

CnkPackedDiffuse42Stream FinalChaseAttachmentProjectileVertices = {
    ASSET_FinalChaseAttachmentProjectileVertices};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg40D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32 *)&FinalChaseAttachmentProjectileVertices,
                                       FinalChaseAttachmentProjectileSignedShortValues)};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO AttachmentGCCollision[1] = {ASSET_AttachmentGCCollision};

#include <OBJECT/attachment_projectile_gc_local.h>

task *AttachmentGCCacheTask;

#include "assets/stg40D/attachment_projectile_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char final_chase_attachment_projectile_jet1_name[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME final_chase_attachment_projectile_texture_names_01[1] = {
#include "assets/stg40D/final_chase_attachment_projectile_texture_names_01.inc"
    {final_chase_attachment_projectile_texture_names_01_fields_0(
        final_chase_attachment_projectile_jet1_name)},
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg40D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(final_chase_attachment_projectile_texture_names_01)};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char final_chase_attachment_projectile_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME final_chase_attachment_projectile_texture_names_02[1] = {
#include "assets/stg40D/final_chase_attachment_projectile_texture_names_02.inc"
    {final_chase_attachment_projectile_texture_names_02_fields_0(
        final_chase_attachment_projectile_enemy5_name)},
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg40D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(final_chase_attachment_projectile_texture_names_02)};

Sint16 final_chase_bullet_gc_model_polygons[84] = {
    ASSET_lbl_40_data_C4184};

CnkDiffuseStream13 final_chase_attachment_projectile_vertices = {
    ASSET_final_chase_attachment_projectile_vertices};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg40D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&final_chase_attachment_projectile_vertices,
                           final_chase_bullet_gc_model_polygons)};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg40D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)};

#include "assets/stg40D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);
extern NJS_CNK_MODEL BulletGCTrailModel;
extern Sint16 final_chase_enemy_laser_draw_flight_model_polygon_stream[170];
extern CnkDiffuseStream15 enemy_laser_draw_flight_model_vertices;
extern NJS_CNK_MODEL enemy_laser_draw_flight_model;

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg40D/Bul/letGCTrailObject.inc"
    letGCTrailObject_fields_0(&BulletGCTrailModel)};

CCL_INFO BulletGCCollision = {ASSET_BulletGCCollision};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

Sint16 final_chase_enemy_laser_draw_flight_model_polygon_stream[170]
    __attribute__((aligned(8))) = {ASSET_lbl_40_data_C44D8};

CnkDiffuseStream15 enemy_laser_draw_flight_model_vertices = {ASSET_lbl_40_data_C462C};

NJS_CNK_MODEL enemy_laser_draw_flight_model = {
#include "assets/stg40D/shared_expanding_projectile_models_chunk_models_copy_2.inc"
    shared_expanding_projectile_models_chunk_models_copy_2_fields_0(
        (Sint32 *)&enemy_laser_draw_flight_model_vertices, final_chase_enemy_laser_draw_flight_model_polygon_stream)};

#include "assets/stg40D/attachment_projectile_resources_collision.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_chase_shared_attachment_projectile_model_polygons[100];

/* Original stg40D .data0xC4740: polygons */
Sint16 final_chase_shared_attachment_projectile_model_polygons[100] = {
    ASSET_attachment_projectile_resources_collision_signed};

#include "samt/ninja/njtexture.h"

size_assert(CnkDiffuseVertex, 16);

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/njdraw.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

CnkDiffuseStream24 shared_attachment_projectile_model_vertices = {
    ASSET_attachment_projectile_resources_collision_vertex_stream};

NJS_CNK_MODEL shared_attachment_projectile_model = {
#include "assets/stg40D/shared_data/semantic_remaining_000_c4740_000_c4808_chunk_models_copy.inc"
    semantic_remaining_000_c4740_000_c4808_chunk_models_copy_fields_0(
        (Sint32 *)&shared_attachment_projectile_model_vertices,
        final_chase_shared_attachment_projectile_model_polygons)};

char final_chase_enemy5_text[7]
    __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME shared_attachment_projectile_texture_names[1] = {
    {final_chase_enemy5_text, 0x0u, 0x0u}};

NJS_TEXLIST shared_attachment_projectile_texture_list = {
    shared_attachment_projectile_texture_names, 1};

CCL_INFO shared_attachment_projectile_collision_shapes[1] = {
    ASSET_attachment_projectile_resources_collision_collision};

char shared_expanding_projectile_resources_e_lastex_text_1[9] __attribute__((aligned(4))) =
    "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_2[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_2[19]
    __attribute__((aligned(4))) = "EnemyLaserExecutor";

char final_chase_st_c20_texture_name[7]
    __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME final_chase_billboard_textures_texture_names[1] = {
    {final_chase_st_c20_texture_name, NJD_TEXATTR_TYPE_FILE, 0},
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg40D/BillboardTextures.inc"
    BillboardTextures_fields_0(
        final_chase_billboard_textures_texture_names)};

char final_chase_enemy_light_ptcl_draw_exec_text[23]
    __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM finalchase_attachment_projectile_data = {
    ASSET_attachment_projectile_resources_collision_texture};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg40D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(
        &BillboardTextures,
        &finalchase_attachment_projectile_data)};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
