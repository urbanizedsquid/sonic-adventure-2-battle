/** Dry Lagoon stage overlay and status model drawing. */
#include "assets/stg18D/stage_status_texture_draw.inc"

#include <STAGE/stg18_dry_lagoon/stage_status_draw_api.h>
/* Draw the status-dependent chunk meshes in two texture-animation passes.
 * The texture word is at polygon-list byte 0x0E; preserve its upper flags. */
void DrawLagoonStatusOverlay(void) {
    Sint16 *texture;

    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 2) != 0) {
        texture = &dry_lagoon_lagoon_water_texture_models_chunk_object_1.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14U) + 15));
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x8000);
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, 0.0f, -70.0f);
        njCnkDrawDirectModel(dry_lagoon_lagoon_water_texture_models_chunk_object_1.model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x400000) != 0) {
        texture = &dry_lagoon_lagoon_water_texture_models_chunk_object_2.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14U) + 15));
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x8000);
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, 180.0f, 1180.0f);
        njCnkDrawDirectModel(dry_lagoon_lagoon_water_texture_models_chunk_object_2.model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x600000) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_1.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14U) + 15));
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x8000);
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 10.0f, 180.0f, 970.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_1.model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x1C00) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_3.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14U) + 15));
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x8000);
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, 180.0f, 1500.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_3.model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0xC00) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_2.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14U) + 15));
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x8000);
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, -460.0f, 280.0f, 1450.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_2.model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x1400) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_4.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | ((sa2GameState.stageFrameCount % 14U) + 15));
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x8000);
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 1080.0f, 245.0f, 1480.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_4.model);
        njPopMatrixEx();
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DrawLagoonStatusModels(void) {
    Sint16 *texture;

    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 2) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_5.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | (sa2GameState.stageFrameCount % 15));
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, 0.0f, -70.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_5.model);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x400000) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_9.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | (sa2GameState.stageFrameCount % 15));
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, 125.0f, 1220.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_9.model);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x200400) != 0) {
        s16 textureWord;

        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_6.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | (sa2GameState.stageFrameCount % 15));
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, 150.0f, 1250.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_6.model);
        njPopMatrixEx();

        // DEV: The second draw preserves the upper texture flags in a signed polygon word.
        textureWord = dry_lagoon_stage_status_texture_draw_chunk_object_7.model->plist[7];
        textureWord = (textureWord & 0xC000) | (sa2GameState.stageFrameCount % 15);
        dry_lagoon_stage_status_texture_draw_chunk_object_7.model->plist[7] = textureWord;
        njPushMatrixEx();
        njTranslate(NULL, 200.0f, 130.0f, 1450.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_7.model);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x200000) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_8.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | (sa2GameState.stageFrameCount % 15));
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njTranslate(NULL, 13.0f, 0.0f, 970.0f);
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_8.model);
        njPopMatrixEx();
    }
    if ((s32)(sa2GameState.playerStatus.playerFlags[0] & 0x1000) != 0) {
        texture = &dry_lagoon_stage_status_texture_draw_chunk_object_10.model->plist[7];
        *texture = (s16)((*texture & 0xC000) | (sa2GameState.stageFrameCount % 15));
        njSetTexture(&dry_lagoon_lagoon_water_texture_models_texture_list);
        njPushMatrixEx();
        njCnkDrawDirectModel(dry_lagoon_stage_status_texture_draw_chunk_object_10.model);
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
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
                                     offsetof(CnkDiffuseVertex, position) == 0 &&
                                     offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
typedef char CnkDiffuseStream7Layout[(
    sizeof(CnkDiffuseStream7) == 124 &&
                                      offsetof(CnkDiffuseStream7, header) == 0 &&
                                      offsetof(CnkDiffuseStream7, range) == 4 &&
                                      offsetof(CnkDiffuseStream7, vertices) == 8 &&
                                      offsetof(CnkDiffuseStream7, end) == 120
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef char CnkDiffuseStream25Layout[(
    sizeof(CnkDiffuseStream25) == 412 &&
                                       offsetof(CnkDiffuseStream25, header) == 0 &&
                                       offsetof(CnkDiffuseStream25, range) == 4 &&
                                       offsetof(CnkDiffuseStream25, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream25, end) == 408
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CnkDiffuseStream24Layout[(
    sizeof(CnkDiffuseStream24) == 396 &&
                                       offsetof(CnkDiffuseStream24, header) == 0 &&
                                       offsetof(CnkDiffuseStream24, range) == 4 &&
                                       offsetof(CnkDiffuseStream24, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream24, end) == 392
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CnkDiffuseStream16Layout[(
    sizeof(CnkDiffuseStream16) == 268 &&
                                       offsetof(CnkDiffuseStream16, header) == 0 &&
                                       offsetof(CnkDiffuseStream16, range) == 4 &&
                                       offsetof(CnkDiffuseStream16, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream16, end) == 264
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CnkDiffuseStream12Layout[(
    sizeof(CnkDiffuseStream12) == 204 &&
                                       offsetof(CnkDiffuseStream12, header) == 0 &&
                                       offsetof(CnkDiffuseStream12, range) == 4 &&
                                       offsetof(CnkDiffuseStream12, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream12, end) == 200
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CnkDiffuseStream8Layout[(
    sizeof(CnkDiffuseStream8) == 140 &&
                                      offsetof(CnkDiffuseStream8, header) == 0 &&
                                      offsetof(CnkDiffuseStream8, range) == 4 &&
                                      offsetof(CnkDiffuseStream8, vertices) == 8 &&
                                      offsetof(CnkDiffuseStream8, end) == 136
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CnkDiffuseStream26Layout[(
    sizeof(CnkDiffuseStream26) == 428 &&
                                       offsetof(CnkDiffuseStream26, header) == 0 &&
                                       offsetof(CnkDiffuseStream26, range) == 4 &&
                                       offsetof(CnkDiffuseStream26, vertices) == 8 &&
                                       offsetof(CnkDiffuseStream26, end) == 424
) ? 1 : -1];
extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_1_model_polygon_list[46];
extern CnkDiffuseStream7 dry_lagoon_stage_status_texture_draw_vertex_list_1;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_1_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_2_model_polygon_list[182];
extern CnkDiffuseStream25 dry_lagoon_stage_status_texture_draw_vertex_list_2;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_2_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_3_model_polygon_list[164];
extern CnkDiffuseStream24 dry_lagoon_stage_status_texture_draw_vertex_list_3;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_3_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_4_model_polygon_list[94];
extern CnkDiffuseStream16 dry_lagoon_stage_status_texture_draw_vertex_list_4;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_4_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_5_model_polygon_list[56];
extern CnkDiffuseStream12 dry_lagoon_stage_status_texture_draw_vertex_list_5;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_5_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_6_model_polygon_list[90];
extern CnkDiffuseStream16 dry_lagoon_stage_status_texture_draw_vertex_list_6;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_6_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_7_model_polygon_list[70];
extern CnkDiffuseStream16 dry_lagoon_stage_status_texture_draw_vertex_list_7;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_7_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_8_model_polygon_list[64];
extern CnkDiffuseStream12 dry_lagoon_stage_status_texture_draw_vertex_list_8;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_8_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_9_model_polygon_list[44];
extern CnkDiffuseStream8 dry_lagoon_stage_status_texture_draw_vertex_list_9;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_9_model;

extern Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_10_model_polygon_list[116];
extern CnkDiffuseStream26 dry_lagoon_stage_status_texture_draw_vertex_list_10;
extern NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_10_model;

#include "src/STAGE/stg18_dry_lagoon/assets/status_water_models.inc"

CnkDiffuseStream7 dry_lagoon_stage_status_texture_draw_vertex_list_1 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_1_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_1_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_1_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_1, dry_lagoon_stage_status_texture_draw_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_1.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_1_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_1_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_2_model_polygon_list[182] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_2_model_polygon_list
};

CnkDiffuseStream25 dry_lagoon_stage_status_texture_draw_vertex_list_2 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_2_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_2_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_2_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_2, dry_lagoon_stage_status_texture_draw_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_2.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_2_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_2_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_3_model_polygon_list[164] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_3_model_polygon_list
};

CnkDiffuseStream24 dry_lagoon_stage_status_texture_draw_vertex_list_3 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_3_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_3_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_3_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_3, dry_lagoon_stage_status_texture_draw_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_3 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_3.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_3_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_3_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_4_model_polygon_list[94] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_4_model_polygon_list
};

CnkDiffuseStream16 dry_lagoon_stage_status_texture_draw_vertex_list_4 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_4
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_4_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_4_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_4_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_4, dry_lagoon_stage_status_texture_draw_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_4 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_4.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_4_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_4_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_5_model_polygon_list[56] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_5_model_polygon_list
};

CnkDiffuseStream12 dry_lagoon_stage_status_texture_draw_vertex_list_5 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_5
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_5_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_5_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_5_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_5, dry_lagoon_stage_status_texture_draw_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_5 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_5.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_5_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_5_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_6_model_polygon_list[90] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_6_model_polygon_list
};

CnkDiffuseStream16 dry_lagoon_stage_status_texture_draw_vertex_list_6 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_6
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_6_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_6_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_6_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_6, dry_lagoon_stage_status_texture_draw_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_6 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_6.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_6_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_6_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_7_model_polygon_list[70] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_7_model_polygon_list
};

CnkDiffuseStream16 dry_lagoon_stage_status_texture_draw_vertex_list_7 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_7
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_7_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_7_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_7_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_7, dry_lagoon_stage_status_texture_draw_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_7 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_7.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_7_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_7_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_8_model_polygon_list[64] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_8_model_polygon_list
};

CnkDiffuseStream12 dry_lagoon_stage_status_texture_draw_vertex_list_8 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_8
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_8_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_8_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_8_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_8, dry_lagoon_stage_status_texture_draw_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_8 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_8.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_8_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_8_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_9_model_polygon_list[44] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_9_model_polygon_list
};

CnkDiffuseStream8 dry_lagoon_stage_status_texture_draw_vertex_list_9 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_9
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_9_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_9_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_9_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_9, dry_lagoon_stage_status_texture_draw_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_9 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_9.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_9_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_9_model, NULL, NULL)
};

Sint16 dry_lagoon_stage_status_texture_draw_chunk_object_10_model_polygon_list[116] = {
ASSET_dry_lagoon_stage_status_texture_draw_chunk_object_10_model_polygon_list
};

CnkDiffuseStream26 dry_lagoon_stage_status_texture_draw_vertex_list_10 = {
ASSET_dry_lagoon_stage_status_texture_draw_vertex_list_10
};

NJS_CNK_MODEL dry_lagoon_stage_status_texture_draw_chunk_object_10_model = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_10_model.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_10_model_fields_0((Sint32 *)&dry_lagoon_stage_status_texture_draw_vertex_list_10, dry_lagoon_stage_status_texture_draw_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_stage_status_texture_draw_chunk_object_10 = {
#include "assets/stg18D/dry_lagoon_stage_status_texture_draw_chunk_object_10.inc"
    dry_lagoon_stage_status_texture_draw_chunk_object_10_fields_0(&dry_lagoon_stage_status_texture_draw_chunk_object_10_model, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];
