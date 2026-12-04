/** City Escape's shared swinging launcher and its placement bindings. */
#include "assets/stg13D/city_escape_stage_ginja_mesh.inc"

#include "assets/stg13D/city_escape_stage_resource_bytes_bank.inc"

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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern GJS_ARRAY city_escape_stage_vertex_arrays[3];
extern GJS_MATERIAL city_escape_stage_ginja_materials[7];
extern Uint8 city_escape_stage_resource_bytes_bank[64];
extern GJS_MESHSET city_escape_stage_ginja_mesh_sets[1];
extern GJS_MODEL cityescape_swing_launcher_ginja_model;

#define GX_INDEX11(v0,v1) v0,v1
Uint8 city_escape_stage_resource_bytes_bank[64] __attribute__((aligned(32))) = {
ASSET_city_escape_stage_resource_bytes_bank
};

GJS_MESHSET city_escape_stage_ginja_mesh_sets[1] = {
#include "assets/stg13D/city_escape_stage_ginja_mesh_sets.inc"
    { city_escape_stage_ginja_mesh_sets_fields_0(city_escape_stage_ginja_materials, city_escape_stage_resource_bytes_bank) },
};

GJS_MODEL cityescape_swing_launcher_ginja_model = {
#include "assets/stg13D/shared_data100_13_b1_c0_ginja_models_copy.inc"
    shared_data100_13_b1_c0_ginja_models_copy_fields_0(city_escape_stage_vertex_arrays, NULL, NULL, city_escape_stage_ginja_mesh_sets)
};

#include <samt/sonic/light.h>

LIGHT shared_swing_launcher_light_records = {
ASSET_shared_swing_launcher_light_records
};
NJS_TEXLIST *city_escape_stage_texture_list_table[1] = { NULL };

#include "assets/stg13D/swing_launcher.inc"
