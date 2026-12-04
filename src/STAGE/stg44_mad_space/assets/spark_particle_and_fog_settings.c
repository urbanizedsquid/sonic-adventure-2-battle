#include "assets/stg44D/spark_particle_and_fog_settings_part_02.inc"

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njmath.h"
#include <stddef.h>
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "OBJECT/fog_data_gc.h"
#include "string.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_TEXLIST stageSparkParticleTextureList;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1,&stageSparkParticleTextureList,0,4,0.07f,0.98f,-0.01f,0.005f,
    SparkParticleUpdate,40000.0f,NULL,0,NULL,NULL
};

u32 FogGCDensityModes[6]={
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12]= {
ASSET_FogGCExecutorName
};

char stg44_fogtask_man_exec_name[15] __attribute__((aligned(4))) = "FogtaskManExec";

#include "samt/core.h"

char mad_space_scene_lens01_texture_name[7] __attribute__((aligned(8))) = "lens01";

#include "assets/stg44D/spark_particle_and_fog_settings.inc"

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
typedef struct {Sint32 axis[3];} StageAxisMap;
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mad_space_scene_lens01_texture_name[7];
extern char mad_space_scene_lens02_texture_name[7];
extern char mad_space_scene_lens03_texture_name[7];
extern char mad_space_scene_lens04_texture_name[7];
extern char mad_space_scene_lens05_texture_name[7];
extern char mad_space_scene_lens06_texture_name[7];
extern char mad_space_scene_lens07_texture_name[7];
extern char mad_space_scene_panlight_texture_name[9];
extern NJS_TEXNAME MadSpaceSceneTextureNames_02[8];
extern NJS_TEXLIST gLensTextureList;

char mad_space_scene_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char mad_space_scene_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char mad_space_scene_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char mad_space_scene_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char mad_space_scene_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char mad_space_scene_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char mad_space_scene_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME MadSpaceSceneTextureNames_02[8] = {
#include "assets/stg44D/MadSpaceSceneTextureNames_02.inc"
    { MadSpaceSceneTextureNames_02_fields_0(mad_space_scene_lens01_texture_name) },
    { MadSpaceSceneTextureNames_02_fields_1(mad_space_scene_lens02_texture_name) },
    { MadSpaceSceneTextureNames_02_fields_2(mad_space_scene_lens03_texture_name) },
    { MadSpaceSceneTextureNames_02_fields_3(mad_space_scene_lens04_texture_name) },
    { MadSpaceSceneTextureNames_02_fields_4(mad_space_scene_lens05_texture_name) },
    { MadSpaceSceneTextureNames_02_fields_5(mad_space_scene_lens06_texture_name) },
    { MadSpaceSceneTextureNames_02_fields_6(mad_space_scene_lens07_texture_name) },
    { MadSpaceSceneTextureNames_02_fields_7(mad_space_scene_panlight_texture_name) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg44D/gLensTextureList.inc"
    gLensTextureList_fields_0(MadSpaceSceneTextureNames_02)
};

#include "samt/ninja/njdraw.h"

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);

NJS_TEXANIM MadSpaceSceneTextureAnimationValues[8] = {
ASSET_MadSpaceSceneTextureAnimationValues
};

NJS_SPRITE gLensSprite = {
#include "assets/stg44D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, MadSpaceSceneTextureAnimationValues)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

#include "samt/sonic/task.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/c_colli.h"

typedef struct GC_FLUTTER_PARTICLE GC_FLUTTER_PARTICLE;
typedef struct GC_FLUTTER_STYLE GC_FLUTTER_STYLE;
/* 80032BE0..80032C54 copies this 60-byte template into the allocation;
   freeNext at +0x3C belongs only to the live 64-byte particle. */
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLUTTER_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_FLUTTER_INITIAL;

extern NJS_TEXLIST MadSpaceSceneTextureList_07;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern GC_FLUTTER_INITIAL MadSpaceSceneGcFlutterInitial;

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 MadSpaceSceneUnsignedWordValues[2] __attribute__((aligned(8))) = {
ASSET_MadSpaceSceneUnsignedWordValues
};

f32 RingSeedDrag =
ASSET_RingSeedDrag
;

f32 RingSeedBounce =
ASSET_RingSeedBounce
;

f32 RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLUTTER_INITIAL MadSpaceSceneGcFlutterInitial = {
#include "assets/stg44D/MadSpaceSceneGcFlutterInitial.inc"
    MadSpaceSceneGcFlutterInitial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    2,&MadSpaceSceneTextureList_07,0,8,0.11f,0.98f,0.0065f,0.03f,
    FlutterParticleUpdateFading,75000.0f,&MadSpaceSceneGcFlutterInitial,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    2,&MadSpaceSceneTextureList_07,0,8,0.06f,0.98f,-0.001f,0.05f,
    FlutterParticleUpdate,22500.0f,&MadSpaceSceneGcFlutterInitial,0,NULL,NULL
};

CCL_INFO collisionSphereInfo __attribute__((aligned(8))) = {
ASSET_collisionSphereInfo
};

CCL_INFO collisionCylinderInfo = {
ASSET_collisionCylinderInfo
};

CCL_INFO collisionRectangleInfo = {
ASSET_collisionRectangleInfo
};

CCL_INFO collisionWallInfo = {
ASSET_collisionWallInfo
};

CCL_INFO collisionWallCircleInfo = {
ASSET_collisionWallCircleInfo
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_TEXLIST RingGroupTextures;
extern char mad_space_ring_texture_definitions_ring01_texture_name[7];
extern char mad_space_ring_texture_definitions_ring02_texture_name[7];
extern char mad_space_ring_texture_definitions_ring03_texture_name[7];
extern char mad_space_ring_texture_definitions_ring04_texture_name[7];
extern char mad_space_ring_texture_definitions_ring05_texture_name[7];
extern char mad_space_ring_texture_definitions_ring06_texture_name[7];
extern char mad_space_ring_texture_definitions_ring07_texture_name[7];
extern char mad_space_ring_texture_definitions_ring08_texture_name[7];
extern NJS_TEXNAME MadSpaceRingTextureDefinitionsTextureNames[8];

char mad_space_ring_texture_definitions_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char mad_space_ring_texture_definitions_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char mad_space_ring_texture_definitions_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char mad_space_ring_texture_definitions_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char mad_space_ring_texture_definitions_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char mad_space_ring_texture_definitions_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char mad_space_ring_texture_definitions_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char mad_space_ring_texture_definitions_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME MadSpaceRingTextureDefinitionsTextureNames[8] = {
#include "assets/stg44D/MadSpaceRingTextureDefinitionsTextureNames.inc"
    { MadSpaceRingTextureDefinitionsTextureNames_fields_0(mad_space_ring_texture_definitions_ring01_texture_name) },
    { MadSpaceRingTextureDefinitionsTextureNames_fields_1(mad_space_ring_texture_definitions_ring02_texture_name) },
    { MadSpaceRingTextureDefinitionsTextureNames_fields_2(mad_space_ring_texture_definitions_ring03_texture_name) },
    { MadSpaceRingTextureDefinitionsTextureNames_fields_3(mad_space_ring_texture_definitions_ring04_texture_name) },
    { MadSpaceRingTextureDefinitionsTextureNames_fields_4(mad_space_ring_texture_definitions_ring05_texture_name) },
    { MadSpaceRingTextureDefinitionsTextureNames_fields_5(mad_space_ring_texture_definitions_ring06_texture_name) },
    { MadSpaceRingTextureDefinitionsTextureNames_fields_6(mad_space_ring_texture_definitions_ring07_texture_name) },
    { MadSpaceRingTextureDefinitionsTextureNames_fields_7(mad_space_ring_texture_definitions_ring08_texture_name) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg44D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(MadSpaceRingTextureDefinitionsTextureNames)
};
