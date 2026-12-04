#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
extern char mission_2p_mission_texture_keys_snowp01_name[8];
extern char mission_2p_mission_texture_keys_snowp02_name[8];
extern char mission_2p_mission_texture_keys_snowp03_name[8];
extern char mission_2p_snow_particle_textures_snowp04_name[8];
extern char mission_2p_snow_particle_textures_snowp05_name[8];
extern char mission_2p_snow_particle_textures_snowp06_name[8];
extern char mission_2p_snow_particle_textures_snowp07_name[8];
extern char mission_2p_snow_particle_textures_snowp08_name[8];
extern NJS_TEXNAME mission_2p_snow_particle_textures_texture_names[8];
extern NJS_TEXLIST mission_2p_snow_particle_textures_texture_list;

char mission_2p_snow_particle_textures_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char mission_2p_snow_particle_textures_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char mission_2p_snow_particle_textures_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char mission_2p_snow_particle_textures_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char mission_2p_snow_particle_textures_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME mission_2p_snow_particle_textures_texture_names[8] = {
#include "assets/stg39D/mission_2p_snow_particle_textures_texture_names.inc"
    { mission_2p_snow_particle_textures_texture_names_fields_0(mission_2p_mission_texture_keys_snowp01_name) },
    { mission_2p_snow_particle_textures_texture_names_fields_1(mission_2p_mission_texture_keys_snowp02_name) },
    { mission_2p_snow_particle_textures_texture_names_fields_2(mission_2p_mission_texture_keys_snowp03_name) },
    { mission_2p_snow_particle_textures_texture_names_fields_3(mission_2p_snow_particle_textures_snowp04_name) },
    { mission_2p_snow_particle_textures_texture_names_fields_4(mission_2p_snow_particle_textures_snowp05_name) },
    { mission_2p_snow_particle_textures_texture_names_fields_5(mission_2p_snow_particle_textures_snowp06_name) },
    { mission_2p_snow_particle_textures_texture_names_fields_6(mission_2p_snow_particle_textures_snowp07_name) },
    { mission_2p_snow_particle_textures_texture_names_fields_7(mission_2p_snow_particle_textures_snowp08_name) },
};

NJS_TEXLIST mission_2p_snow_particle_textures_texture_list = {
#include "assets/stg39D/mission_2p_snow_particle_textures_texture_list.inc"
    mission_2p_snow_particle_textures_texture_list_fields_0(mission_2p_snow_particle_textures_texture_names)
};

#include "assets/stg39D/snow_particle.inc"
