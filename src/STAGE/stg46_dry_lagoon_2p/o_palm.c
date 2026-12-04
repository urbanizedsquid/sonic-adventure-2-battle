#include "assets/stg46D/o_palm.inc"

#include <common/stage_model_draw_api.h>
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
typedef NJS_VECTOR Vector;
typedef Angle3 ModelAngles;
typedef struct ModelObject {
    unsigned int flags;
    void *model;
    Vector position;
    ModelAngles rotation;
    Vector scale;
    struct ModelObject *child;
    struct ModelObject *sibling;
    unsigned int quaternionRealBits;
} ModelObject;
typedef struct Work {
    unsigned char mode;
    unsigned char submode;
    unsigned char id;
    unsigned char state;
    short flags;
    unsigned short timer;
    ModelAngles rotation;
    Vector position;
    Vector scale;
} Work;
typedef struct Object Object;
typedef void (*Callback)(Object *);
struct Object {
    unsigned char opaqueBytesBeforeExecute[16];
    Callback execute;
    Callback display;
    Callback destroy;
    unsigned char opaqueBytesBeforeWork[24];
    Work *work;
    void *aux;
    void *matrix;
    ModelObject *modelObject;
};
extern int CheckRangeOut(Object *);
extern ModelObject *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned int, Object *, ModelObject *);
extern void LandRemoveMobileEntry(Object *, ModelObject *);
extern void LandFreeMobileObject(ModelObject *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern void OnControl3D(unsigned int);
extern void OffControl3D(unsigned int);
extern ModelObject dry_lagoon_2p_pool_quest_palmetto_models_object[];
extern NJS_TEXLIST dry_lagoon_2p_pool_quest_palmetto_models_texture_list;
extern GJS_MODEL dry_lagoon_2p_pool_quest_palmetto_models_model_01;
extern const float DryLagoon2pSceneFloatValues_09[];
void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
extern const float DryLagoon2pSceneFloatValues_08[];
extern const float DryLagoon2pSceneFloatValues_10[];
extern const float DryLagoon2pSceneFloatValues_11[];
void ObjectPalmDestroy(Object *);
void ObjectPalmUpdate(Object *);
void ObjectPalmDisplay(Object *);
void ObjectPalm(Object *object)
{
    Work *work = object->work;
    ModelObject *model;
    ModelAngles angle;
    if (CheckRangeOut(object))
        return;
    object->display = ObjectPalmDisplay;
    object->execute = ObjectPalmUpdate;
    object->destroy = ObjectPalmDestroy;
    model = LandAllocMobileObject();
    object->modelObject = model;
    *model = dry_lagoon_2p_pool_quest_palmetto_models_object[0];
    model->flags &= ~7;
    model->scale.x = model->scale.y = model->scale.z =
        DryLagoon2pSceneFloatValues_08[0] + object->work->scale.x;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, work->rotation.z);
    njRotateX(0, work->rotation.x);
    njRotateY(0, work->rotation.y);
    GetMatrixAnglesZYX(&angle.x, &angle.y, &angle.z);
    model->rotation.x = angle.x;
    model->rotation.y = angle.y;
    model->rotation.z = angle.z;
    njPopMatrixEx();
    model->position.x = work->position.x;
    model->position.y = work->position.y;
    model->position.z = work->position.z;
    LandAddMobileEntry(1, object, model);
    dry_lagoon_2p_pool_quest_palmetto_models_model_01.r = DryLagoon2pSceneFloatValues_09[0];
}

void ObjectPalmDestroy(Object *object)
{
    if ( object -> modelObject ) {
        LandRemoveMobileEntry( object ,  object -> modelObject );
        LandFreeMobileObject( object -> modelObject );
    }
     object -> modelObject  = 0;
}


void ObjectPalmUpdate(Object *object)
{
    Work *work = object->work;
    if (CheckRangeOut(object))
        return;
    if (EitherPlayerWithinSphere(
            &object->modelObject->position,
            DryLagoon2pSceneFloatValues_10[0] +
                DryLagoon2pSceneFloatValues_11[0] *
                    (DryLagoon2pSceneFloatValues_08[0] + object->work->scale.x)))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void ObjectPalmDisplay(Object *object)
{
    Work *work = object->work;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateZ(0, work->rotation.z);
    njRotateX(0, work->rotation.x);
    njRotateY(0, work->rotation.y);
    njSetTexture(&dry_lagoon_2p_pool_quest_palmetto_models_texture_list);
    DrawUniformScaledGinjaModel(&dry_lagoon_2p_pool_quest_palmetto_models_model_01,
                                DryLagoon2pSceneFloatValues_08[0] + object->work->scale.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const float DryLagoon2pSceneFloatValues_08[] = {ASSET_DryLagoon2pSceneFloatValues_08};
const float DryLagoon2pSceneFloatValues_09[] = {ASSET_DryLagoon2pSceneFloatValues_09};
const float DryLagoon2pSceneFloatValues_10[] = {ASSET_DryLagoon2pSceneFloatValues_10};
const float DryLagoon2pSceneFloatValues_11[] = {ASSET_DryLagoon2pSceneFloatValues_11};

#include "assets/stg46D/o_palm_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;

size_assert(ChunkTexVertex, 6);
size_assert(CnkDiffuseStream28, 460);
size_assert(CnkNormalStream4, 108);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_MATERIAL, 20);

char dry_lagoon_2p_well_and_floor_models_kd_dl_ido2_vq_name[14] __attribute__((aligned(4))) =
    "kd_dl_ido2_VQ";

char TextureNameKdDlIdo4VQ[14] __attribute__((aligned(4))) = "kd_dl_ido4_VQ";

char TextureNameKdDlYuka1VQ[15] __attribute__((aligned(4))) = "kd_dl_yuka1_VQ";

NJS_TEXNAME dry_lagoon_2p_well_and_floor_models_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_texture_names.inc"
    {dry_lagoon_2p_well_and_floor_models_texture_names_fields_0(
        dry_lagoon_2p_well_and_floor_models_kd_dl_ido2_vq_name)},
    {dry_lagoon_2p_well_and_floor_models_texture_names_fields_1(TextureNameKdDlIdo4VQ)},
    {dry_lagoon_2p_well_and_floor_models_texture_names_fields_2(TextureNameKdDlYuka1VQ)},
};

NJS_TEXLIST dry_lagoon_2p_well_and_floor_models_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_texture_list.inc"
    dry_lagoon_2p_well_and_floor_models_texture_list_fields_0(
        dry_lagoon_2p_well_and_floor_models_texture_names)};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips2;
    Uint16 end;
} dry_lagoon_2p_well_and_floor_models_model_01_polygons = {
    ASSET_dry_lagoon_2p_well_and_floor_models_model_01_polygons};

CnkDiffuseStream28 dry_lagoon_2p_well_and_floor_models_01_vertices = {
    ASSET_dry_lagoon_2p_well_and_floor_models_01_vertices};

NJS_CNK_MODEL dry_lagoon_2p_well_and_floor_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_model_01.inc"
    dry_lagoon_2p_well_and_floor_models_model_01_fields_0(
        (Sint32 *)&dry_lagoon_2p_well_and_floor_models_01_vertices,
        (Sint16 *)&dry_lagoon_2p_well_and_floor_models_model_01_polygons)};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips0;
    Uint16 end;
} dry_lagoon_2p_well_and_floor_models_model_02_polygons = {
    ASSET_dry_lagoon_2p_well_and_floor_models_model_02_polygons};

CnkNormalStream4 dry_lagoon_2p_well_and_floor_models_02_vertices = {
    ASSET_dry_lagoon_2p_well_and_floor_models_02_vertices};

NJS_CNK_MODEL dry_lagoon_2p_well_and_floor_models_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_model_02.inc"
    dry_lagoon_2p_well_and_floor_models_model_02_fields_0(
        (Sint32 *)&dry_lagoon_2p_well_and_floor_models_02_vertices,
        (Sint16 *)&dry_lagoon_2p_well_and_floor_models_model_02_polygons)};

NJS_MATERIAL dry_lagoon_2p_well_and_floor_models_03_materials[1] = {
    ASSET_dry_lagoon_2p_well_and_floor_models_03_materials};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njbasic.h"

extern NJS_MATERIAL dry_lagoon_2p_well_and_floor_models_03_materials[1];

Sint16 drylagoon_2p_o_palm_halfwords[6] = {
    ASSET_lbl_46_data_1BF60};

NJS_MESHSET_GC24 dry_lagoon_2p_well_and_floor_models_model_mesh_sets[1] = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_model_mesh_sets.inc"
    {dry_lagoon_2p_well_and_floor_models_model_mesh_sets_fields_0(
        drylagoon_2p_o_palm_halfwords, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 dry_lagoon_2p_well_and_floor_models_03_positions[4] = {
    ASSET_dry_lagoon_2p_well_and_floor_models_03_positions};

NJS_VECTOR dry_lagoon_2p_well_and_floor_models_03_normals[4] = {
    ASSET_dry_lagoon_2p_well_and_floor_models_03_normals};

NJS_MODEL dry_lagoon_2p_well_and_floor_models_model = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_model.inc"
    dry_lagoon_2p_well_and_floor_models_model_fields_0(
        dry_lagoon_2p_well_and_floor_models_03_positions,
        dry_lagoon_2p_well_and_floor_models_03_normals,
        (NJS_MESHSET *)&dry_lagoon_2p_well_and_floor_models_model_mesh_sets,
        dry_lagoon_2p_well_and_floor_models_03_materials)};

NJS_OBJECT dry_lagoon_2p_well_and_floor_models_object = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_object.inc"
    dry_lagoon_2p_well_and_floor_models_object_fields_0(&dry_lagoon_2p_well_and_floor_models_model,
                                                        NULL, NULL)};

#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);
extern NJS_TEXLIST dry_lagoon_2p_well_and_floor_models_texture_list;

NJS_TEXLIST *dry_lagoon_2p_well_and_floor_models_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_well_and_floor_models_texture_list_table.inc"
    dry_lagoon_2p_well_and_floor_models_texture_list_table_fields_0(
        &dry_lagoon_2p_well_and_floor_models_texture_list),
};

CCL_INFO dry_lagoon_2p_well_and_floor_models_collision_shapes[4] = {
    ASSET_dry_lagoon_2p_well_and_floor_models_collision_shapes};

void *DryLagoon2pScaledActorModelChoices[5] = {
#include "assets/stg46D/DryLagoon2pScaledActorModelChoices.inc"
    DryLagoon2pScaledActorModelChoices_fields_0(&dry_lagoon_2p_well_and_floor_models_texture_list),
};
