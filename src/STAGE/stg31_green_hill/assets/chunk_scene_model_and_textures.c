#include "assets/stg10D/expanding_projectile_polygon_commands.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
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
extern Sint16 expandingProjectileStartPolygonCommands[100];

/* Original stg10D .data0x1A6160: polygons */
Sint16 expandingProjectileStartPolygonCommands[100] = {
ASSET_expanding_projectile_polygon_commands_polygon_stream
};

#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "assets/stg31D/chunk_scene_model_and_textures.inc"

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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
extern Sint16 expandingProjectileStartPolygonCommands[100];
extern CnkDiffuseStream24 green_hill_chunk_scene_model_vertices;
extern NJS_CNK_MODEL green_hill_chunk_scene_model_model;
extern char green_hill_chunk_enemy5_name[7];
extern NJS_TEXNAME green_hill_chunk_scene_model_texture_names[1];
extern NJS_TEXLIST ExpandingProjectileTextures;

CnkDiffuseStream24 green_hill_chunk_scene_model_vertices = {
ASSET_green_hill_chunk_scene_model_vertices
};

NJS_CNK_MODEL green_hill_chunk_scene_model_model = {
#include "assets/stg31D/green_hill_chunk_scene_model_model.inc"
    green_hill_chunk_scene_model_model_fields_0((Sint32*)&green_hill_chunk_scene_model_vertices, expandingProjectileStartPolygonCommands)
};

char green_hill_chunk_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME green_hill_chunk_scene_model_texture_names[1] = {
#include "assets/stg31D/green_hill_chunk_scene_model_texture_names.inc"
    { green_hill_chunk_scene_model_texture_names_fields_0(green_hill_chunk_enemy5_name) },
};

NJS_TEXLIST ExpandingProjectileTextures = {
#include "assets/stg31D/ExpandingProjectileTextures.inc"
    ExpandingProjectileTextures_fields_0(green_hill_chunk_scene_model_texture_names)
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO green_hill_chunk_scene_model_collision_shapes[1] = {
ASSET_green_hill_chunk_scene_model_collision_shapes
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char ExpandingProjectileArchive[9] __attribute__((aligned(4))) = "E_LASTEX";

char ExpandingProjectileTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char ExpandingProjectileTaskName[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

#include "assets/stg31D/greenhillbillboardtexturenamestextureanimation.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njdraw.h"

char green_hill_billboard_texture_names_st_c20_texture_name[7] __attribute__((aligned(4))) = "st_c20";
NJS_TEXNAME GreenHillBillboardTextureNamesTextureNames[1] = {
#include "assets/stg31D/GreenHillBillboardTextureNamesTextureNames.inc"
    { GreenHillBillboardTextureNamesTextureNames_fields_0(green_hill_billboard_texture_names_st_c20_texture_name) },
};
NJS_TEXLIST BillboardTextures = {
#include "assets/stg31D/BillboardTextures.inc"
    BillboardTextures_fields_0(GreenHillBillboardTextureNamesTextureNames)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM GreenHillBillboardTextureNamesTextureAnimation = {
ASSET_GreenHillBillboardTextureNamesTextureAnimation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg31D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &GreenHillBillboardTextureNamesTextureAnimation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";
