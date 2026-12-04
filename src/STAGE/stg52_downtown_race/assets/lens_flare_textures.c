#include "assets/stg52D/lens_flare_textures.inc"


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

extern char shared_lens_flare_texture_name_lens01[7];
extern char shared_lens_flare_texture_name_lens02[7];
extern char shared_lens_flare_texture_name_lens03[7];
extern char shared_lens_flare_texture_name_lens04[7];
extern char shared_lens_flare_texture_name_lens05[7];
extern char shared_lens_flare_texture_name_lens06[7];
extern char shared_lens_flare_texture_name_lens07[7];
extern char shared_lens_flare_texture_name_panlight[9];
extern NJS_TEXNAME shared_lens_flare_texture_name_table[8];
extern NJS_TEXLIST gLensTextureList;

char shared_lens_flare_texture_name_lens01[7] __attribute__((aligned(4))) = "lens01";

char shared_lens_flare_texture_name_lens02[7] __attribute__((aligned(4))) = "lens02";

char shared_lens_flare_texture_name_lens03[7] __attribute__((aligned(4))) = "lens03";

char shared_lens_flare_texture_name_lens04[7] __attribute__((aligned(4))) = "lens04";

char shared_lens_flare_texture_name_lens05[7] __attribute__((aligned(4))) = "lens05";

char shared_lens_flare_texture_name_lens06[7] __attribute__((aligned(4))) = "lens06";

char shared_lens_flare_texture_name_lens07[7] __attribute__((aligned(4))) = "lens07";

char shared_lens_flare_texture_name_panlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME shared_lens_flare_texture_name_table[8] = {
#include "assets/stg38D/shared_lens_flare_textures_texture_names_copy_1.inc"
    { shared_lens_flare_textures_texture_names_copy_1_fields_0(shared_lens_flare_texture_name_lens01) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_1(shared_lens_flare_texture_name_lens02) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_2(shared_lens_flare_texture_name_lens03) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_3(shared_lens_flare_texture_name_lens04) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_4(shared_lens_flare_texture_name_lens05) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_5(shared_lens_flare_texture_name_lens06) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_6(shared_lens_flare_texture_name_lens07) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_7(shared_lens_flare_texture_name_panlight) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg38D/gLensTextureList.inc"
    gLensTextureList_fields_0(shared_lens_flare_texture_name_table)
};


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
#include "samt/ninja/njdraw.h"

#include "samt/sonic/task.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/c_colli.h"


typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;

typedef struct GC_FLUTTER_PARTICLE GC_FLUTTER_PARTICLE;

typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLUTTER_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_FLUTTER_INITIAL;

extern NJS_TEXLIST gLensTextureList;
extern char mad_space_scene_lens01_texture_name[7];
extern char mad_space_scene_lens02_texture_name[7];
extern char mad_space_scene_lens03_texture_name[7];
extern char mad_space_scene_lens04_texture_name[7];
extern char mad_space_scene_lens05_texture_name[7];
extern char mad_space_scene_lens06_texture_name[7];
extern char mad_space_scene_lens07_texture_name[7];
extern char mad_space_scene_panlight_texture_name[9];
extern NJS_TEXLIST DustTextureList;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern GC_FLUTTER_INITIAL short_city_2p_lens_flare_textures_gc_flutter_initial;

NJS_TEXANIM short_city_2p_lens_flare_textures_texture_animation_values[8] = {
ASSET_short_city_2p_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg52D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, short_city_2p_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 downtown_race_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_52_data_17C0B0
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

GC_FLUTTER_INITIAL short_city_2p_lens_flare_textures_gc_flutter_initial = {
#include "assets/stg52D/short_city_2p_lens_flare_textures_gc_flutter_initial.inc"
    short_city_2p_lens_flare_textures_gc_flutter_initial_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    2,&DustTextureList,0,8,0.11f,0.98f,0.0065f,0.03f,
    FlutterParticleUpdateFading,75000.0f,&short_city_2p_lens_flare_textures_gc_flutter_initial,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    2,&DustTextureList,0,8,0.06f,0.98f,-0.001f,0.05f,
    FlutterParticleUpdate,22500.0f,&short_city_2p_lens_flare_textures_gc_flutter_initial,0,NULL,NULL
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


#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_records.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char stg52_ring01_name[7];
extern char stg52_ring02_name[7];
extern char stg52_ring03_name[7];
extern char stg52_ring04_name[7];
extern char stg52_ring05_name[7];
extern char stg52_ring06_name[7];
extern char stg52_ring07_name[7];
extern char stg52_ring08_name[7];
extern NJS_TEXNAME stg52_ring_group_textures_pointer_table[8];
extern NJS_TEXLIST RingGroupTextures;

char stg52_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char stg52_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char stg52_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char stg52_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char stg52_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char stg52_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char stg52_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char stg52_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME stg52_ring_group_textures_pointer_table[8] = {
#include "assets/Boss_Last2D/shared_assets_100_a88_texture_names_copy.inc"
    { shared_assets_100_a88_texture_names_copy_fields_0(stg52_ring01_name) },
    { shared_assets_100_a88_texture_names_copy_fields_1(stg52_ring02_name) },
    { shared_assets_100_a88_texture_names_copy_fields_2(stg52_ring03_name) },
    { shared_assets_100_a88_texture_names_copy_fields_3(stg52_ring04_name) },
    { shared_assets_100_a88_texture_names_copy_fields_4(stg52_ring05_name) },
    { shared_assets_100_a88_texture_names_copy_fields_5(stg52_ring06_name) },
    { shared_assets_100_a88_texture_names_copy_fields_6(stg52_ring07_name) },
    { shared_assets_100_a88_texture_names_copy_fields_7(stg52_ring08_name) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/Boss_Last2D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(stg52_ring_group_textures_pointer_table)
};
