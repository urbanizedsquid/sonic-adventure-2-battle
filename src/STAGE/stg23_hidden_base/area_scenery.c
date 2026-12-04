/** Background scenery visibility for the separate areas of Hidden Base. */
#include "assets/stg23D/area_texture_and_poly.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_MATERIAL(type, blend, halfwords) ((type) | (blend)), (halfwords)
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_STRIPS(type, state, halfwords, count) ((type) | (state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern char hidden_base_kd_hb_gckemuri01_label[];

NJS_TEXNAME hidden_base_area_texture_and_polygon_data_texture_list_names[1] = { { hidden_base_kd_hb_gckemuri01_label, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_area_texture_and_polygon_data_texture_list = {
#include "assets/stg23D/hidden_base_area_texture_and_polygon_data_texture_list.inc"
    hidden_base_area_texture_and_polygon_data_texture_list_fields_0(hidden_base_area_texture_and_polygon_data_texture_list_names)
};

Sint16 hidden_base_area_scenery_chunk_object_model_polygon_list[354] = {
ASSET_hidden_base_area_scenery_chunk_object_model_polygon_list
};

#include "assets/stg23D/area_scenery_texture_names.inc"

#include <sa2b_types.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <stddef.h>
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
static_assert(offsetof(Sa2GameState, playerStatus.playerFlags[0]) == 0xA0);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_1;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_2;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_3;
extern NJS_CNK_OBJECT hidden_base_chunk_surface_uv_chunk_object;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_4;
extern NJS_CNK_OBJECT hidden_base_area_scenery_chunk_object;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_5;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_6;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_7;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_8;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_9;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_10;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_1;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_2;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_3;
extern ChunkMaterialAnimationGC hidden_base_chunk_surface_uv_uv_program;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_4;
extern NJS_TEXLIST hidden_base_area_texture_and_polygon_data_texture_list;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_chunk_material_animation;
extern NJS_TEXLIST hidden_base_stage_texture_lists_6;
extern ChunkMaterialAnimationGC hidden_base_stage_resources_chunk_material_animation_1;
extern NJS_TEXLIST hidden_base_stage_texture_lists_7;
extern ChunkMaterialAnimationGC hidden_base_stage_resources_chunk_material_animation_2;
extern NJS_TEXLIST hidden_base_stage_texture_lists_8;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_5;
extern NJS_TEXLIST hidden_base_stage_texture_lists_9;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_6;
extern NJS_TEXLIST hidden_base_stage_texture_lists_10;
extern NJS_TEXLIST hidden_base_stage_texture_lists_11;
extern NJS_TEXLIST Stg21RyuusaTextures;

#define CURRENT_AREA ((s32)sa2GameState.playerStatus.playerFlags[0])

/** Draws the scenery groups visible from the current section of the base. */
void DrawHiddenBaseAreaScenery(void)
{
    if (CURRENT_AREA == 0x400) {
        hidden_base_stage_chunk_objects_1.model->plist[7] = (short)((hidden_base_stage_chunk_objects_1.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, -3830.0f, 900.0f, -5310.0f);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_1.model, &hidden_base_area_scenery_uv_animation_1, (0u - sa2GameState.stageFrameCount) >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_1.model);
        AnimateChunkMaterial(hidden_base_area_scenery_chunk_object.model, &hidden_base_area_scenery_chunk_material_animation, (0u - sa2GameState.stageFrameCount));
        njSetTexture(&hidden_base_area_texture_and_polygon_data_texture_list);
        njCnkDrawDirectModel(hidden_base_area_scenery_chunk_object.model);
        njPopMatrixEx();
    }
    if (CURRENT_AREA == 0x400 || CURRENT_AREA == 0x800) {
        hidden_base_stage_chunk_objects_2.model->plist[7] = (short)((hidden_base_stage_chunk_objects_2.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, -3580.0f, 900.0f, -5785.0f);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_2.model, &hidden_base_area_scenery_uv_animation_2, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_2.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_5.model, &hidden_base_stage_resources_chunk_material_animation_1, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_6);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_5.model);
        njPopMatrixEx();
    }
    if (CURRENT_AREA == 0x10 || CURRENT_AREA == 0x20 || CURRENT_AREA == 0x40) {
        hidden_base_stage_chunk_objects_3.model->plist[7] = (short)((hidden_base_stage_chunk_objects_3.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, -4095.0f, 220.0f, -3085.0f);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_3.model, &hidden_base_area_scenery_uv_animation_3, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_3.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_6.model, &hidden_base_stage_resources_chunk_material_animation_2, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_7);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_6.model);
        njPopMatrixEx();
    }
    if (CURRENT_AREA == 0x80 || CURRENT_AREA == 0x100 || CURRENT_AREA == 0x200) {
        hidden_base_stage_chunk_objects_3.model->plist[7] = (short)((hidden_base_stage_chunk_objects_3.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, -4085.0f, 580.0f, -4745.0f);
        njRotateY(NULL, -16384);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_3.model, &hidden_base_area_scenery_uv_animation_3, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_3.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_6.model, &hidden_base_stage_resources_chunk_material_animation_2, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_7);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_6.model);
        njPopMatrixEx();
    }
    if (CURRENT_AREA == 0x400 || CURRENT_AREA == 0x800 || CURRENT_AREA == 0x1000) {
        hidden_base_stage_chunk_objects_3.model->plist[7] = (short)((hidden_base_stage_chunk_objects_3.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, -3025.0f, 940.0f, -5785.0f);
        njRotateY(NULL, 32768);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_3.model, &hidden_base_area_scenery_uv_animation_3, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_3.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_6.model, &hidden_base_stage_resources_chunk_material_animation_2, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_7);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_6.model);
        njPopMatrixEx();
    }
    if (CURRENT_AREA == 0x2000) {
        hidden_base_stage_chunk_objects_3.model->plist[7] = (short)((hidden_base_stage_chunk_objects_3.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, -3625.0f, 580.0f, -4640.0f);
        njRotateY(NULL, -16384);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_3.model, &hidden_base_area_scenery_uv_animation_3, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_3.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_6.model, &hidden_base_stage_resources_chunk_material_animation_2, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_7);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_6.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, -3625.0f, 580.0f, -4940.0f);
        njRotateY(NULL, -16384);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_3.model, &hidden_base_area_scenery_uv_animation_3, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_3.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_6.model, &hidden_base_stage_resources_chunk_material_animation_2, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_7);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_6.model);
        njPopMatrixEx();
    }
    if (CURRENT_AREA == 0x2) {
        hidden_base_chunk_surface_uv_chunk_object.model->plist[7] = (short)((hidden_base_chunk_surface_uv_chunk_object.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 0.1f, -1000.0f);
        AnimateChunkMaterial(hidden_base_chunk_surface_uv_chunk_object.model, &hidden_base_chunk_surface_uv_uv_program, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_chunk_surface_uv_chunk_object.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_7.model, &hidden_base_area_scenery_uv_animation_5, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_8);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_7.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njSetTexture(&hidden_base_stage_texture_lists_10);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_9.model);
        njPopMatrixEx();
    }
    if (CURRENT_AREA == 0x4 || CURRENT_AREA == 0x8 || CURRENT_AREA == 0x10 ||
        CURRENT_AREA == 0x20) {
        hidden_base_stage_chunk_objects_4.model->plist[7] = (short)((hidden_base_stage_chunk_objects_4.model->plist[7] & 0xC000u) |
                                                    ((sa2GameState.stageFrameCount >> 1) & 31u));
        njPushMatrixEx();
        njTranslate(NULL, -2000.0f, 0.1f, -1500.0f);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_4.model, &hidden_base_area_scenery_uv_animation_4, sa2GameState.stageFrameCount >> 1);
        njSetTexture(&Stg21RyuusaTextures);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_4.model);
        AnimateChunkMaterial(hidden_base_stage_chunk_objects_8.model, &hidden_base_area_scenery_uv_animation_6, sa2GameState.stageFrameCount);
        njSetTexture(&hidden_base_stage_texture_lists_9);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_8.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njSetTexture(&hidden_base_stage_texture_lists_11);
        njCnkDrawDirectModel(hidden_base_stage_chunk_objects_10.model);
        njPopMatrixEx();
    }
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
                                     offsetof(CnkDiffuseVertex, position) == 0 &&
                                     offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[69];
    Uint32 end;
} CnkDiffuseStream69;
typedef char CnkDiffuseStream69Layout[(
    sizeof(CnkDiffuseStream69) == 1116 &&
                                       offsetof(CnkDiffuseStream69, header) == 0 &&
                                       offsetof(CnkDiffuseStream69, range) == 4 &&
                                       offsetof(CnkDiffuseStream69, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream69, end) == 1112
) ? 1 : -1];
extern Sint16 hidden_base_area_scenery_chunk_object_model_polygon_list[354];
extern CnkDiffuseStream69 hidden_base_area_scenery_vertex_list;
extern NJS_CNK_MODEL hidden_base_area_scenery_chunk_object_model;
extern NJS_CNK_OBJECT hidden_base_area_scenery_chunk_object;

CnkDiffuseStream69 hidden_base_area_scenery_vertex_list = {
ASSET_hidden_base_area_scenery_vertex_list
};

NJS_CNK_MODEL hidden_base_area_scenery_chunk_object_model = {
#include "assets/stg23D/hidden_base_area_scenery_chunk_object_model.inc"
    hidden_base_area_scenery_chunk_object_model_fields_0((Sint32 *)&hidden_base_area_scenery_vertex_list, hidden_base_area_scenery_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_area_scenery_chunk_object = {
#include "assets/stg23D/hidden_base_area_scenery_chunk_object.inc"
    hidden_base_area_scenery_chunk_object_fields_0(&hidden_base_area_scenery_chunk_object_model, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "assets/stg23D/area_scenery_uv.inc"

#include "include/MAIN/chunk_texture_animation.h"

#define UV_STRIP(count) struct { Sint16 plistoff, adduvnum; NJS_TEX adduvs[count]; }

typedef struct AreaSceneryUvProgram {
    Sint16 stripnum;
    Sint16 stride;
    UV_STRIP(11) strip0;
    UV_STRIP(4) strip1;
    UV_STRIP(15) strip2;
    UV_STRIP(3) strip3;
    UV_STRIP(3) strip4;
    UV_STRIP(4) strip5;
    UV_STRIP(7) strip6;
    UV_STRIP(9) strip7;
    UV_STRIP(7) strip8;
    UV_STRIP(3) strip9;
    UV_STRIP(3) strip10;
    UV_STRIP(9) strip11;
    UV_STRIP(4) strip12;
    UV_STRIP(3) strip13;
    UV_STRIP(7) strip14;
    UV_STRIP(11) strip15;
    UV_STRIP(5) strip16;
} AreaSceneryUvProgram;
#undef UV_STRIP
size_assert(AreaSceneryUvProgram, 504);

AreaSceneryUvProgram hidden_base_area_scenery_uv_program = {
ASSET_hidden_base_area_scenery_uv_program
};

ChunkMaterialAnimationGC hidden_base_area_scenery_chunk_material_animation = { 0x2u, 1u, 1u, NULL, (const ChunkAnimationKeys *)&hidden_base_area_scenery_uv_program, NULL, NULL, NULL, 0, 0 };

#include "assets/stg23D/area_scenery.inc"

#include "assets/stg23D/area_scenery_part_03.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char hidden_base_kd_hb_gckemuri01_label[17];
extern NJS_TEXNAME hidden_base_stage_texture_names_6[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_6;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_14[274];

NJS_TEXNAME hidden_base_stage_texture_names_6[1] = { { hidden_base_kd_hb_gckemuri01_label, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_stage_texture_lists_6 = { hidden_base_stage_texture_names_6, 1 };

Sint16 hidden_base_stage_resource_signed_halfwords_bank_14[274] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_14
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[59];
    Uint32 end;
} CnkDiffuseStream59;
typedef char CnkDiffuseStream59Layout[(
    sizeof(CnkDiffuseStream59) == 956 &&
    offsetof(CnkDiffuseStream59, header) == 0 &&
    offsetof(CnkDiffuseStream59, range) == 4 &&
    offsetof(CnkDiffuseStream59, vertices) == 8 &&
    offsetof(CnkDiffuseStream59, end) == 952
) ? 1 : -1];
extern CnkDiffuseStream59 hidden_base_stage_vertex_commands_13;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_14;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_5;

CnkDiffuseStream59 hidden_base_stage_vertex_commands_13 = {
ASSET_hidden_base_stage_vertex_commands_13
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_14 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_14.inc"
    hidden_base_stage_chunk_models_14_fields_0((Sint32*)&hidden_base_stage_vertex_commands_13, hidden_base_stage_resource_signed_halfwords_bank_14)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_5 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_5.inc"
    hidden_base_stage_chunk_objects_5_fields_0(&hidden_base_stage_chunk_models_14, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "include/MAIN/chunk_texture_animation.h"

#define UV_STRIP(count) struct { Sint16 plistoff, adduvnum; NJS_TEX adduvs[count]; }

typedef struct AreaBridgeUvProgram {
    Sint16 stripnum;
    Sint16 stride;
    UV_STRIP(7) strip0;
    UV_STRIP(3) strip1;
    UV_STRIP(6) strip2;
    UV_STRIP(5) strip3;
    UV_STRIP(12) strip4;
    UV_STRIP(3) strip5;
    UV_STRIP(5) strip6;
    UV_STRIP(5) strip7;
    UV_STRIP(5) strip8;
    UV_STRIP(3) strip9;
    UV_STRIP(8) strip10;
    UV_STRIP(6) strip11;
    UV_STRIP(3) strip12;
    UV_STRIP(6) strip13;
    UV_STRIP(5) strip14;
} AreaBridgeUvProgram;
#undef UV_STRIP
size_assert(AreaBridgeUvProgram, 392);

AreaBridgeUvProgram hidden_base_stage_resources_uv_program_5 = {
ASSET_hidden_base_stage_resources_uv_program_5
};

ChunkMaterialAnimationGC hidden_base_stage_resources_chunk_material_animation_1 = {
#include "assets/stg23D/hidden_base_stage_resources_chunk_material_animation_1.inc"
    hidden_base_stage_resources_chunk_material_animation_1_fields_0(NULL, (const ChunkAnimationKeys *)&hidden_base_stage_resources_uv_program_5, NULL, NULL, NULL)
};

#include "assets/stg23D/area_scenery_runtime_records.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef char CnkDiffuseStream13Layout[(
    sizeof(CnkDiffuseStream13) == 220 &&
    offsetof(CnkDiffuseStream13, header) == 0 &&
    offsetof(CnkDiffuseStream13, range) == 4 &&
    offsetof(CnkDiffuseStream13, vertices) == 8 &&
    offsetof(CnkDiffuseStream13, end) == 216
) ? 1 : -1];
extern char hidden_base_kd_hb_gckemuri01_label[17];
extern NJS_TEXNAME hidden_base_stage_texture_names_7[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_7;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_15[70];
extern CnkDiffuseStream13 hidden_base_stage_vertex_commands_14;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_15;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_6;

NJS_TEXNAME hidden_base_stage_texture_names_7[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_7.inc"
    { hidden_base_stage_texture_names_7_fields_0(hidden_base_kd_hb_gckemuri01_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_7 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_7.inc"
    hidden_base_stage_texture_lists_7_fields_0(hidden_base_stage_texture_names_7)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_15[70] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_15
};

CnkDiffuseStream13 hidden_base_stage_vertex_commands_14 = {
ASSET_hidden_base_stage_vertex_commands_14
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_15 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_15.inc"
    hidden_base_stage_chunk_models_15_fields_0((Sint32*)&hidden_base_stage_vertex_commands_14, hidden_base_stage_resource_signed_halfwords_bank_15)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_6 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_6.inc"
    hidden_base_stage_chunk_objects_6_fields_0(&hidden_base_stage_chunk_models_15, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    struct {
        s16 polygonOffset;
        s16 vertexCount;
        ChunkAnimationUV keys[6];
    } firstStrip;
    struct {
        s16 polygonOffset;
        s16 vertexCount;
        ChunkAnimationUV keys[7];
    } secondStrip;
    struct {
        s16 polygonOffset;
        s16 vertexCount;
        ChunkAnimationUV keys[5];
    } thirdStrip;
} SceneryUVProgram;

size_assert(SceneryUVProgram, 88);

SceneryUVProgram hidden_base_stage_resource_scenery_uvprogram_records_bank = {
ASSET_hidden_base_stage_resource_scenery_uvprogram_records_bank
};

ChunkMaterialAnimationGC hidden_base_stage_resources_chunk_material_animation_2 = {
#include "assets/stg23D/hidden_base_stage_resources_chunk_material_animation_2.inc"
    hidden_base_stage_resources_chunk_material_animation_2_fields_0(NULL, (const ChunkAnimationKeys *)&hidden_base_stage_resource_scenery_uvprogram_records_bank, NULL, NULL, NULL)
};

#include "assets/stg23D/hidden_base_stage_resources_uv_program.inc"

#include "assets/stg23D/area_scenery_part_04.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[226];
    Uint32 end;
} CnkDiffuseStream226;
typedef char CnkDiffuseStream226Layout[(
    sizeof(CnkDiffuseStream226) == 3628 &&
    offsetof(CnkDiffuseStream226, header) == 0 &&
    offsetof(CnkDiffuseStream226, range) == 4 &&
    offsetof(CnkDiffuseStream226, vertices) == 8 &&
    offsetof(CnkDiffuseStream226, end) == 3624
) ? 1 : -1];
extern char hidden_base_kd_hb_gckemuri01_label[17];
extern NJS_TEXNAME hidden_base_stage_texture_names_8[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_8;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_16[1414];
extern CnkDiffuseStream226 hidden_base_stage_vertex_commands_15;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_16;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_7;

NJS_TEXNAME hidden_base_stage_texture_names_8[1] = { { hidden_base_kd_hb_gckemuri01_label, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_stage_texture_lists_8 = { hidden_base_stage_texture_names_8, 1 };

Sint16 hidden_base_stage_resource_signed_halfwords_bank_16[1414] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_16
};

CnkDiffuseStream226 hidden_base_stage_vertex_commands_15 = {
ASSET_hidden_base_stage_vertex_commands_15
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_16 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_16.inc"
    hidden_base_stage_chunk_models_16_fields_0((Sint32*)&hidden_base_stage_vertex_commands_15, hidden_base_stage_resource_signed_halfwords_bank_16)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_7 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_7.inc"
    hidden_base_stage_chunk_objects_7_fields_0(&hidden_base_stage_chunk_models_16, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "samt/sonic/uvcng.h"

#define UV_STRIP(count) struct { Sint16 plistoff, adduvnum; NJS_TEX adduvs[count]; }

typedef struct ChunkSurfaceUvProgram {
    Sint16 stripnum;
    Sint16 stride;
    UV_STRIP(7) strip0;
    UV_STRIP(3) strip1;
    UV_STRIP(3) strip2;
    UV_STRIP(8) strip3;
    UV_STRIP(3) strip4;
    UV_STRIP(3) strip5;
    UV_STRIP(5) strip6;
    UV_STRIP(5) strip7;
    UV_STRIP(5) strip8;
    UV_STRIP(8) strip9;
    UV_STRIP(3) strip10;
    UV_STRIP(3) strip11;
    UV_STRIP(5) strip12;
    UV_STRIP(5) strip13;
    UV_STRIP(3) strip14;
    UV_STRIP(3) strip15;
    UV_STRIP(3) strip16;
    UV_STRIP(11) strip17;
    UV_STRIP(5) strip18;
    UV_STRIP(5) strip19;
    UV_STRIP(3) strip20;
    UV_STRIP(3) strip21;
    UV_STRIP(3) strip22;
    UV_STRIP(4) strip23;
    UV_STRIP(9) strip24;
    UV_STRIP(3) strip25;
    UV_STRIP(12) strip26;
    UV_STRIP(3) strip27;
    UV_STRIP(4) strip28;
    UV_STRIP(7) strip29;
    UV_STRIP(3) strip30;
    UV_STRIP(9) strip31;
    UV_STRIP(6) strip32;
    UV_STRIP(3) strip33;
    UV_STRIP(3) strip34;
    UV_STRIP(6) strip35;
    UV_STRIP(16) strip36;
    UV_STRIP(5) strip37;
    UV_STRIP(4) strip38;
    UV_STRIP(4) strip39;
    UV_STRIP(8) strip40;
    UV_STRIP(5) strip41;
    UV_STRIP(8) strip42;
    UV_STRIP(13) strip43;
    UV_STRIP(8) strip44;
    UV_STRIP(3) strip45;
    UV_STRIP(8) strip46;
    UV_STRIP(9) strip47;
    UV_STRIP(3) strip48;
    UV_STRIP(7) strip49;
    UV_STRIP(3) strip50;
    UV_STRIP(5) strip51;
    UV_STRIP(4) strip52;
    UV_STRIP(6) strip53;
    UV_STRIP(3) strip54;
    UV_STRIP(3) strip55;
    UV_STRIP(4) strip56;
    UV_STRIP(3) strip57;
    UV_STRIP(21) strip58;
    UV_STRIP(3) strip59;
    UV_STRIP(4) strip60;
    UV_STRIP(5) strip61;
    UV_STRIP(5) strip62;
    UV_STRIP(4) strip63;
    UV_STRIP(7) strip64;
    UV_STRIP(3) strip65;
    UV_STRIP(6) strip66;
    UV_STRIP(11) strip67;
    UV_STRIP(12) strip68;
    UV_STRIP(8) strip69;
    UV_STRIP(8) strip70;
    UV_STRIP(19) strip71;
    UV_STRIP(3) strip72;
    UV_STRIP(10) strip73;
    UV_STRIP(4) strip74;
} ChunkSurfaceUvProgram;
#undef UV_STRIP
size_assert(ChunkSurfaceUvProgram, 2072);

ChunkSurfaceUvProgram hidden_base_stage_resources_uv_program_6 = {
ASSET_hidden_base_stage_resources_uv_program_6
};

ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_5 = {
#include "assets/stg23D/hidden_base_area_scenery_resource_payload_5.inc"
    hidden_base_area_scenery_resource_payload_5_fields_0(NULL, (const ChunkAnimationKeys *)&hidden_base_stage_resources_uv_program_6, NULL, NULL, NULL)
};

#include "assets/stg23D/area_scenery_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[139];
    Uint32 end;
} CnkDiffuseStream139;
typedef char CnkDiffuseStream139Layout[(
    sizeof(CnkDiffuseStream139) == 2236 &&
    offsetof(CnkDiffuseStream139, header) == 0 &&
    offsetof(CnkDiffuseStream139, range) == 4 &&
    offsetof(CnkDiffuseStream139, vertices) == 8 &&
    offsetof(CnkDiffuseStream139, end) == 2232
) ? 1 : -1];
extern char hidden_base_kd_hb_gckemuri01_label[17];
extern NJS_TEXNAME hidden_base_stage_texture_names_9[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_9;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_17[760];
extern CnkDiffuseStream139 hidden_base_stage_vertex_commands_16;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_17;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_8;

NJS_TEXNAME hidden_base_stage_texture_names_9[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_9.inc"
    { hidden_base_stage_texture_names_9_fields_0(hidden_base_kd_hb_gckemuri01_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_9 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_9.inc"
    hidden_base_stage_texture_lists_9_fields_0(hidden_base_stage_texture_names_9)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_17[760] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_17
};

CnkDiffuseStream139 hidden_base_stage_vertex_commands_16 = {
ASSET_hidden_base_stage_vertex_commands_16
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_17 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_17.inc"
    hidden_base_stage_chunk_models_17_fields_0((Sint32*)&hidden_base_stage_vertex_commands_16, hidden_base_stage_resource_signed_halfwords_bank_17)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_8 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_8.inc"
    hidden_base_stage_chunk_objects_8_fields_0(&hidden_base_stage_chunk_models_17, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef char UVStrip3Layout[(
    sizeof(UVStrip3) == 16 &&
    offsetof(UVStrip3, plistoff) == 0 &&
    offsetof(UVStrip3, adduvnum) == 2 &&
    offsetof(UVStrip3, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef char UVStrip4Layout[(
    sizeof(UVStrip4) == 20 &&
    offsetof(UVStrip4, plistoff) == 0 &&
    offsetof(UVStrip4, adduvnum) == 2 &&
    offsetof(UVStrip4, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef char UVStrip5Layout[(
    sizeof(UVStrip5) == 24 &&
    offsetof(UVStrip5, plistoff) == 0 &&
    offsetof(UVStrip5, adduvnum) == 2 &&
    offsetof(UVStrip5, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef char UVStrip6Layout[(
    sizeof(UVStrip6) == 28 &&
    offsetof(UVStrip6, plistoff) == 0 &&
    offsetof(UVStrip6, adduvnum) == 2 &&
    offsetof(UVStrip6, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef char UVStrip7Layout[(
    sizeof(UVStrip7) == 32 &&
    offsetof(UVStrip7, plistoff) == 0 &&
    offsetof(UVStrip7, adduvnum) == 2 &&
    offsetof(UVStrip7, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef char UVStrip8Layout[(
    sizeof(UVStrip8) == 36 &&
    offsetof(UVStrip8, plistoff) == 0 &&
    offsetof(UVStrip8, adduvnum) == 2 &&
    offsetof(UVStrip8, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[9];
} UVStrip9;
typedef char UVStrip9Layout[(
    sizeof(UVStrip9) == 40 &&
    offsetof(UVStrip9, plistoff) == 0 &&
    offsetof(UVStrip9, adduvnum) == 2 &&
    offsetof(UVStrip9, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef char UVStrip10Layout[(
    sizeof(UVStrip10) == 44 &&
    offsetof(UVStrip10, plistoff) == 0 &&
    offsetof(UVStrip10, adduvnum) == 2 &&
    offsetof(UVStrip10, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[13];
} UVStrip13;
typedef char UVStrip13Layout[(
    sizeof(UVStrip13) == 56 &&
    offsetof(UVStrip13, plistoff) == 0 &&
    offsetof(UVStrip13, adduvnum) == 2 &&
    offsetof(UVStrip13, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[17];
} UVStrip17;
typedef char UVStrip17Layout[(
    sizeof(UVStrip17) == 72 &&
    offsetof(UVStrip17, plistoff) == 0 &&
    offsetof(UVStrip17, adduvnum) == 2 &&
    offsetof(UVStrip17, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip3 strip0;
    UVStrip3 strip1;
    UVStrip3 strip2;
    UVStrip8 strip3;
    UVStrip3 strip4;
    UVStrip4 strip5;
    UVStrip4 strip6;
    UVStrip9 strip7;
    UVStrip5 strip8;
    UVStrip3 strip9;
    UVStrip4 strip10;
    UVStrip5 strip11;
    UVStrip6 strip12;
    UVStrip3 strip13;
    UVStrip17 strip14;
    UVStrip5 strip15;
    UVStrip6 strip16;
    UVStrip4 strip17;
    UVStrip3 strip18;
    UVStrip13 strip19;
    UVStrip8 strip20;
    UVStrip3 strip21;
    UVStrip6 strip22;
    UVStrip6 strip23;
    UVStrip9 strip24;
    UVStrip6 strip25;
    UVStrip5 strip26;
    UVStrip3 strip27;
    UVStrip5 strip28;
    UVStrip5 strip29;
    UVStrip10 strip30;
    UVStrip6 strip31;
    UVStrip7 strip32;
    UVStrip6 strip33;
    UVStrip5 strip34;
    UVStrip3 strip35;
    UVStrip8 strip36;
    UVStrip9 strip37;
    UVStrip4 strip38;
    UVStrip5 strip39;
    UVStrip5 strip40;
} UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2;
typedef char UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2Layout[(
    sizeof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2) == 1108 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, stripnum) == 0 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, stride) == 2 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip0) == 4 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip1) == 20 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip2) == 36 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip3) == 52 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip4) == 88 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip5) == 104 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip6) == 124 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip7) == 144 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip8) == 184 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip9) == 208 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip10) == 224 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip11) == 244 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip12) == 268 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip13) == 296 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip14) == 312 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip15) == 384 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip16) == 408 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip17) == 436 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip18) == 456 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip19) == 472 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip20) == 528 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip21) == 564 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip22) == 580 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip23) == 608 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip24) == 636 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip25) == 676 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip26) == 704 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip27) == 728 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip28) == 744 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip29) == 768 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip30) == 792 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip31) == 836 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip32) == 864 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip33) == 896 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip34) == 924 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip35) == 948 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip36) == 964 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip37) == 1000 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip38) == 1040 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip39) == 1060 &&
    offsetof(UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2, strip40) == 1084
) ? 1 : -1];
extern UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2 hidden_base_stage_resources_uv_program_7;
extern ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_6;

UVProgramStrips3x3_8x1_3x1_4x2_9x1_5x1_3x1_4x1_5x1_6x1_3x1_17x1_5x1_6x1_4x1_3x1_13x1_8x1_3x1_6x2_9x1_6x1_5x1_3x1_5x2_10x1_6x1_7x1_6x1_5x1_3x1_8x1_9x1_4x1_5x2 hidden_base_stage_resources_uv_program_7 = {
ASSET_hidden_base_stage_resources_uv_program_7
};

ChunkMaterialAnimationGC hidden_base_area_scenery_uv_animation_6 = {
#include "assets/stg23D/hidden_base_area_scenery_resource_payload_6.inc"
    hidden_base_area_scenery_resource_payload_6_fields_0(NULL, (const ChunkAnimationKeys *)&hidden_base_stage_resources_uv_program_7, NULL, NULL, NULL)
};

typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream226Layout[(
    sizeof(CnkDiffuseStream226) == 3628 &&
    offsetof(CnkDiffuseStream226, header) == 0 &&
    offsetof(CnkDiffuseStream226, range) == 4 &&
    offsetof(CnkDiffuseStream226, vertices) == 8 &&
    offsetof(CnkDiffuseStream226, end) == 3624
) ? 1 : -1];
typedef char CnkDiffuseStream139Layout[(
    sizeof(CnkDiffuseStream139) == 2236 &&
    offsetof(CnkDiffuseStream139, header) == 0 &&
    offsetof(CnkDiffuseStream139, range) == 4 &&
    offsetof(CnkDiffuseStream139, vertices) == 8 &&
    offsetof(CnkDiffuseStream139, end) == 2232
) ? 1 : -1];
extern NJS_TEXNAME hidden_base_stage_texture_names_10[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_10;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_18[1414];
extern CnkDiffuseStream226 hidden_base_stage_vertex_commands_17;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_18;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_9;
extern NJS_TEXNAME hidden_base_stage_texture_names_11[1];
extern NJS_TEXLIST hidden_base_stage_texture_lists_11;
extern Sint16 hidden_base_stage_resource_signed_halfwords_bank_19[760];
extern CnkDiffuseStream139 hidden_base_stage_vertex_commands_18;
extern NJS_CNK_MODEL hidden_base_stage_chunk_models_19;
extern NJS_CNK_OBJECT hidden_base_stage_chunk_objects_10;

NJS_TEXNAME hidden_base_stage_texture_names_10[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_10.inc"
    { hidden_base_stage_texture_names_10_fields_0(hidden_base_kd_hb_gckemuri01_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_10 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_10.inc"
    hidden_base_stage_texture_lists_10_fields_0(hidden_base_stage_texture_names_10)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_18[1414] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_18
};

CnkDiffuseStream226 hidden_base_stage_vertex_commands_17 = {
ASSET_hidden_base_stage_vertex_commands_17
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_18 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_18.inc"
    hidden_base_stage_chunk_models_18_fields_0((Sint32*)&hidden_base_stage_vertex_commands_17, hidden_base_stage_resource_signed_halfwords_bank_18)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_9 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_9.inc"
    hidden_base_stage_chunk_objects_9_fields_0(&hidden_base_stage_chunk_models_18, NULL, NULL)
};

NJS_TEXNAME hidden_base_stage_texture_names_11[1] = {
#include "assets/stg23D/hidden_base_stage_texture_names_11.inc"
    { hidden_base_stage_texture_names_11_fields_0(hidden_base_kd_hb_gckemuri01_label) },
};

NJS_TEXLIST hidden_base_stage_texture_lists_11 = {
#include "assets/stg23D/hidden_base_stage_texture_lists_11.inc"
    hidden_base_stage_texture_lists_11_fields_0(hidden_base_stage_texture_names_11)
};

Sint16 hidden_base_stage_resource_signed_halfwords_bank_19[760] = {
ASSET_hidden_base_stage_resource_signed_halfwords_bank_19
};

CnkDiffuseStream139 hidden_base_stage_vertex_commands_18 = {
ASSET_hidden_base_stage_vertex_commands_18
};

NJS_CNK_MODEL hidden_base_stage_chunk_models_19 = {
#include "assets/stg23D/hidden_base_stage_chunk_models_19.inc"
    hidden_base_stage_chunk_models_19_fields_0((Sint32*)&hidden_base_stage_vertex_commands_18, hidden_base_stage_resource_signed_halfwords_bank_19)
};

NJS_CNK_OBJECT hidden_base_stage_chunk_objects_10 = {
#include "assets/stg23D/hidden_base_stage_chunk_objects_10.inc"
    hidden_base_stage_chunk_objects_10_fields_0(&hidden_base_stage_chunk_models_19, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

extern NJS_TEXLIST hidden_base_area_texture_and_polygon_data_texture_list;
extern NJS_TEXLIST hidden_base_stage_texture_lists_6;
extern NJS_TEXLIST hidden_base_stage_texture_lists_7;
extern NJS_TEXLIST hidden_base_stage_texture_lists_8;
extern NJS_TEXLIST hidden_base_stage_texture_lists_9;
extern NJS_TEXLIST hidden_base_stage_texture_lists_10;
extern NJS_TEXLIST hidden_base_stage_texture_lists_11;

NJS_TEXLIST *hidden_base_stage_texture_list_table_3[8] = {
#include "assets/stg23D/hidden_base_stage_texture_list_table_3.inc"
    hidden_base_stage_texture_list_table_3_fields_0(&hidden_base_area_texture_and_polygon_data_texture_list, &hidden_base_stage_texture_lists_6, &hidden_base_stage_texture_lists_7, &hidden_base_stage_texture_lists_8, &hidden_base_stage_texture_lists_9, &hidden_base_stage_texture_lists_10, &hidden_base_stage_texture_lists_11),
};
