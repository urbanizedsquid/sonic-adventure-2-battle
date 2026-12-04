#ifdef STAGE_44_SPINNING_PARTICLE_AND_ACTIVATION_TRAIL_BINDINGS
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
#include <OBJECT/chunk_geometry.h>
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
extern char mad_space_scene_tsuchi_yama_texture_name[12];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_05[1];
extern NJS_TEXLIST MadSpaceSceneTextureList_05;

char mad_space_scene_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME mad_space_scene_texture_descriptors_05[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_05.inc"
    { mad_space_scene_texture_descriptors_05_fields_0(mad_space_scene_tsuchi_yama_texture_name) },
};

NJS_TEXLIST MadSpaceSceneTextureList_05 = {
#include "assets/stg44D/MadSpaceSceneTextureList_05.inc"
    MadSpaceSceneTextureList_05_fields_0(mad_space_scene_texture_descriptors_05)
};
#endif

#ifdef STAGE_52_SPINNING_PARTICLE_AND_ACTIVATION_TRAIL_BINDINGS
#include "samt/core.h"

#include "samt/ninja/njtexture.h"

char short_city_2p_tsuchi_yama_texture_names_tsuchi_yama_name[] __attribute__((aligned(4))) = "tsuchi_yama";
NJS_TEXNAME short_city_2p_tsuchi_yama_texture_texture_names[1] = {
#include "assets/stg52D/short_city_2p_tsuchi_yama_texture_texture_names.inc"
    { short_city_2p_tsuchi_yama_texture_texture_names_fields_0(short_city_2p_tsuchi_yama_texture_names_tsuchi_yama_name) },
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

extern NJS_TEXNAME short_city_2p_tsuchi_yama_texture_texture_names[1];
extern NJS_TEXLIST short_city_2p_tsuchi_yama_texture_texture_list;

NJS_TEXLIST short_city_2p_tsuchi_yama_texture_texture_list = {
#include "assets/stg52D/short_city_2p_tsuchi_yama_texture_texture_list.inc"
    short_city_2p_tsuchi_yama_texture_texture_list_fields_0(short_city_2p_tsuchi_yama_texture_texture_names)
};

#define MadSpaceSpinningParticleAndActivationTrailGcFloatPhaseInitial downtown_race_spinning_particle_and_activation_trail_gc_float_phase_initial
#define mad_space_spinning_particle_and_activation_trail_sikake_37_32_texture_name stg52_sikake_37_32_name
#define MadSpaceSpinningParticleAndActivationTrailTextureNames downtown_race_spinning_particle_and_activation_trail_texture_names
#define MadSpaceSceneTextureList_05 short_city_2p_tsuchi_yama_texture_texture_list
#endif

#include "src/STAGE/shared/assets/spinning_particle_and_activation_trail.inc"

#ifdef STAGE_52_SPINNING_PARTICLE_AND_ACTIVATION_TRAIL_BINDINGS

char StageArchiveExtension[] __attribute__((aligned(4))) = ".prs";
#endif
