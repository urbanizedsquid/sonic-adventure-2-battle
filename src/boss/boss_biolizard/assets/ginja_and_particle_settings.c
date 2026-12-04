#include "assets/boss_hotshotD/ginja_and_particle_settings.inc"
#include "assets/boss_last1D/ginja_and_particle_settings.inc"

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
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef char CheckSize_CnkNormalStream50[(sizeof(CnkNormalStream50)==1212)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
extern char bouncingSwitchSikake01128TextureName[14];
extern NJS_TEXNAME bouncingSwitchDrawTextureNames[1];
#include <common/bouncing_switch.h>
extern Sint16 bouncingSwitchDetailPolygonCommands[96];
extern CnkNormalStream9 bouncingSwitchDetailNormalVertices;

extern Sint16 BouncingSwitchPulsingChunkModel_polygon_list[616];
extern CnkNormalStream50 bouncing_switch_pulsing_chunk_model_vertices;

extern Sint16 BouncingSwitchBaseChunkModel_polygon_list[224];
extern CnkNormalStream24 bouncing_switch_base_chunk_model_vertices;

char bouncingSwitchSikake01128TextureName[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME bouncingSwitchDrawTextureNames[1] = {
#include "assets/boss_hotshotD/shared_data100_eaa00_texture_names.inc"
    { shared_data100_eaa00_texture_names_fields_0(bouncingSwitchSikake01128TextureName) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/boss_hotshotD/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(bouncingSwitchDrawTextureNames)
};

Sint16 bouncingSwitchDetailPolygonCommands[96] = {
ASSET_ginja_and_particle_settings_polygon_list_1
};

CnkNormalStream9 bouncingSwitchDetailNormalVertices = {
ASSET_ginja_and_particle_settings_vertex_commands_1
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/boss_hotshotD/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&bouncingSwitchDetailNormalVertices, bouncingSwitchDetailPolygonCommands)
};

Sint16 BouncingSwitchPulsingChunkModel_polygon_list[616] = {
ASSET_ginja_and_particle_settings_polygon_list_2
};

CnkNormalStream50 bouncing_switch_pulsing_chunk_model_vertices = {
ASSET_ginja_and_particle_settings_vertex_commands_2
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/boss_hotshotD/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&bouncing_switch_pulsing_chunk_model_vertices, BouncingSwitchPulsingChunkModel_polygon_list)
};

Sint16 BouncingSwitchBaseChunkModel_polygon_list[224] = {
ASSET_ginja_and_particle_settings_polygon_list_3
};

CnkNormalStream24 bouncing_switch_base_chunk_model_vertices = {
ASSET_ginja_and_particle_settings_vertex_commands_3
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/boss_hotshotD/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&bouncing_switch_base_chunk_model_vertices, BouncingSwitchBaseChunkModel_polygon_list)
};
