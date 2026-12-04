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
#include "OBJECT/chunk_geometry.h"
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
extern char mission_2p_randomized_particle_textures_splash_a01_name[11];
extern char mission_2p_randomized_particle_textures_splash_a02_name[11];
extern char mission_2p_randomized_particle_textures_splash_a03_name[11];
extern char mission_2p_randomized_particle_textures_splash_a04_name[11];
extern char mission_2p_randomized_particle_textures_splash_a05_name[11];
extern char mission_2p_randomized_particle_textures_splash_a06_name[11];
extern char mission_2p_randomized_particle_textures_splash_a07_name[11];
extern char mission_2p_randomized_particle_textures_splash_a08_name[11];
extern NJS_TEXNAME mission_2p_randomized_particle_textures_texture_names[8];
extern NJS_TEXLIST mission_2p_randomized_particle_textures_texture_list;

char mission_2p_randomized_particle_textures_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char mission_2p_randomized_particle_textures_splash_a02_name[11] __attribute__((aligned(4))) = "splash_a02";

char mission_2p_randomized_particle_textures_splash_a03_name[11] __attribute__((aligned(4))) = "splash_a03";

char mission_2p_randomized_particle_textures_splash_a04_name[11] __attribute__((aligned(4))) = "splash_a04";

char mission_2p_randomized_particle_textures_splash_a05_name[11] __attribute__((aligned(4))) = "splash_a05";

char mission_2p_randomized_particle_textures_splash_a06_name[11] __attribute__((aligned(4))) = "splash_a06";

char mission_2p_randomized_particle_textures_splash_a07_name[11] __attribute__((aligned(4))) = "splash_a07";

char mission_2p_randomized_particle_textures_splash_a08_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME mission_2p_randomized_particle_textures_texture_names[8] = {
#include "assets/stg39D/mission_2p_randomized_particle_textures_texture_names.inc"
    { mission_2p_randomized_particle_textures_texture_names_fields_0(mission_2p_randomized_particle_textures_splash_a01_name) },
    { mission_2p_randomized_particle_textures_texture_names_fields_1(mission_2p_randomized_particle_textures_splash_a02_name) },
    { mission_2p_randomized_particle_textures_texture_names_fields_2(mission_2p_randomized_particle_textures_splash_a03_name) },
    { mission_2p_randomized_particle_textures_texture_names_fields_3(mission_2p_randomized_particle_textures_splash_a04_name) },
    { mission_2p_randomized_particle_textures_texture_names_fields_4(mission_2p_randomized_particle_textures_splash_a05_name) },
    { mission_2p_randomized_particle_textures_texture_names_fields_5(mission_2p_randomized_particle_textures_splash_a06_name) },
    { mission_2p_randomized_particle_textures_texture_names_fields_6(mission_2p_randomized_particle_textures_splash_a07_name) },
    { mission_2p_randomized_particle_textures_texture_names_fields_7(mission_2p_randomized_particle_textures_splash_a08_name) },
};

NJS_TEXLIST mission_2p_randomized_particle_textures_texture_list = {
#include "assets/stg39D/mission_2p_randomized_particle_textures_texture_list.inc"
    mission_2p_randomized_particle_textures_texture_list_fields_0(mission_2p_randomized_particle_textures_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &mission_2p_randomized_particle_textures_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg39D/randomized_particle_textures.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mission_2p_small_particle_texture_list_p_exp_name[6];
extern NJS_TEXNAME mission_2p_small_particle_texture_list_texture_names_01[1];
extern NJS_TEXLIST six_point_texture_list;

char mission_2p_small_particle_texture_list_p_exp_name[6] __attribute__((aligned(4))) = "p_exp";

NJS_TEXNAME mission_2p_small_particle_texture_list_texture_names_01[1] = {
#include "assets/stg39D/mission_2p_small_particle_texture_list_texture_names_01.inc"
    { mission_2p_small_particle_texture_list_texture_names_01_fields_0(mission_2p_small_particle_texture_list_p_exp_name) },
};

NJS_TEXLIST six_point_texture_list = {
#include "assets/stg39D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(mission_2p_small_particle_texture_list_texture_names_01)
};

f32 six_point_drag =
ASSET_six_point_drag
;

f32 six_point_bounce =
ASSET_six_point_bounce
;

f32 six_point_gravity =
ASSET_six_point_gravity
;

f32 six_point_size =
ASSET_six_point_size
;

char six_point_name[12] __attribute__((aligned(4))) = "SpSparkExec";

char mission_2p_small_particle_texture_list_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME mission_2p_small_particle_texture_list_texture_names[1] = {
#include "assets/stg39D/mission_2p_small_particle_texture_list_texture_names.inc"
    { mission_2p_small_particle_texture_list_texture_names_fields_0(mission_2p_small_particle_texture_list_tsuchi_yama_name) },
};


NJS_TEXLIST mission_2p_small_particle_texture_list_texture_list = {
#include "assets/stg39D/mission_2p_small_particle_texture_list_texture_list.inc"
    mission_2p_small_particle_texture_list_texture_list_fields_0(mission_2p_small_particle_texture_list_texture_names)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST mission_2p_small_particle_texture_list_texture_list;

GC_FLOAT_PHASE_INITIAL mission_2p_spinning_and_drifting_particle_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &mission_2p_small_particle_texture_list_texture_list, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &mission_2p_spinning_and_drifting_particle_gc_float_phase_initial, 0x0u, NULL, NULL
};

char mission_2p_spinning_and_drifting_particle_sikake_37_32_name[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME mission_2p_spinning_and_drifting_particle_texture_names[1] = {
#include "assets/stg39D/mission_2p_spinning_and_drifting_particle_texture_names.inc"
    { mission_2p_spinning_and_drifting_particle_texture_names_fields_0(mission_2p_spinning_and_drifting_particle_sikake_37_32_name) },
};

NJS_TEXLIST mission_2p_spinning_and_drifting_particle_texture_list = {
#include "assets/stg39D/mission_2p_spinning_and_drifting_particle_texture_list.inc"
    mission_2p_spinning_and_drifting_particle_texture_list_fields_0(mission_2p_spinning_and_drifting_particle_texture_names)
};

#include <stddef.h>

s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &mission_2p_spinning_and_drifting_particle_texture_list, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
