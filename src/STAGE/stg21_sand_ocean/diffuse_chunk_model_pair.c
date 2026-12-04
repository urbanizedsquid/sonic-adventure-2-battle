#include "assets/stg21D/diffuse_object_131_ve.inc"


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

#include "OBJECT/chunk_geometry.h"
#include "MAIN/chunk_texture_animation.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[131];
    Uint32 end;
} CnkDiffuseStream131;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream131[(sizeof(CnkDiffuseStream131) == 2108) ? 1 : -1];
extern char sand_ocean_kd_so_gckemuri01_label[17];
extern NJS_TEXNAME sand_ocean_diffuse_object_131_vertices_texture_list_names[1];
#include <STAGE/stg21_sand_ocean/diffuse_chunk_draw_api.h>
extern Sint16 sand_ocean_diffuse_object_131_vertices_chunk_object_model_polygons[950];
extern CnkDiffuseStream131 sand_ocean_diffuse_object_131_vertices_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_object_131_vertices_chunk_object_model;

NJS_TEXNAME sand_ocean_diffuse_object_131_vertices_texture_list_names[1] = {
#include "assets/stg21D/sand_ocean_diffuse_object_131_vertices_texture_list_names.inc"
    { sand_ocean_diffuse_object_131_vertices_texture_list_names_fields_0(sand_ocean_kd_so_gckemuri01_label) },
};

NJS_TEXLIST sand_ocean_diffuse_object_131_vertices_texture_list = {
#include "assets/stg21D/sand_ocean_diffuse_object_131_vertices_texture_list.inc"
    sand_ocean_diffuse_object_131_vertices_texture_list_fields_0(sand_ocean_diffuse_object_131_vertices_texture_list_names)
};

Sint16 sand_ocean_diffuse_object_131_vertices_chunk_object_model_polygons[950] = {
ASSET_sand_ocean_diffuse_object_131_vertices_chunk_object_model_polygons
};

CnkDiffuseStream131 sand_ocean_diffuse_object_131_vertices_chunk_object_model_vertices = {
ASSET_sand_ocean_diffuse_object_131_vertices_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_object_131_vertices_chunk_object_model = {
#include "assets/stg21D/sand_ocean_diffuse_object_131_vertices_chunk_object_model.inc"
    sand_ocean_diffuse_object_131_vertices_chunk_object_model_fields_0((Sint32*)&sand_ocean_diffuse_object_131_vertices_chunk_object_model_vertices, sand_ocean_diffuse_object_131_vertices_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_object_131_vertices_chunk_object = {
#include "assets/stg21D/sand_ocean_diffuse_object_131_vertices_chunk_object.inc"
    sand_ocean_diffuse_object_131_vertices_chunk_object_fields_0(&sand_ocean_diffuse_object_131_vertices_chunk_object_model, NULL, NULL)
};

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[9];
} UVStrip9;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[13];
} UVStrip13;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[31];
} UVStrip31;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    UVStrip13 strip0;
    UVStrip6 strip1;
    UVStrip3 strip2;
    UVStrip4 strip3;
    UVStrip9 strip4;
    UVStrip3 strip5;
    UVStrip3 strip6;
    UVStrip14 strip7;
    UVStrip6 strip8;
    UVStrip8 strip9;
    UVStrip3 strip10;
    UVStrip3 strip11;
    UVStrip3 strip12;
    UVStrip3 strip13;
    UVStrip5 strip14;
    UVStrip3 strip15;
    UVStrip6 strip16;
    UVStrip3 strip17;
    UVStrip3 strip18;
    UVStrip3 strip19;
    UVStrip3 strip20;
    UVStrip6 strip21;
    UVStrip3 strip22;
    UVStrip9 strip23;
    UVStrip3 strip24;
    UVStrip3 strip25;
    UVStrip14 strip26;
    UVStrip6 strip27;
    UVStrip7 strip28;
    UVStrip7 strip29;
    UVStrip3 strip30;
    UVStrip5 strip31;
    UVStrip6 strip32;
    UVStrip8 strip33;
    UVStrip6 strip34;
    UVStrip6 strip35;
    UVStrip5 strip36;
    UVStrip6 strip37;
    UVStrip14 strip38;
    UVStrip10 strip39;
    UVStrip5 strip40;
    UVStrip12 strip41;
    UVStrip5 strip42;
    UVStrip6 strip43;
    UVStrip4 strip44;
    UVStrip31 strip45;
} DiffuseChunkUvProgram46;
size_assert(DiffuseChunkUvProgram46, 1376);

DiffuseChunkUvProgram46 sand_ocean_diffuse_object_131_vertices_diffuse_chunk_uv_program_records = {
ASSET_sand_ocean_diffuse_object_131_vertices_diffuse_chunk_uv_program_records
};

ChunkMaterialAnimationGC sand_ocean_diffuse_object_131_vertices_uv_program = {
#include "assets/stg21D/sand_ocean_diffuse_object_131_vertices_uv_program.inc"
    sand_ocean_diffuse_object_131_vertices_uv_program_fields_0(NULL, (const ChunkAnimationKeys *)&sand_ocean_diffuse_object_131_vertices_diffuse_chunk_uv_program_records, NULL, NULL, NULL)
};

#include "assets/stg21D/diffuse_object_50_ver.inc"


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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream50[(sizeof(CnkDiffuseStream50) == 812) ? 1 : -1];
extern char sand_ocean_kd_so_gckemuri01_label[17];
extern NJS_TEXNAME sand_ocean_diffuse_object_50_vertices_texture_list_names[1];

extern Sint16 sand_ocean_diffuse_object_50_vertices_chunk_object_model_polygons[354];
extern CnkDiffuseStream50 sand_ocean_diffuse_object_50_vertices_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_object_50_vertices_chunk_object_model;

NJS_TEXNAME sand_ocean_diffuse_object_50_vertices_texture_list_names[1] = {
#include "assets/stg21D/sand_ocean_diffuse_object_50_vertices_texture_list_names.inc"
    { sand_ocean_diffuse_object_50_vertices_texture_list_names_fields_0(sand_ocean_kd_so_gckemuri01_label) },
};

NJS_TEXLIST sand_ocean_diffuse_object_50_vertices_texture_list = {
#include "assets/stg21D/sand_ocean_diffuse_object_50_vertices_texture_list.inc"
    sand_ocean_diffuse_object_50_vertices_texture_list_fields_0(sand_ocean_diffuse_object_50_vertices_texture_list_names)
};

Sint16 sand_ocean_diffuse_object_50_vertices_chunk_object_model_polygons[354] = {
ASSET_sand_ocean_diffuse_object_50_vertices_chunk_object_model_polygons
};

CnkDiffuseStream50 sand_ocean_diffuse_object_50_vertices_chunk_object_model_vertices = {
ASSET_sand_ocean_diffuse_object_50_vertices_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_object_50_vertices_chunk_object_model = {
#include "assets/stg21D/sand_ocean_diffuse_object_50_vertices_chunk_object_model.inc"
    sand_ocean_diffuse_object_50_vertices_chunk_object_model_fields_0((Sint32*)&sand_ocean_diffuse_object_50_vertices_chunk_object_model_vertices, sand_ocean_diffuse_object_50_vertices_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_object_50_vertices_chunk_object = {
#include "assets/stg21D/sand_ocean_diffuse_object_50_vertices_chunk_object.inc"
    sand_ocean_diffuse_object_50_vertices_chunk_object_fields_0(&sand_ocean_diffuse_object_50_vertices_chunk_object_model, NULL, NULL)
};

#include "samt/sonic/uvcng.h"







typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[15];
} UVStrip15;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[20];
} UVStrip20;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip15 strip0;
    UVStrip3 strip1;
    UVStrip3 strip2;
    UVStrip6 strip3;
    UVStrip3 strip4;
    UVStrip7 strip5;
    UVStrip20 strip6;
    UVStrip5 strip7;
    UVStrip7 strip8;
    UVStrip3 strip9;
    UVStrip4 strip10;
    UVStrip5 strip11;
    UVStrip3 strip12;
    UVStrip3 strip13;
    UVStrip8 strip14;
    UVStrip8 strip15;
    UVStrip5 strip16;
} UVProgram17;
size_assert(UVProgram17, 504);
size_assert(UVCHANGEINFO, 36);

UVProgram17 sand_ocean_diffuse_object_50_vertices_uvprogram17_records = {
ASSET_sand_ocean_diffuse_object_50_vertices_uvprogram17_records
};

ChunkMaterialAnimationGC sand_ocean_diffuse_object_50_vertices_uv_program = {
#include "assets/stg21D/sand_ocean_diffuse_object_50_vertices_uv_program.inc"
    sand_ocean_diffuse_object_50_vertices_uv_program_fields_0(NULL, (const ChunkAnimationKeys *)&sand_ocean_diffuse_object_50_vertices_uvprogram17_records, NULL, NULL, NULL)
};

#include "assets/stg21D/diffuse_chunk_model_pair.inc"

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


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[147];
    Uint32 end;
} CnkDiffuseStream147;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream147[(sizeof(CnkDiffuseStream147) == 2364) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream131[(sizeof(CnkDiffuseStream131) == 2108) ? 1 : -1];
extern char sand_ocean_kd_so_gckemuri01_label[17];
extern NJS_TEXNAME sand_ocean_diffuse_chunk_model_pair_texture_list_1_names[1];

extern Sint16 sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_polygons[1070];
extern CnkDiffuseStream147 sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model;

extern NJS_TEXNAME sand_ocean_diffuse_chunk_model_pair_texture_list_2_names[1];

extern Sint16 sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_polygons[950];
extern CnkDiffuseStream131 sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model;

NJS_TEXNAME sand_ocean_diffuse_chunk_model_pair_texture_list_1_names[1] = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_texture_list_1_names.inc"
    { sand_ocean_diffuse_chunk_model_pair_texture_list_1_names_fields_0(sand_ocean_kd_so_gckemuri01_label) },
};

NJS_TEXLIST sand_ocean_diffuse_chunk_model_pair_texture_list_1 = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_texture_list_1.inc"
    sand_ocean_diffuse_chunk_model_pair_texture_list_1_fields_0(sand_ocean_diffuse_chunk_model_pair_texture_list_1_names)
};

Sint16 sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_polygons[1070] = {
ASSET_sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_polygons
};

CnkDiffuseStream147 sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_vertices = {
ASSET_sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model.inc"
    sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_fields_0((Sint32 *)&sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_vertices, sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_chunk_model_pair_chunk_object_1 = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_chunk_object_1.inc"
    sand_ocean_diffuse_chunk_model_pair_chunk_object_1_fields_0(&sand_ocean_diffuse_chunk_model_pair_chunk_object_1_model, NULL, NULL)
};

NJS_TEXNAME sand_ocean_diffuse_chunk_model_pair_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_texture_list_2_names.inc"
    { sand_ocean_diffuse_chunk_model_pair_texture_list_2_names_fields_0(sand_ocean_kd_so_gckemuri01_label) },
};

NJS_TEXLIST sand_ocean_diffuse_chunk_model_pair_texture_list_2 = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_texture_list_2.inc"
    sand_ocean_diffuse_chunk_model_pair_texture_list_2_fields_0(sand_ocean_diffuse_chunk_model_pair_texture_list_2_names)
};

Sint16 sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_polygons[950] = {
ASSET_sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_polygons
};

CnkDiffuseStream131 sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_vertices = {
ASSET_sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model.inc"
    sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_fields_0((Sint32 *)&sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_vertices, sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_chunk_model_pair_chunk_object_2 = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_chunk_object_2.inc"
    sand_ocean_diffuse_chunk_model_pair_chunk_object_2_fields_0(&sand_ocean_diffuse_chunk_model_pair_chunk_object_2_model, NULL, NULL)
};

#include <STAGE/stg21_sand_ocean/diffuse_chunk_draw_api.h>
/* Apply the region-selected chunk UV animations and draw their models. */
void DrawSandOceanAnimatedScenery(void) {
    Sint16 *textureId;
    njSetTexture(&Stg21RyuusaTextures);
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 2) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 4)) {
        NJS_CNK_MODEL **modelSlot = &sand_ocean_diffuse_chunk_object.model;
        u32 *frameSlot;
        Sint16 *firstTextureId = &(*modelSlot)->plist[7];
        *firstTextureId = (s16)((*firstTextureId & 0xC000) | (((u32) * (frameSlot = &sa2GameState.stageFrameCount) >> 1U) & 0x1F));
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.1f, 0.0f);
        AnimateChunkMaterial(*modelSlot, &sand_ocean_diffuse_chunk_object_uv_program, (u32)*frameSlot >> 1U);
        njCnkDrawDirectModel(*modelSlot);
        njPopMatrixEx();
    }
    if ((s32)sa2GameState.playerStatus.playerFlags[0] == 8) {
        textureId = &sand_ocean_diffuse_object_22_vertices_secondary_chunk_object.model->plist[7];
        *textureId = (s16)((*textureId & 0xC000) | (((u32)sa2GameState.stageFrameCount >> 1U) & 0x1F));
        njPushMatrixEx();
        njTranslate(NULL, 450.0f, 0.1f, -2200.0f);
        AnimateChunkMaterial(sand_ocean_diffuse_object_22_vertices_secondary_chunk_object.model, &sand_ocean_diffuse_object_22_vertices_secondary_uv_program, (u32)sa2GameState.stageFrameCount >> 1U);
        njCnkDrawDirectModel(sand_ocean_diffuse_object_22_vertices_secondary_chunk_object.model);
        njPopMatrixEx();
    }
    if ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x20) {
        textureId = &sand_ocean_diffuse_object_22_vertices_chunk_object.model->plist[7];
        *textureId = (s16)((*textureId & 0xC000) | (((u32)sa2GameState.stageFrameCount >> 1U) & 0x1F));
        njPushMatrixEx();
        njTranslate(NULL, 2585.0f, 0.1f, -3970.0f);
        AnimateChunkMaterial(sand_ocean_diffuse_object_22_vertices_chunk_object.model, &sand_ocean_diffuse_object_22_vertices_uv_program, (u32)sa2GameState.stageFrameCount >> 1U);
        njCnkDrawDirectModel(sand_ocean_diffuse_object_22_vertices_chunk_object.model);
        njPopMatrixEx();
    }
    if ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x100) {
        textureId = &sand_ocean_uv_animation_region_100_chunk_object.model->plist[7];
        *textureId = (s16)((*textureId & 0xC000) | (((u32)sa2GameState.stageFrameCount >> 1U) & 0x1F));
        njPushMatrixEx();
        njTranslate(NULL, 2895.0f, 0.1f, -6830.0f);
        AnimateChunkMaterial(sand_ocean_uv_animation_region_100_chunk_object.model, &sand_ocean_uv_animation_region_100_chunk_material_animation, (u32)sa2GameState.stageFrameCount >> 1U);
        njCnkDrawDirectModel(sand_ocean_uv_animation_region_100_chunk_object.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 0x20) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x40) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x80)) {
        textureId = &sand_ocean_stg21_d_5_ca78_chunk_object.model->plist[7];
        *textureId = (s16)((*textureId & 0xC000) | (((u32)sa2GameState.stageFrameCount >> 1U) & 0x1F));
        njPushMatrixEx();
        njTranslate(NULL, 3450.0f, 0.1f, -4250.0f);
        AnimateChunkMaterial(sand_ocean_stg21_d_5_ca78_chunk_object.model, &sand_ocean_stg21_d_5_ca78_uv_program, (u32)sa2GameState.stageFrameCount >> 1U);
        njCnkDrawDirectModel(sand_ocean_stg21_d_5_ca78_chunk_object.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 8) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x10)) {
        textureId = &sand_ocean_uv_animation_regions_08_10_chunk_object_1.model->plist[7];
        *textureId = (s16)((*textureId & 0xC000) | (((u32)sa2GameState.stageFrameCount >> 1U) & 0x1F));
        njPushMatrixEx();
        njTranslate(NULL, 1000.0f, 0.1f, -3500.0f);
        AnimateChunkMaterial(sand_ocean_uv_animation_regions_08_10_chunk_object_1.model, &sand_ocean_uv_animation_regions_08_10_chunk_material_animation_1, (u32)sa2GameState.stageFrameCount >> 1U);
        njCnkDrawDirectModel(sand_ocean_uv_animation_regions_08_10_chunk_object_1.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 0x40) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x80) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x100)) {
        textureId = &sand_ocean_uv_animation_regions_08_10_chunk_object_2.model->plist[7];
        *textureId = (s16)((*textureId & 0xC000) | (((u32)sa2GameState.stageFrameCount >> 1U) & 0x1F));
        njPushMatrixEx();
        AnimateChunkMaterial(sand_ocean_uv_animation_regions_08_10_chunk_object_2.model, &sand_ocean_uv_animation_regions_08_10_chunk_material_animation_2, (u32)sa2GameState.stageFrameCount >> 1U);
        njCnkDrawDirectModel(sand_ocean_uv_animation_regions_08_10_chunk_object_2.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 2) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 4)) {
        njSetTexture(&sand_ocean_diffuse_object_131_vertices_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.1f, 0.0f);
        AnimateChunkMaterial(sand_ocean_diffuse_object_131_vertices_chunk_object.model, &sand_ocean_diffuse_object_131_vertices_uv_program, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(sand_ocean_diffuse_object_131_vertices_chunk_object.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 0x20) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x40) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x80)) {
        njSetTexture(&sand_ocean_diffuse_object_50_vertices_texture_list);
        njPushMatrixEx();
        AnimateChunkMaterial(sand_ocean_diffuse_object_50_vertices_chunk_object.model, &sand_ocean_diffuse_object_50_vertices_uv_program, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(sand_ocean_diffuse_object_50_vertices_chunk_object.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 8) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x10)) {
        njSetTexture(&sand_ocean_diffuse_chunk_model_pair_texture_list_1);
        njPushMatrixEx();
        AnimateChunkMaterial(sand_ocean_diffuse_chunk_model_pair_chunk_object_1.model, &sand_ocean_uv_animation_regions_08_10_chunk_material_animation_1, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(sand_ocean_diffuse_chunk_model_pair_chunk_object_1.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 2) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 4)) {
        njSetTexture(&sand_ocean_diffuse_chunk_model_pair_texture_list_2);
        njPushMatrixEx();
        AnimateChunkMaterial(sand_ocean_diffuse_chunk_model_pair_chunk_object_2.model, &sand_ocean_diffuse_chunk_model_pair_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(sand_ocean_diffuse_chunk_model_pair_chunk_object_2.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 8) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x10)) {
        njSetTexture(&sand_ocean_diffuse_chunk_model_pair_texture_list_3);
        njPushMatrixEx();
        AnimateChunkMaterial(sand_ocean_diffuse_object_146_vertices_chunk_object.model, &sand_ocean_diffuse_object_146_vertices_uv_program, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(sand_ocean_diffuse_object_146_vertices_chunk_object.model);
        njPopMatrixEx();
    }
    if (((s32)sa2GameState.playerStatus.playerFlags[0] == 0x20) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x40) || ((s32)sa2GameState.playerStatus.playerFlags[0] == 0x80)) {
        njSetTexture(&sand_ocean_diffuse_object_50_vertices_secondary_texture_list);
        njPushMatrixEx();
        AnimateChunkMaterial(sand_ocean_diffuse_object_50_vertices_secondary_chunk_object.model, &sand_ocean_diffuse_object_50_vertices_secondary_uv_program, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(sand_ocean_diffuse_object_50_vertices_secondary_chunk_object.model);
        njPopMatrixEx();
    }
}

#include <include/MAIN/chunk_texture_animation.h>

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif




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
typedef struct { Sint32 axis[3]; } StageAxisMap;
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


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_UVStrip3[(sizeof(UVStrip3) == 16) ? 1 : -1];
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4) == 20) ? 1 : -1];
typedef char CheckSize_UVStrip5[(sizeof(UVStrip5) == 24) ? 1 : -1];
typedef char CheckSize_UVStrip6[(sizeof(UVStrip6) == 28) ? 1 : -1];
typedef char CheckSize_UVStrip7[(sizeof(UVStrip7) == 32) ? 1 : -1];
typedef char CheckSize_UVStrip8[(sizeof(UVStrip8) == 36) ? 1 : -1];
typedef char CheckSize_UVStrip9[(sizeof(UVStrip9) == 40) ? 1 : -1];
typedef char CheckSize_UVStrip10[(sizeof(UVStrip10) == 44) ? 1 : -1];
typedef char CheckSize_UVStrip12[(sizeof(UVStrip12) == 52) ? 1 : -1];
typedef char CheckSize_UVStrip13[(sizeof(UVStrip13) == 56) ? 1 : -1];
typedef char CheckSize_UVStrip14[(sizeof(UVStrip14) == 60) ? 1 : -1];
typedef char CheckSize_UVStrip31[(sizeof(UVStrip31) == 128) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip13 strip0;
    UVStrip6 strip1;
    UVStrip3 strip2;
    UVStrip4 strip3;
    UVStrip9 strip4;
    UVStrip3 strip5;
    UVStrip3 strip6;
    UVStrip14 strip7;
    UVStrip6 strip8;
    UVStrip8 strip9;
    UVStrip3 strip10;
    UVStrip3 strip11;
    UVStrip3 strip12;
    UVStrip3 strip13;
    UVStrip5 strip14;
    UVStrip3 strip15;
    UVStrip6 strip16;
    UVStrip3 strip17;
    UVStrip3 strip18;
    UVStrip3 strip19;
    UVStrip3 strip20;
    UVStrip6 strip21;
    UVStrip3 strip22;
    UVStrip9 strip23;
    UVStrip3 strip24;
    UVStrip3 strip25;
    UVStrip14 strip26;
    UVStrip6 strip27;
    UVStrip7 strip28;
    UVStrip7 strip29;
    UVStrip3 strip30;
    UVStrip5 strip31;
    UVStrip6 strip32;
    UVStrip8 strip33;
    UVStrip6 strip34;
    UVStrip6 strip35;
    UVStrip5 strip36;
    UVStrip6 strip37;
    UVStrip14 strip38;
    UVStrip10 strip39;
    UVStrip5 strip40;
    UVStrip12 strip41;
    UVStrip5 strip42;
    UVStrip6 strip43;
    UVStrip4 strip44;
    UVStrip31 strip45;
} UVProgramStrips13_6_3_4_9_3_3_14_6_8_3_3_3_3_5_3_6_3_3_3_3_6_3_9_3_3_14_6_7_7_3_5_6_8_6_6_5_6_14_10_5_12_5_6_4_31;
typedef char CheckSize_UVProgramStrips13_6_3_4_9_3_3_14_6_8_3_3_3_3_5_3_6_3_3_3_3_6_3_9_3_3_14_6_7_7_3_5_6_8_6_6_5_6_14_10_5_12_5_6_4_31[(sizeof(UVProgramStrips13_6_3_4_9_3_3_14_6_8_3_3_3_3_5_3_6_3_3_3_3_6_3_9_3_3_14_6_7_7_3_5_6_8_6_6_5_6_14_10_5_12_5_6_4_31) == 1376) ? 1 : -1];
extern UVProgramStrips13_6_3_4_9_3_3_14_6_8_3_3_3_3_5_3_6_3_3_3_3_6_3_9_3_3_14_6_7_7_3_5_6_8_6_6_5_6_14_10_5_12_5_6_4_31 sand_ocean_diffuse_chunk_model_pair_uv_program;

UVProgramStrips13_6_3_4_9_3_3_14_6_8_3_3_3_3_5_3_6_3_3_3_3_6_3_9_3_3_14_6_7_7_3_5_6_8_6_6_5_6_14_10_5_12_5_6_4_31 sand_ocean_diffuse_chunk_model_pair_uv_program = {
ASSET_sand_ocean_diffuse_chunk_model_pair_uv_program
};

ChunkMaterialAnimationGC sand_ocean_diffuse_chunk_model_pair_chunk_material_animation = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)&sand_ocean_diffuse_chunk_model_pair_uv_program, NULL, NULL, NULL, 0, 0};

NJS_TEXNAME sand_ocean_diffuse_chunk_model_pair_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_texture_list_3_names.inc"
    { sand_ocean_diffuse_chunk_model_pair_texture_list_3_names_fields_0(sand_ocean_kd_so_gckemuri01_label) },
};
NJS_TEXLIST sand_ocean_diffuse_chunk_model_pair_texture_list_3 = {
#include "assets/stg21D/sand_ocean_diffuse_chunk_model_pair_texture_list_3.inc"
    sand_ocean_diffuse_chunk_model_pair_texture_list_3_fields_0(sand_ocean_diffuse_chunk_model_pair_texture_list_3_names)
};

#include "assets/stg21D/diffuse_object_146_ve.inc"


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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[146];
    Uint32 end;
} CnkDiffuseStream146;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream146[(sizeof(CnkDiffuseStream146) == 2348) ? 1 : -1];
extern Sint16 sand_ocean_diffuse_object_146_vertices_chunk_object_model_polygons[1084];
extern CnkDiffuseStream146 sand_ocean_diffuse_object_146_vertices_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_object_146_vertices_chunk_object_model;

Sint16 sand_ocean_diffuse_object_146_vertices_chunk_object_model_polygons[1084] = {
ASSET_sand_ocean_diffuse_object_146_vertices_chunk_object_model_polygons
};

CnkDiffuseStream146 sand_ocean_diffuse_object_146_vertices_chunk_object_model_vertices = {
ASSET_sand_ocean_diffuse_object_146_vertices_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_object_146_vertices_chunk_object_model = {
#include "assets/stg21D/sand_ocean_diffuse_object_146_vertices_chunk_object_model.inc"
    sand_ocean_diffuse_object_146_vertices_chunk_object_model_fields_0((Sint32*)&sand_ocean_diffuse_object_146_vertices_chunk_object_model_vertices, sand_ocean_diffuse_object_146_vertices_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_object_146_vertices_chunk_object = {
#include "assets/stg21D/sand_ocean_diffuse_object_146_vertices_chunk_object.inc"
    sand_ocean_diffuse_object_146_vertices_chunk_object_fields_0(&sand_ocean_diffuse_object_146_vertices_chunk_object_model, NULL, NULL)
};

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[16];
} UVStrip16;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[19];
} UVStrip19;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[22];
} UVStrip22;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[26];
} UVStrip26;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[28];
} UVStrip28;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    UVStrip3 strip0;
    UVStrip6 strip1;
    UVStrip9 strip2;
    UVStrip12 strip3;
    UVStrip3 strip4;
    UVStrip3 strip5;
    UVStrip4 strip6;
    UVStrip7 strip7;
    UVStrip5 strip8;
    UVStrip3 strip9;
    UVStrip3 strip10;
    UVStrip20 strip11;
    UVStrip6 strip12;
    UVStrip3 strip13;
    UVStrip7 strip14;
    UVStrip5 strip15;
    UVStrip5 strip16;
    UVStrip7 strip17;
    UVStrip3 strip18;
    UVStrip3 strip19;
    UVStrip3 strip20;
    UVStrip5 strip21;
    UVStrip3 strip22;
    UVStrip6 strip23;
    UVStrip28 strip24;
    UVStrip9 strip25;
    UVStrip3 strip26;
    UVStrip3 strip27;
    UVStrip4 strip28;
    UVStrip8 strip29;
    UVStrip5 strip30;
    UVStrip4 strip31;
    UVStrip22 strip32;
    UVStrip6 strip33;
    UVStrip5 strip34;
    UVStrip3 strip35;
    UVStrip8 strip36;
    UVStrip3 strip37;
    UVStrip4 strip38;
    UVStrip9 strip39;
    UVStrip5 strip40;
    UVStrip26 strip41;
    UVStrip6 strip42;
    UVStrip3 strip43;
    UVStrip19 strip44;
    UVStrip3 strip45;
    UVStrip5 strip46;
    UVStrip16 strip47;
} DiffuseChunkUvProgram48;
size_assert(DiffuseChunkUvProgram48, 1560);

DiffuseChunkUvProgram48 sand_ocean_diffuse_object_146_vertices_diffuse_chunk_uv_program_records = {
ASSET_sand_ocean_diffuse_object_146_vertices_diffuse_chunk_uv_program_records
};

ChunkMaterialAnimationGC sand_ocean_diffuse_object_146_vertices_uv_program = {
#include "assets/stg21D/sand_ocean_diffuse_object_146_vertices_uv_program.inc"
    sand_ocean_diffuse_object_146_vertices_uv_program_fields_0(NULL, (const ChunkAnimationKeys *)&sand_ocean_diffuse_object_146_vertices_diffuse_chunk_uv_program_records, NULL, NULL, NULL)
};

#include "assets/stg21D/diffuse_object_50_ver_vertex_streams.inc"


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



typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream50[(sizeof(CnkDiffuseStream50) == 812) ? 1 : -1];
extern char sand_ocean_kd_so_gckemuri01_label[17];
extern NJS_TEXNAME sand_ocean_diffuse_object_50_vertices_secondary_texture_list_names[1];

extern Sint16 sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_polygons[354];
extern CnkDiffuseStream50 sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model;

NJS_TEXNAME sand_ocean_diffuse_object_50_vertices_secondary_texture_list_names[1] = { { sand_ocean_kd_so_gckemuri01_label, 0x0u, 0x0u } };

NJS_TEXLIST sand_ocean_diffuse_object_50_vertices_secondary_texture_list = { sand_ocean_diffuse_object_50_vertices_secondary_texture_list_names, 1 };

Sint16 sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_polygons[354] = {
ASSET_sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_polygons
};

CnkDiffuseStream50 sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_vertices = {
ASSET_sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model = {
#include "assets/stg21D/sand_ocean/diffuse_object_50_vertices_secondary_chunk_object_model.inc"
    diffuse_object_50_vertices_secondary_chunk_object_model_fields_0((Sint32*)&sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_vertices, sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_diffuse_object_50_vertices_secondary_chunk_object = {
#include "assets/stg21D/sand/ocean_diffuse_object_50_vertices_secondary_chunk_object.inc"
    ocean_diffuse_object_50_vertices_secondary_chunk_object_fields_0(&sand_ocean_diffuse_object_50_vertices_secondary_chunk_object_model)
};

#include "samt/sonic/uvcng.h"









size_assert(UVProgram17, 504);
size_assert(UVCHANGEINFO, 36);

UVProgram17 sand_ocean_diffuse_object_50_vertices_secondary_uvprogram17_records = {
ASSET_sand_ocean_diffuse_object_50_vertices_secondary_uvprogram17_records
};

ChunkMaterialAnimationGC sand_ocean_diffuse_object_50_vertices_secondary_uv_program = {
#include "assets/stg21D/sand_ocean_diffuse_object_50_vertices_secondary_uv_program.inc"
    sand_ocean_diffuse_object_50_vertices_secondary_uv_program_fields_0(NULL, (const ChunkAnimationKeys *)&sand_ocean_diffuse_object_50_vertices_secondary_uvprogram17_records, NULL, NULL, NULL)
};

#include "samt/sonic/light.h"

NJS_TEXLIST *sand_ocean_diffuse_object_50_vertices_secondary_texture_lists[8] = {
    &sand_ocean_diffuse_object_131_vertices_texture_list, &sand_ocean_diffuse_object_50_vertices_texture_list, &sand_ocean_diffuse_chunk_model_pair_texture_list_1, &sand_ocean_diffuse_chunk_model_pair_texture_list_2,
    &sand_ocean_diffuse_chunk_model_pair_texture_list_3, &sand_ocean_diffuse_object_50_vertices_secondary_texture_list, NULL, NULL,
};
