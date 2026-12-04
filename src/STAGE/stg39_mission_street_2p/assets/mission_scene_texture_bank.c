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
extern char mission_2p_mission_roketthrust01_name[14];
extern char mission_2p_mission_roketthrust02_name[14];
extern char mission_2p_mission_roketthrust03_name[14];
extern char mission_2p_mission_roketthrust04_name[14];
extern char mission_2p_mission_roketthrust05_name[14];
extern char mission_2p_mission_roketthrust06_name[14];
extern char mission_2p_mission_roketthrust07_name[14];
extern char mission_2p_mission_roketthrust08_name[14];
extern NJS_TEXNAME mission_2p_mission_scene_texture_bank_texture_names[8];
extern NJS_TEXLIST mission_2p_mission_scene_texture_bank_texture_list;

char mission_2p_mission_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char mission_2p_mission_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char mission_2p_mission_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char mission_2p_mission_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char mission_2p_mission_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char mission_2p_mission_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char mission_2p_mission_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char mission_2p_mission_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME mission_2p_mission_scene_texture_bank_texture_names[8] = {
#include "assets/stg39D/mission_2p_mission_scene_texture_bank_texture_names.inc"
    { mission_2p_mission_scene_texture_bank_texture_names_fields_0(mission_2p_mission_roketthrust01_name) },
    { mission_2p_mission_scene_texture_bank_texture_names_fields_1(mission_2p_mission_roketthrust02_name) },
    { mission_2p_mission_scene_texture_bank_texture_names_fields_2(mission_2p_mission_roketthrust03_name) },
    { mission_2p_mission_scene_texture_bank_texture_names_fields_3(mission_2p_mission_roketthrust04_name) },
    { mission_2p_mission_scene_texture_bank_texture_names_fields_4(mission_2p_mission_roketthrust05_name) },
    { mission_2p_mission_scene_texture_bank_texture_names_fields_5(mission_2p_mission_roketthrust06_name) },
    { mission_2p_mission_scene_texture_bank_texture_names_fields_6(mission_2p_mission_roketthrust07_name) },
    { mission_2p_mission_scene_texture_bank_texture_names_fields_7(mission_2p_mission_roketthrust08_name) },
};

NJS_TEXLIST mission_2p_mission_scene_texture_bank_texture_list = {
#include "assets/stg39D/mission_2p_mission_scene_texture_bank_texture_list.inc"
    mission_2p_mission_scene_texture_bank_texture_list_fields_0(mission_2p_mission_scene_texture_bank_texture_names)
};

#include <include/chao/shared/al_particle_gc_local.h>
#include <stddef.h>

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST mission_2p_mission_scene_texture_bank_texture_list;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &mission_2p_mission_scene_texture_bank_texture_list, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &mission_2p_mission_scene_texture_bank_texture_list, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
