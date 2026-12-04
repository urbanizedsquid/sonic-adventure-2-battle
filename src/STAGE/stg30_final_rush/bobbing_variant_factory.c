#include <common/range_collision_display.h>

extern CCL_INFO FinalRushSphereRadius20CollisionCollisionShapes[1];
void BobbingVariantModelDestroy(task *tp);
void BobbingVariantModelUpdate(task *tp);
void BobbingVariantModelDisplay(task *tp);

void ObjectSignend(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = BobbingVariantModelDisplay;
        tp->exec = BobbingVariantModelUpdate;
        tp->dest = BobbingVariantModelDestroy;
        CCL_Init(tp, FinalRushSphereRadius20CollisionCollisionShapes, 1, 4);
    }
}

void BobbingVariantModelDestroy(task *tp)
{
    taskwk *work = tp->twp;
}

#include "common/bobbing_variant_model.h"

enum { BOBBING_HIGH_TONE = 3, BOBBING_LOW_TONE = 2 };

void BobbingVariantModelUpdate(task *tp)
{
    s32 sound;
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        if (work->scl.x >= 1.0f)
            sound = BOBBING_HIGH_TONE;
        else
            sound = BOBBING_LOW_TONE;
        if ((!sa2GameState.timeStopMask) && work->wtimer++ > 30) {
            SE_CallV2_Timer(sound, work, 1, 0, 20, &work->pos);
            work->wtimer = 0;
        }
    }
}


void BobbingVariantModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (work->scl.x > 0.0f) {
        njSetTexture(&BobbingVariantPositiveTextures);
        object = &BobbingVariantPositiveObject;
    } else {
        njSetTexture(&BobbingVariantBaseTextures);
        object = &BobbingVariantBaseObject;
    }
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x,
                work->pos.y + BobbingVariantAmplitude *
                                  njSin(sa2GameState.stageFrameCount * BobbingVariantPositionRate),
                work->pos.z);
    njRotateEx(&work->ang, 0);
    late_DrawModel(object->model);
    object = object->child;
    late_DrawModelColor(object->model,
                        InterpolatePackedColors(BobbingVariantFirstColor, BobbingVariantSecondColor,
                            0.5f * (1.0f +
                njSin(sa2GameState.stageFrameCount * BobbingVariantColorRate))));
    njPopMatrixEx();
}

#include "assets/stg30D/bobbing_variant_models.inc"

/* Bobbing variant texture lists and Ginja models. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) (command), (((count) >> 8) & 255), ((count) & 255)

extern char final_rush_bobbing_variant_models_miu32_fr005_texture_name[12];
extern char final_rush_bobbing_variant_models_miu64_fr001_texture_name[12];
extern char final_rush_bobbing_variant_models_miu64_fr004_texture_name[12];
extern char final_rush_bobbing_variant_models_miu64_fr007_texture_name[12];
extern NJS_TEXNAME final_rush_bobbing_variant_models_texture_names_01[4];
extern NJS_TEXLIST BobbingVariantBaseTextures;
extern NJS_POINT3 final_rush_bobbing_variant_models_positions_01[8];
extern Uint32 final_rush_bobbing_variant_models_colors_01_01[8];
extern NJS_TEX final_rush_bobbing_variant_models_uvs_02_01[8];
extern GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_01[4];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_01[10];
extern Uint8 final_rush_bobbing_variant_models_display_list_01[32];
extern GJS_MESHSET final_rush_bobbing_variant_models_transparent_mesh_sets_01[1];
extern GJS_MODEL final_rush_bobbing_variant_models_01_model;
extern GJS_OBJECT final_rush_bobbing_variant_models_object_01;
extern NJS_POINT3 final_rush_bobbing_variant_models_positions_02[84];
extern Uint32 final_rush_bobbing_variant_models_colors_01_02[84];
extern NJS_TEX final_rush_bobbing_variant_models_uvs_02_02[126];
extern GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_02[4];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_02[10];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_01_01[1];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_02_01[1];
extern Uint8 final_rush_bobbing_variant_models_display_list_02[256];
extern Uint8 final_rush_bobbing_variant_models_display_list_01_01[192];
extern Uint8 final_rush_bobbing_variant_models_display_list_02_01[96];
extern GJS_MESHSET final_rush_bobbing_variant_models_opaque_mesh_sets_01[3];
extern GJS_MODEL final_rush_bobbing_variant_models_model_02;
extern GJS_OBJECT BobbingVariantBaseObject;
extern char final_rush_bobbing_variant_models_miu32_fr004_texture_name[12];
extern NJS_TEXNAME final_rush_bobbing_variant_models_texture_names_02[4];
extern NJS_TEXLIST BobbingVariantPositiveTextures;
extern NJS_POINT3 final_rush_bobbing_variant_models_positions_03[8];
extern Uint32 final_rush_bobbing_variant_models_colors_01_03[8];
extern NJS_TEX final_rush_bobbing_variant_models_uvs_02_03[8];
extern GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_03[4];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_03[10];
extern Uint8 final_rush_bobbing_variant_models_display_list_03[32];
extern GJS_MESHSET final_rush_bobbing_variant_models_transparent_mesh_sets_02[1];
extern GJS_MODEL final_rush_bobbing_variant_models_02_model;
extern GJS_OBJECT final_rush_bobbing_variant_models_object_02;
extern NJS_POINT3 final_rush_bobbing_variant_models_positions_04[84];
extern Uint32 final_rush_bobbing_variant_models_colors_01_04[84];
extern NJS_TEX final_rush_bobbing_variant_models_uvs_02_04[126];
extern GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_04[4];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_04[10];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_01_02[1];
extern GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_02_02[1];
extern Uint8 final_rush_bobbing_variant_models_display_list_04[256];
extern Uint8 final_rush_bobbing_variant_models_display_list_01_02[192];
extern Uint8 final_rush_bobbing_variant_models_display_list_02_02[96];
extern GJS_MESHSET final_rush_bobbing_variant_models_opaque_mesh_sets_02[3];
extern GJS_MODEL final_rush_bobbing_variant_models_model_04;
extern GJS_OBJECT BobbingVariantPositiveObject;

char final_rush_bobbing_variant_models_miu32_fr005_texture_name[12] __attribute__((aligned(4))) = "miu32_fr005";

char final_rush_bobbing_variant_models_miu64_fr001_texture_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_rush_bobbing_variant_models_miu64_fr004_texture_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_rush_bobbing_variant_models_miu64_fr007_texture_name[12] __attribute__((aligned(4))) = "miu64_fr007";

NJS_TEXNAME final_rush_bobbing_variant_models_texture_names_01[4] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_texture_names_01.inc"
    { final_rush_bobbing_variant_models_texture_names_01_fields_0(final_rush_bobbing_variant_models_miu32_fr005_texture_name) },
    { final_rush_bobbing_variant_models_texture_names_01_fields_1(final_rush_bobbing_variant_models_miu64_fr001_texture_name) },
    { final_rush_bobbing_variant_models_texture_names_01_fields_2(final_rush_bobbing_variant_models_miu64_fr004_texture_name) },
    { final_rush_bobbing_variant_models_texture_names_01_fields_3(final_rush_bobbing_variant_models_miu64_fr007_texture_name) },
};

NJS_TEXLIST BobbingVariantBaseTextures = {
#include "assets/stg30D/BobbingVariantBaseTextures.inc"
    BobbingVariantBaseTextures_fields_0(final_rush_bobbing_variant_models_texture_names_01)
};

NJS_POINT3 final_rush_bobbing_variant_models_positions_01[8] = {
ASSET_final_rush_bobbing_variant_models_positions_01
};

Uint32 final_rush_bobbing_variant_models_colors_01_01[8] = {
ASSET_final_rush_bobbing_variant_models_colors_01_01
};

NJS_TEX final_rush_bobbing_variant_models_uvs_02_01[8] = {
ASSET_final_rush_bobbing_variant_models_uvs_02_01
};

GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_01[4] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_vertex_components_01.inc"
    { final_rush_bobbing_variant_models_vertex_components_01_fields_0(final_rush_bobbing_variant_models_positions_01) },
    { final_rush_bobbing_variant_models_vertex_components_01_fields_1(final_rush_bobbing_variant_models_colors_01_01) },
    { final_rush_bobbing_variant_models_vertex_components_01_fields_2(final_rush_bobbing_variant_models_uvs_02_01) },
    { final_rush_bobbing_variant_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_01[10] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_rush_bobbing_variant_models_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_01
};

GJS_MESHSET final_rush_bobbing_variant_models_transparent_mesh_sets_01[1] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_transparent_mesh_sets_01.inc"
    { final_rush_bobbing_variant_models_transparent_mesh_sets_01_fields_0(final_rush_bobbing_variant_models_mesh_materials_01, final_rush_bobbing_variant_models_display_list_01) },
};

GJS_MODEL final_rush_bobbing_variant_models_01_model = {
#include "assets/stg30D/final_rush_bobbing_variant_models_01_model.inc"
    final_rush_bobbing_variant_models_01_model_fields_0(final_rush_bobbing_variant_models_vertex_components_01, NULL, NULL, final_rush_bobbing_variant_models_transparent_mesh_sets_01)
};

GJS_OBJECT final_rush_bobbing_variant_models_object_01 = {
#include "assets/stg30D/final_rush_bobbing_variant_models_object_01.inc"
    final_rush_bobbing_variant_models_object_01_fields_0(&final_rush_bobbing_variant_models_01_model, NULL, NULL)
};

NJS_POINT3 final_rush_bobbing_variant_models_positions_02[84] = {
ASSET_final_rush_bobbing_variant_models_positions_02
};

Uint32 final_rush_bobbing_variant_models_colors_01_02[84] = {
ASSET_final_rush_bobbing_variant_models_colors_01_02
};

NJS_TEX final_rush_bobbing_variant_models_uvs_02_02[126] = {
ASSET_final_rush_bobbing_variant_models_uvs_02_02
};

GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_02[4] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_vertex_components_02.inc"
    { final_rush_bobbing_variant_models_vertex_components_02_fields_0(final_rush_bobbing_variant_models_positions_02) },
    { final_rush_bobbing_variant_models_vertex_components_02_fields_1(final_rush_bobbing_variant_models_colors_01_02) },
    { final_rush_bobbing_variant_models_vertex_components_02_fields_2(final_rush_bobbing_variant_models_uvs_02_02) },
    { final_rush_bobbing_variant_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_02[10] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_02
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_01_01[1] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_01_01
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_02_01[1] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_02_01
};

Uint8 final_rush_bobbing_variant_models_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_02
};

Uint8 final_rush_bobbing_variant_models_display_list_01_01[192] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_01_01
};

Uint8 final_rush_bobbing_variant_models_display_list_02_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_02_01
};

GJS_MESHSET final_rush_bobbing_variant_models_opaque_mesh_sets_01[3] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_opaque_mesh_sets_01.inc"
    { final_rush_bobbing_variant_models_opaque_mesh_sets_01_fields_0(final_rush_bobbing_variant_models_mesh_materials_02, final_rush_bobbing_variant_models_display_list_02) },
    { final_rush_bobbing_variant_models_opaque_mesh_sets_01_fields_1(final_rush_bobbing_variant_models_mesh_materials_01_01, final_rush_bobbing_variant_models_display_list_01_01) },
    { final_rush_bobbing_variant_models_opaque_mesh_sets_01_fields_2(final_rush_bobbing_variant_models_mesh_materials_02_01, final_rush_bobbing_variant_models_display_list_02_01) },
};

GJS_MODEL final_rush_bobbing_variant_models_model_02 = {
#include "assets/stg30D/final_rush_bobbing_variant_models_model_02.inc"
    final_rush_bobbing_variant_models_model_02_fields_0(final_rush_bobbing_variant_models_vertex_components_02, NULL, final_rush_bobbing_variant_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT BobbingVariantBaseObject = {
#include "assets/stg30D/BobbingVariantBaseObject.inc"
    BobbingVariantBaseObject_fields_0(&final_rush_bobbing_variant_models_model_02, &final_rush_bobbing_variant_models_object_01, NULL)
};

char final_rush_bobbing_variant_models_miu32_fr004_texture_name[12] __attribute__((aligned(4))) = "miu32_fr004";

NJS_TEXNAME final_rush_bobbing_variant_models_texture_names_02[4] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_texture_names_02.inc"
    { final_rush_bobbing_variant_models_texture_names_02_fields_0(final_rush_bobbing_variant_models_miu32_fr004_texture_name) },
    { final_rush_bobbing_variant_models_texture_names_02_fields_1(final_rush_bobbing_variant_models_miu64_fr001_texture_name) },
    { final_rush_bobbing_variant_models_texture_names_02_fields_2(final_rush_bobbing_variant_models_miu64_fr004_texture_name) },
    { final_rush_bobbing_variant_models_texture_names_02_fields_3(final_rush_bobbing_variant_models_miu64_fr007_texture_name) },
};

NJS_TEXLIST BobbingVariantPositiveTextures = {
#include "assets/stg30D/BobbingVariantPositiveTextures.inc"
    BobbingVariantPositiveTextures_fields_0(final_rush_bobbing_variant_models_texture_names_02)
};

NJS_POINT3 final_rush_bobbing_variant_models_positions_03[8] = {
ASSET_final_rush_bobbing_variant_models_positions_03
};

Uint32 final_rush_bobbing_variant_models_colors_01_03[8] = {
ASSET_final_rush_bobbing_variant_models_colors_01_03
};

NJS_TEX final_rush_bobbing_variant_models_uvs_02_03[8] = {
ASSET_final_rush_bobbing_variant_models_uvs_02_03
};

GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_03[4] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_vertex_components_03.inc"
    { final_rush_bobbing_variant_models_vertex_components_03_fields_0(final_rush_bobbing_variant_models_positions_03) },
    { final_rush_bobbing_variant_models_vertex_components_03_fields_1(final_rush_bobbing_variant_models_colors_01_03) },
    { final_rush_bobbing_variant_models_vertex_components_03_fields_2(final_rush_bobbing_variant_models_uvs_02_03) },
    { final_rush_bobbing_variant_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_03[10] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_03
};

Uint8 final_rush_bobbing_variant_models_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_03
};

GJS_MESHSET final_rush_bobbing_variant_models_transparent_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_transparent_mesh_sets_02.inc"
    { final_rush_bobbing_variant_models_transparent_mesh_sets_02_fields_0(final_rush_bobbing_variant_models_mesh_materials_03, final_rush_bobbing_variant_models_display_list_03) },
};

GJS_MODEL final_rush_bobbing_variant_models_02_model = {
#include "assets/stg30D/final_rush_bobbing_variant_models_02_model.inc"
    final_rush_bobbing_variant_models_02_model_fields_0(final_rush_bobbing_variant_models_vertex_components_03, NULL, NULL, final_rush_bobbing_variant_models_transparent_mesh_sets_02)
};

GJS_OBJECT final_rush_bobbing_variant_models_object_02 = {
#include "assets/stg30D/final_rush_bobbing_variant_models_object_02.inc"
    final_rush_bobbing_variant_models_object_02_fields_0(&final_rush_bobbing_variant_models_02_model, NULL, NULL)
};

NJS_POINT3 final_rush_bobbing_variant_models_positions_04[84] = {
ASSET_final_rush_bobbing_variant_models_positions_04
};

Uint32 final_rush_bobbing_variant_models_colors_01_04[84] = {
ASSET_final_rush_bobbing_variant_models_colors_01_04
};

NJS_TEX final_rush_bobbing_variant_models_uvs_02_04[126] = {
ASSET_final_rush_bobbing_variant_models_uvs_02_04
};

GJS_ARRAY final_rush_bobbing_variant_models_vertex_components_04[4] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_vertex_components_04.inc"
    { final_rush_bobbing_variant_models_vertex_components_04_fields_0(final_rush_bobbing_variant_models_positions_04) },
    { final_rush_bobbing_variant_models_vertex_components_04_fields_1(final_rush_bobbing_variant_models_colors_01_04) },
    { final_rush_bobbing_variant_models_vertex_components_04_fields_2(final_rush_bobbing_variant_models_uvs_02_04) },
    { final_rush_bobbing_variant_models_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_04[10] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_04
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_01_02[1] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_01_02
};

GJS_MATERIAL final_rush_bobbing_variant_models_mesh_materials_02_02[1] = {
ASSET_final_rush_bobbing_variant_models_mesh_materials_02_02
};

Uint8 final_rush_bobbing_variant_models_display_list_04[256] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_04
};

Uint8 final_rush_bobbing_variant_models_display_list_01_02[192] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_01_02
};

Uint8 final_rush_bobbing_variant_models_display_list_02_02[96] __attribute__((aligned(32))) = {
ASSET_final_rush_bobbing_variant_models_display_list_02_02
};

GJS_MESHSET final_rush_bobbing_variant_models_opaque_mesh_sets_02[3] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_opaque_mesh_sets_02.inc"
    { final_rush_bobbing_variant_models_opaque_mesh_sets_02_fields_0(final_rush_bobbing_variant_models_mesh_materials_04, final_rush_bobbing_variant_models_display_list_04) },
    { final_rush_bobbing_variant_models_opaque_mesh_sets_02_fields_1(final_rush_bobbing_variant_models_mesh_materials_01_02, final_rush_bobbing_variant_models_display_list_01_02) },
    { final_rush_bobbing_variant_models_opaque_mesh_sets_02_fields_2(final_rush_bobbing_variant_models_mesh_materials_02_02, final_rush_bobbing_variant_models_display_list_02_02) },
};

GJS_MODEL final_rush_bobbing_variant_models_model_04 = {
#include "assets/stg30D/final_rush_bobbing_variant_models_model_04.inc"
    final_rush_bobbing_variant_models_model_04_fields_0(final_rush_bobbing_variant_models_vertex_components_04, NULL, final_rush_bobbing_variant_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT BobbingVariantPositiveObject = {
#include "assets/stg30D/BobbingVariantPositiveObject.inc"
    BobbingVariantPositiveObject_fields_0(&final_rush_bobbing_variant_models_model_04, &final_rush_bobbing_variant_models_object_02, NULL)
};

NJS_TEXLIST *final_rush_bobbing_variant_models_texture_list_table[] = {
#include "assets/stg30D/final_rush_bobbing_variant_models_texture_list_table.inc"
    final_rush_bobbing_variant_models_texture_list_table_fields_0(&BobbingVariantBaseTextures, &BobbingVariantPositiveTextures),
};

#include "assets/stg30D/sphere_radius_20_coll.inc"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO FinalRushSphereRadius20CollisionCollisionShapes[1] = {
ASSET_FinalRushSphereRadius20CollisionCollisionShapes
};

u32 BobbingVariantFirstColor =
ASSET_BobbingVariantFirstColor
;
u32 BobbingVariantSecondColor =
ASSET_BobbingVariantSecondColor
;
f32 BobbingVariantAmplitude =
ASSET_BobbingVariantAmplitude
;
s32 BobbingVariantPositionRate =
ASSET_BobbingVariantPositionRate
;
s32 BobbingVariantColorRate =
ASSET_BobbingVariantColorRate
;
