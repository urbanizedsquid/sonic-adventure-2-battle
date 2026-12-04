#include "assets/stg50D/o_ashiba.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"
#include "Dolphin/GX/GXEnum.h"
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern Uint8 mad_space_2p_scene_display_list_01[96];
extern Uint8 mad_space_2p_scene_display_list_02[128];
extern Uint8 mad_space_2p_scene_display_list_01_01[96];
extern Uint8 mad_space_2p_scene_display_list_02_01[32];
extern Uint8 mad_space_2p_scene_display_list_03_01[128];
extern Uint8 mad_space_2p_scene_display_list_04_01[128];
extern Uint8 mad_space_2p_scene_display_list_03[96];
extern Uint8 mad_space_2p_scene_display_list_04[128];
extern Uint8 mad_space_2p_scene_display_list_01_02[96];
extern Uint8 mad_space_2p_scene_display_list_02_02[32];
extern Uint8 mad_space_2p_scene_display_list_03_02[128];
extern Uint8 mad_space_2p_scene_display_list_04_02[128];
extern NJS_POINT3 mad_space_2p_scene_positions_01[16];
extern Uint32 mad_space_2p_scene_colors_01_01[16];
extern NJS_TEX mad_space_2p_scene_uvs_02_01[18];
extern NJS_POINT3 mad_space_2p_scene_positions_02[82];
extern Uint32 mad_space_2p_scene_colors_01_02[82];
extern NJS_TEX mad_space_2p_scene_uvs_02_02[102];
extern NJS_POINT3 mad_space_2p_scene_positions_03[16];
extern Uint32 mad_space_2p_scene_colors_01_03[16];
extern NJS_TEX mad_space_2p_scene_uvs_02_03[18];
extern NJS_POINT3 mad_space_2p_scene_positions_04[64];
extern Uint32 mad_space_2p_scene_colors_01_04[64];
extern NJS_TEX mad_space_2p_scene_uvs_02_04[102];
extern GJS_MODEL MadSpace2pSceneModel_01;
extern GJS_ARRAY mad_space_2p_scene_vertex_components_01[4];
extern GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_01[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_01[10];
extern GJS_MODEL MadSpace2pSceneModel_02;
extern GJS_ARRAY mad_space_2p_scene_vertex_components_02[4];
extern GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_02[5];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_02[10];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_01_01[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_02_01[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_03_01[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_04_01[1];
extern GJS_MODEL MadSpace2pSceneModel_03;
extern GJS_ARRAY mad_space_2p_scene_vertex_components_03[4];
extern GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_03[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_03[10];
extern GJS_MODEL MadSpace2pSceneModel_04;
extern GJS_ARRAY mad_space_2p_scene_vertex_components_04[4];
extern GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_04[5];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_04[10];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_01_02[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_02_02[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_03_02[1];
extern GJS_MATERIAL mad_space_2p_scene_mesh_materials_04_02[1];
extern NJS_TEXLIST MadSpace2pSceneTextureList_01;
extern NJS_TEXNAME mad_space_2p_scene_texture_descriptors_01[5];
extern char TextureNameMiu128Meh002[14];
extern char TextureNameMiu128Meh004[14];
extern char TextureNameMiu256Mad001[14];
extern char TextureNameMiu64Mad002[13];
extern char TextureNameSpace1285[11];
extern GJS_OBJECT MadSpace2pSceneObject_01;
extern GJS_OBJECT MadSpace2pSceneObject_02;
extern NJS_TEXLIST MadSpace2pSceneTextureList_02;
extern NJS_TEXNAME mad_space_2p_scene_texture_descriptors_02[5];
extern GJS_OBJECT MadSpace2pSceneObject_03;
extern GJS_OBJECT MadSpace2pSceneObject_04;

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
extern int CheckRangeOut(task *);
extern int EitherPlayerWithinSphere(NJS_VECTOR *, float);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void late_DrawModel(GJS_MODEL *);
extern float njSin(int);
extern int InterpolatePackedColors(int, int, float);
extern void late_DrawModelColor(GJS_MODEL *, int);
extern int sa2GameState[];
extern u32 madspace_2p_o_ashiba_word_values;
extern u32 madspace_2p_o_ashiba_word_values_2;
extern const float MadSpace2pSceneFloatValues_03[];
extern const float MadSpace2pSceneFloatValues_04[];
extern const float MadSpace2pSceneFloatValues_05[];
extern NJS_TEXLIST MadSpace2pSceneTextureList_02;
extern NJS_TEXLIST MadSpace2pSceneTextureList_01;
extern GJS_OBJECT MadSpace2pSceneObject_04;
extern GJS_OBJECT MadSpace2pSceneObject_02;

#define ASHIBA_ACTIVATION_RADIUS MadSpace2pSceneFloatValues_03[0]
#define ASHIBA_LARGE_MODEL_SCALE MadSpace2pSceneFloatValues_04[0]
#define ASHIBA_PULSE_BLEND MadSpace2pSceneFloatValues_05[0]
#define ASHIBA_STAGE_PHASE (sa2GameState[31] * 768)

void ObjectAshibaExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (EitherPlayerWithinSphere(&work->pos, ASHIBA_ACTIVATION_RADIUS)) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100;
    }
}

/** Draws the placed platform variant and pulses its illuminated child model. */
void ObjectAshibaDisp(task *tp)
{
    GJS_OBJECT *child;
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (work->scl.x >= ASHIBA_LARGE_MODEL_SCALE) {
        njSetTexture(&MadSpace2pSceneTextureList_02);
        object = &MadSpace2pSceneObject_04;
    } else {
        njSetTexture(&MadSpace2pSceneTextureList_01);
        object = &MadSpace2pSceneObject_02;
    }

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    OnControl3D(0x2400);
    late_DrawModel(object->model);
    OffControl3D(0x2400);
    child = object->child;
    late_DrawModelColor(child->model,
        InterpolatePackedColors(madspace_2p_o_ashiba_word_values, madspace_2p_o_ashiba_word_values_2,
                                ASHIBA_PULSE_BLEND * (ASHIBA_LARGE_MODEL_SCALE + njSin(ASHIBA_STAGE_PHASE))));
    njPopMatrixEx();
}

const float MadSpace2pSceneFloatValues_03[] = {
ASSET_MadSpace2pSceneFloatValues_03
};
const float MadSpace2pSceneFloatValues_04[] = {
ASSET_MadSpace2pSceneFloatValues_04
};
const float MadSpace2pSceneFloatValues_05[] = {
ASSET_MadSpace2pSceneFloatValues_05
};

char TextureNameMiu128Meh002[14] = {
ASSET_TextureNameMiu128Meh002
};

char TextureNameMiu128Meh004[14] = {
ASSET_TextureNameMiu128Meh004
};

char TextureNameMiu256Mad001[14] = {
ASSET_TextureNameMiu256Mad001
};

char TextureNameMiu64Mad002[13] = {
ASSET_TextureNameMiu64Mad002
};

char TextureNameSpace1285[11] = {
ASSET_TextureNameSpace1285
};

NJS_TEXNAME mad_space_2p_scene_texture_descriptors_01[5] = {
#include "assets/stg50D/mad_space_2p_scene_texture_descriptors_01.inc"
    { mad_space_2p_scene_texture_descriptors_01_fields_0(TextureNameMiu128Meh002) },
    { mad_space_2p_scene_texture_descriptors_01_fields_1(TextureNameMiu128Meh004) },
    { mad_space_2p_scene_texture_descriptors_01_fields_2(TextureNameMiu256Mad001) },
    { mad_space_2p_scene_texture_descriptors_01_fields_3(TextureNameMiu64Mad002) },
    { mad_space_2p_scene_texture_descriptors_01_fields_4(TextureNameSpace1285) },
};

NJS_TEXLIST MadSpace2pSceneTextureList_01 = {
#include "assets/stg50D/MadSpace2pSceneTextureList_01.inc"
    MadSpace2pSceneTextureList_01_fields_0(mad_space_2p_scene_texture_descriptors_01)
};

NJS_POINT3 mad_space_2p_scene_positions_01[16] = {
ASSET_mad_space_2p_scene_positions_01
};

Uint32 mad_space_2p_scene_colors_01_01[16] = {
ASSET_mad_space_2p_scene_colors_01_01
};

NJS_TEX mad_space_2p_scene_uvs_02_01[18] = {
ASSET_mad_space_2p_scene_uvs_02_01
};

GJS_ARRAY mad_space_2p_scene_vertex_components_01[4] = {
#include "assets/stg50D/mad_space_2p_scene_vertex_components_01.inc"
    { mad_space_2p_scene_vertex_components_01_fields_0(mad_space_2p_scene_positions_01) },
    { mad_space_2p_scene_vertex_components_01_fields_1(mad_space_2p_scene_colors_01_01) },
    { mad_space_2p_scene_vertex_components_01_fields_2(mad_space_2p_scene_uvs_02_01) },
    { mad_space_2p_scene_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_01[10] = {
ASSET_mad_space_2p_scene_mesh_materials_01
};

Uint8 mad_space_2p_scene_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_01
};

GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_01[1] = {
#include "assets/stg50D/mad_space_2p_scene_opaque_mesh_sets_01.inc"
    { mad_space_2p_scene_opaque_mesh_sets_01_fields_0(mad_space_2p_scene_mesh_materials_01, mad_space_2p_scene_display_list_01) },
};

GJS_MODEL MadSpace2pSceneModel_01 = {
#include "assets/stg50D/MadSpace2pSceneModel_01.inc"
    MadSpace2pSceneModel_01_fields_0(mad_space_2p_scene_vertex_components_01, NULL, mad_space_2p_scene_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT MadSpace2pSceneObject_01 = {
#include "assets/stg50D/MadSpace2pSceneObject_01.inc"
    MadSpace2pSceneObject_01_fields_0(&MadSpace2pSceneModel_01, NULL, NULL)
};

NJS_POINT3 mad_space_2p_scene_positions_02[82] = {
ASSET_mad_space_2p_scene_positions_02
};

Uint32 mad_space_2p_scene_colors_01_02[82] = {
ASSET_mad_space_2p_scene_colors_01_02
};

NJS_TEX mad_space_2p_scene_uvs_02_02[102] = {
ASSET_mad_space_2p_scene_uvs_02_02
};

GJS_ARRAY mad_space_2p_scene_vertex_components_02[4] = {
#include "assets/stg50D/mad_space_2p_scene_vertex_components_02.inc"
    { mad_space_2p_scene_vertex_components_02_fields_0(mad_space_2p_scene_positions_02) },
    { mad_space_2p_scene_vertex_components_02_fields_1(mad_space_2p_scene_colors_01_02) },
    { mad_space_2p_scene_vertex_components_02_fields_2(mad_space_2p_scene_uvs_02_02) },
    { mad_space_2p_scene_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_02[10] = {
ASSET_mad_space_2p_scene_mesh_materials_02
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_01_01[1] = {
ASSET_mad_space_2p_scene_mesh_materials_01_01
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_02_01[1] = {
ASSET_mad_space_2p_scene_mesh_materials_02_01
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_03_01[1] = {
ASSET_mad_space_2p_scene_mesh_materials_03_01
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_04_01[1] = {
ASSET_mad_space_2p_scene_mesh_materials_04_01
};

Uint8 mad_space_2p_scene_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_02
};

Uint8 mad_space_2p_scene_display_list_01_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_01_01
};

Uint8 mad_space_2p_scene_display_list_02_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_02_01
};

Uint8 mad_space_2p_scene_display_list_03_01[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_03_01
};

Uint8 mad_space_2p_scene_display_list_04_01[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_04_01
};

GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_02[5] = {
#include "assets/stg50D/mad_space_2p_scene_opaque_mesh_sets_02.inc"
    { mad_space_2p_scene_opaque_mesh_sets_02_fields_0(mad_space_2p_scene_mesh_materials_02, mad_space_2p_scene_display_list_02) },
    { mad_space_2p_scene_opaque_mesh_sets_02_fields_1(mad_space_2p_scene_mesh_materials_01_01, mad_space_2p_scene_display_list_01_01) },
    { mad_space_2p_scene_opaque_mesh_sets_02_fields_2(mad_space_2p_scene_mesh_materials_02_01, mad_space_2p_scene_display_list_02_01) },
    { mad_space_2p_scene_opaque_mesh_sets_02_fields_3(mad_space_2p_scene_mesh_materials_03_01, mad_space_2p_scene_display_list_03_01) },
    { mad_space_2p_scene_opaque_mesh_sets_02_fields_4(mad_space_2p_scene_mesh_materials_04_01, mad_space_2p_scene_display_list_04_01) },
};

GJS_MODEL MadSpace2pSceneModel_02 = {
#include "assets/stg50D/MadSpace2pSceneModel_02.inc"
    MadSpace2pSceneModel_02_fields_0(mad_space_2p_scene_vertex_components_02, NULL, mad_space_2p_scene_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT MadSpace2pSceneObject_02 = {
#include "assets/stg50D/MadSpace2pSceneObject_02.inc"
    MadSpace2pSceneObject_02_fields_0(&MadSpace2pSceneModel_02, &MadSpace2pSceneObject_01, NULL)
};

NJS_TEXNAME mad_space_2p_scene_texture_descriptors_02[5] = {
#include "assets/stg50D/mad_space_2p_scene_texture_descriptors_02.inc"
    { mad_space_2p_scene_texture_descriptors_02_fields_0(TextureNameMiu128Meh002) },
    { mad_space_2p_scene_texture_descriptors_02_fields_1(TextureNameMiu128Meh004) },
    { mad_space_2p_scene_texture_descriptors_02_fields_2(TextureNameMiu256Mad001) },
    { mad_space_2p_scene_texture_descriptors_02_fields_3(TextureNameMiu64Mad002) },
    { mad_space_2p_scene_texture_descriptors_02_fields_4(TextureNameSpace1285) },
};

NJS_TEXLIST MadSpace2pSceneTextureList_02 = {
#include "assets/stg50D/MadSpace2pSceneTextureList_02.inc"
    MadSpace2pSceneTextureList_02_fields_0(mad_space_2p_scene_texture_descriptors_02)
};

NJS_POINT3 mad_space_2p_scene_positions_03[16] = {
ASSET_mad_space_2p_scene_positions_03
};

Uint32 mad_space_2p_scene_colors_01_03[16] = {
ASSET_mad_space_2p_scene_colors_01_03
};

NJS_TEX mad_space_2p_scene_uvs_02_03[18] = {
ASSET_mad_space_2p_scene_uvs_02_03
};

GJS_ARRAY mad_space_2p_scene_vertex_components_03[4] = {
#include "assets/stg50D/mad_space_2p_scene_vertex_components_03.inc"
    { mad_space_2p_scene_vertex_components_03_fields_0(mad_space_2p_scene_positions_03) },
    { mad_space_2p_scene_vertex_components_03_fields_1(mad_space_2p_scene_colors_01_03) },
    { mad_space_2p_scene_vertex_components_03_fields_2(mad_space_2p_scene_uvs_02_03) },
    { mad_space_2p_scene_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_03[10] = {
ASSET_mad_space_2p_scene_mesh_materials_03
};

Uint8 mad_space_2p_scene_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_03
};

GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_03[1] = {
#include "assets/stg50D/mad_space_2p_scene_opaque_mesh_sets_03.inc"
    { mad_space_2p_scene_opaque_mesh_sets_03_fields_0(mad_space_2p_scene_mesh_materials_03, mad_space_2p_scene_display_list_03) },
};

GJS_MODEL MadSpace2pSceneModel_03 = {
#include "assets/stg50D/MadSpace2pSceneModel_03.inc"
    MadSpace2pSceneModel_03_fields_0(mad_space_2p_scene_vertex_components_03, NULL, mad_space_2p_scene_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT MadSpace2pSceneObject_03 = {
#include "assets/stg50D/MadSpace2pSceneObject_03.inc"
    MadSpace2pSceneObject_03_fields_0(&MadSpace2pSceneModel_03, NULL, NULL)
};

NJS_POINT3 mad_space_2p_scene_positions_04[64] = {
ASSET_mad_space_2p_scene_positions_04
};

Uint32 mad_space_2p_scene_colors_01_04[64] = {
ASSET_mad_space_2p_scene_colors_01_04
};

NJS_TEX mad_space_2p_scene_uvs_02_04[102] = {
ASSET_mad_space_2p_scene_uvs_02_04
};

GJS_ARRAY mad_space_2p_scene_vertex_components_04[4] = {
#include "assets/stg50D/mad_space_2p_scene_vertex_components_04.inc"
    { mad_space_2p_scene_vertex_components_04_fields_0(mad_space_2p_scene_positions_04) },
    { mad_space_2p_scene_vertex_components_04_fields_1(mad_space_2p_scene_colors_01_04) },
    { mad_space_2p_scene_vertex_components_04_fields_2(mad_space_2p_scene_uvs_02_04) },
    { mad_space_2p_scene_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_04[10] = {
ASSET_mad_space_2p_scene_mesh_materials_04
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_01_02[1] = {
ASSET_mad_space_2p_scene_mesh_materials_01_02
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_02_02[1] = {
ASSET_mad_space_2p_scene_mesh_materials_02_02
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_03_02[1] = {
ASSET_mad_space_2p_scene_mesh_materials_03_02
};

GJS_MATERIAL mad_space_2p_scene_mesh_materials_04_02[1] = {
ASSET_mad_space_2p_scene_mesh_materials_04_02
};

Uint8 mad_space_2p_scene_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_04
};

Uint8 mad_space_2p_scene_display_list_01_02[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_01_02
};

Uint8 mad_space_2p_scene_display_list_02_02[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_02_02
};

Uint8 mad_space_2p_scene_display_list_03_02[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_03_02
};

Uint8 mad_space_2p_scene_display_list_04_02[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_scene_display_list_04_02
};

GJS_MESHSET mad_space_2p_scene_opaque_mesh_sets_04[5] = {
#include "assets/stg50D/mad_space_2p_scene_opaque_mesh_sets_04.inc"
    { mad_space_2p_scene_opaque_mesh_sets_04_fields_0(mad_space_2p_scene_mesh_materials_04, mad_space_2p_scene_display_list_04) },
    { mad_space_2p_scene_opaque_mesh_sets_04_fields_1(mad_space_2p_scene_mesh_materials_01_02, mad_space_2p_scene_display_list_01_02) },
    { mad_space_2p_scene_opaque_mesh_sets_04_fields_2(mad_space_2p_scene_mesh_materials_02_02, mad_space_2p_scene_display_list_02_02) },
    { mad_space_2p_scene_opaque_mesh_sets_04_fields_3(mad_space_2p_scene_mesh_materials_03_02, mad_space_2p_scene_display_list_03_02) },
    { mad_space_2p_scene_opaque_mesh_sets_04_fields_4(mad_space_2p_scene_mesh_materials_04_02, mad_space_2p_scene_display_list_04_02) },
};

GJS_MODEL MadSpace2pSceneModel_04 = {
#include "assets/stg50D/MadSpace2pSceneModel_04.inc"
    MadSpace2pSceneModel_04_fields_0(mad_space_2p_scene_vertex_components_04, NULL, mad_space_2p_scene_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT MadSpace2pSceneObject_04 = {
#include "assets/stg50D/MadSpace2pSceneObject_04.inc"
    MadSpace2pSceneObject_04_fields_0(&MadSpace2pSceneModel_04, &MadSpace2pSceneObject_03, NULL)
};


#include "src/STAGE/stg50_mad_space_2p/assets/scenery_collision.inc"
