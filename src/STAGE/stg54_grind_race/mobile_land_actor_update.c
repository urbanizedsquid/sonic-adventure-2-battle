#include "assets/stg54D/diffuse_chunk_model.inc"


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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char pyramid_cave_2p_diffuse_chunk_model_sikake_07_64_texture_name[13];
extern NJS_TEXNAME pyramid_cave_2p_diffuse_chunk_model_01_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_diffuse_chunk_model_texture_list_01;
extern Sint16 pyramid_cave_2p_diffuse_chunk_model_model_polygon_commands[52];
extern CnkDiffuseStream8 pyramid_cave_2p_diffuse_chunk_model_vertex_commands;
extern NJS_CNK_MODEL pyramid_cave_2p_diffuse_chunk_model_model;

NJS_TEXNAME pyramid_cave_2p_diffuse_chunk_model_01_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_diffuse_chunk_model_01_texture_names.inc"
    { pyramid_cave_2p_diffuse_chunk_model_01_texture_names_fields_0(pyramid_cave_2p_diffuse_chunk_model_sikake_07_64_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_diffuse_chunk_model_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_diffuse_chunk_model_texture_list_01.inc"
    pyramid_cave_2p_diffuse_chunk_model_texture_list_01_fields_0(pyramid_cave_2p_diffuse_chunk_model_01_texture_names)
};

Sint16 pyramid_cave_2p_diffuse_chunk_model_model_polygon_commands[52] = {
ASSET_pyramid_cave_2p_diffuse_chunk_model_model_polygon_commands
};

CnkDiffuseStream8 pyramid_cave_2p_diffuse_chunk_model_vertex_commands = {
ASSET_pyramid_cave_2p_diffuse_chunk_model_vertex_commands
};

NJS_CNK_MODEL pyramid_cave_2p_diffuse_chunk_model_model = {
#include "assets/stg54D/pyramid_cave_2p_diffuse_chunk_model_model.inc"
    pyramid_cave_2p_diffuse_chunk_model_model_fields_0((Sint32*)&pyramid_cave_2p_diffuse_chunk_model_vertex_commands, pyramid_cave_2p_diffuse_chunk_model_model_polygon_commands)
};

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} PlatformUvProgram;
size_assert(PlatformUvProgram, 64);
size_assert(ChunkMaterialAnimationGC, 36);

extern PlatformUvProgram pyramid_cave_2p_diffuse_chunk_model_platform_uv_program;
extern ChunkMaterialAnimationGC pyramid_cave_2p_diffuse_chunk_model_chunk_material_animation;

PlatformUvProgram pyramid_cave_2p_diffuse_chunk_model_platform_uv_program = {
ASSET_pyramid_cave_2p_diffuse_chunk_model_platform_uv_program
};

ChunkMaterialAnimationGC pyramid_cave_2p_diffuse_chunk_model_chunk_material_animation = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&pyramid_cave_2p_diffuse_chunk_model_platform_uv_program, NULL, NULL, NULL, 0, 0 };

char pyramid_cave_2p_diffuse_chunk_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";
char TextureNameSikake0864[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME pyramid_cave_2p_diffuse_chunk_model_02_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_diffuse_chunk_model_02_texture_names.inc"
    { pyramid_cave_2p_diffuse_chunk_model_02_texture_names_fields_0(pyramid_cave_2p_diffuse_chunk_model_sikake_06_64_name) },
    { pyramid_cave_2p_diffuse_chunk_model_02_texture_names_fields_1(TextureNameSikake0864) },
};

NJS_TEXLIST pyramid_cave_2p_diffuse_chunk_model_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_diffuse_chunk_model_texture_list_02.inc"
    pyramid_cave_2p_diffuse_chunk_model_texture_list_02_fields_0(pyramid_cave_2p_diffuse_chunk_model_02_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 pyramid_cave_2p_scene_polygons[238] = {
ASSET_pyramid_cave_2p_scene_polygons
};

#include <MAIN/game_state.h>
#include <common/mobile_land_repeat.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_OBJECT pyramid_cave_2p_scene_object_01;
extern NJS_OBJECT pyramid_cave_2p_scene_object_02;
extern NJS_TEXLIST pyramid_cave_2p_diffuse_chunk_model_texture_list_02;
extern NJS_TEXLIST pyramid_cave_2p_diffuse_chunk_model_texture_list_01;
extern NJS_CNK_MODEL pyramid_cave_2p_scene_model;
extern NJS_CNK_MODEL pyramid_cave_2p_diffuse_chunk_model_model;
extern ChunkMaterialAnimationGC pyramid_cave_2p_diffuse_chunk_model_chunk_material_animation;

s32 CheckRangeOut(task *tp);
void njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void MobileLandInit(task *tp);
void MobileLandLaunch(task *tp, int player);
void MobileLandUpdate(task *tp);
void ModelAnimationDraw(task *tp);
void ModelAnimationRelease(task *tp);

void MobileLandActorUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    switch ((s8)work->mode) {
    case 0:
        tp->disp = ModelAnimationDraw;
        tp->dest = ModelAnimationRelease;
        MobileLandInit(tp);
        break;
    case 1:
        MobileLandUpdate(tp);
        break;
    default:
        work->mode = 0;
        break;
    }
}

void MobileLandInit(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 attributes;
    f32 radius;

    work->mode = 1;
    object = LandAllocMobileObject();
    tp->awp = (anywk *)object;
    *object = pyramid_cave_2p_scene_object_01;
    object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
    object->scl[0] = 1.0f;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->model = pyramid_cave_2p_scene_object_01.model;
    object->child = &pyramid_cave_2p_scene_object_02;
    object->sibling = NULL;

    radius = 32.0f + object->model->r;
    attributes = 0x101;
    if (radius > 200.0f) {
    } else if (radius > 100.0f) {
        attributes |= 0x20000000;
    } else if (radius > 30.0f) {
        attributes |= 0x40000000;
    } else {
        attributes |= 0x60000000;
    }
    LandAddMobileEntry(attributes, tp, object);
    MOBILE_COUNTER(tp)[0] = 0;
    MOBILE_COUNTER(tp)[1] = 0;
}

void MobileLandLaunch(task *tp, int player)
{
    Angle3 angles;
    NJS_VECTOR velocity;
    taskwk *work = tp->twp;
    f32 horizontalSpeed;
    f32 verticalSpeed;
    Angle yaw;
    int duration = (int)ceilf(work->scl.y);

    horizontalSpeed = work->scl.x;
    velocity.x = horizontalSpeed;
    verticalSpeed = 3.2f + work->scl.z;
    velocity.y = verticalSpeed;
    velocity.z = 0.0f;
    angles.x = 0;
    yaw = work->ang.y + 0x8000;
    angles.y = yaw;
    angles.z = 0;
    if (duration < 0)
        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angles, -duration);
    else
        StartPlayerLaunchWithRotation(player, &velocity, &angles, duration);

    SE_RestartAtPointForFrames(0x1003, tp, 1, 0, 120, &tp->twp->pos);
    if (MOBILE_COUNTER(tp)[player] == 20)
        SetPlayerRumble(player, 4, 15, 0);
}

void MobileLandUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object = MOBILE_OBJECT(tp);

    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->ang.z = work->ang.z;
    if (EitherPlayerWithinSphere(&work->pos, 32.0f + object->model->r)) {
        s8 *second;
        work->flag |= 0x100;
        if (MOBILE_COUNTER(tp)[0] <= 0) {
            if (playertwp[0] && (playertwp[0]->flag & 3) && playerpwp[0]->mlotp == tp) {
                MOBILE_COUNTER(tp)[0] = 20;
                MobileLandLaunch(tp, 0);
            }
        } else {
            MobileLandLaunch(tp, 0);
            --MOBILE_COUNTER(tp)[0];
        }

        second = &MOBILE_COUNTER(tp)[1];
        if (*second <= 0) {
            if (playertwp[1] && (playertwp[1]->flag & 3) && playerpwp[1]->mlotp == tp) {
                *second = 20;
                MobileLandLaunch(tp, 1);
            }
        } else {
            MobileLandLaunch(tp, 1);
            --*second;
        }
    } else {
        work->flag &= ~0x100;
        MOBILE_COUNTER(tp)[0] = 0;
        MOBILE_COUNTER(tp)[1] = 0;
    }
}

void ModelAnimationDraw(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njSetTexture(&pyramid_cave_2p_diffuse_chunk_model_texture_list_02);
    njCnkDrawDirectModel(&pyramid_cave_2p_scene_model);
    njSetTexture(&pyramid_cave_2p_diffuse_chunk_model_texture_list_01);
    AnimateChunkMaterial(&pyramid_cave_2p_diffuse_chunk_model_model,
                         &pyramid_cave_2p_diffuse_chunk_model_chunk_material_animation,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectModel(&pyramid_cave_2p_diffuse_chunk_model_model);
    njPopMatrix(1);
}

void ModelAnimationRelease(task *tp)
{
    LandRemoveMobileEntry(tp, MOBILE_OBJECT(tp));
    LandFreeMobileObject(MOBILE_OBJECT(tp));
    tp->awp = NULL;
    tp->mwp = NULL;
}

#include "assets/stg54D/mobile_land_actor_update.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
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
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28)==684)?1:-1];
extern Sint16 pyramid_cave_2p_scene_polygons[238];
extern CnkNormalStream28 pyramid_cave_2p_scene_01_vertices;
extern NJS_CNK_MODEL pyramid_cave_2p_scene_model;
extern NJS_MATERIAL pyramid_cave_2p_scene_02_materials[4];
extern Sint16 pyramid_cave_2p_scene_01_model_face_indices_01[58];
extern Sint16 pyramid_cave_2p_scene_01_model_face_indices_02[6];
extern Sint16 pyramid_cave_2p_scene_01_model_face_indices_03[14];
extern Sint16 pyramid_cave_2p_scene_01_model_face_indices_04[6];
extern NJS_TEX pyramid_cave_2p_scene_uvs_01[46];
extern NJS_TEX pyramid_cave_2p_scene_uvs_02[4];
extern NJS_TEX pyramid_cave_2p_scene_uvs_03[10];
extern NJS_TEX pyramid_cave_2p_scene_uvs_04[4];
extern NJS_MESHSET_GC24 pyramid_cave_2p_scene_01_model_mesh_sets[4];
extern NJS_POINT3 pyramid_cave_2p_scene_01_model_positions[26];
extern NJS_VECTOR pyramid_cave_2p_scene_01_model_normals[26];
extern NJS_MODEL pyramid_cave_2p_scene_01_model;
extern NJS_OBJECT pyramid_cave_2p_scene_object_01;
extern NJS_MATERIAL pyramid_cave_2p_scene_03_materials[1];
extern Sint16 pyramid_cave_2p_scene_02_model_mesh_sets_polygon_indices[16];
extern NJS_TEX pyramid_cave_2p_scene_uvs_05[12];
extern NJS_MESHSET_GC24 pyramid_cave_2p_scene_02_model_mesh_sets[1];
extern NJS_POINT3 pyramid_cave_2p_scene_02_model_positions[8];
extern NJS_VECTOR pyramid_cave_2p_scene_02_model_normals[8];
extern NJS_MODEL pyramid_cave_2p_scene_02_model;

CnkNormalStream28 pyramid_cave_2p_scene_01_vertices = {
ASSET_pyramid_cave_2p_scene_01_vertices
};

NJS_CNK_MODEL pyramid_cave_2p_scene_model = {
#include "assets/stg54D/pyramid_cave_2p_scene_model.inc"
    pyramid_cave_2p_scene_model_fields_0((Sint32*)&pyramid_cave_2p_scene_01_vertices, pyramid_cave_2p_scene_polygons)
};

NJS_MATERIAL pyramid_cave_2p_scene_02_materials[4] = {
ASSET_pyramid_cave_2p_scene_02_materials
};

Sint16 pyramid_cave_2p_scene_01_model_face_indices_01[58] = {
ASSET_lbl_54_data_137C14
};

Sint16 pyramid_cave_2p_scene_01_model_face_indices_02[6] = {
ASSET_lbl_54_data_137C88
};

Sint16 pyramid_cave_2p_scene_01_model_face_indices_03[14] = {
ASSET_lbl_54_data_137C94
};

Sint16 pyramid_cave_2p_scene_01_model_face_indices_04[6] = {
ASSET_lbl_54_data_137CB0
};

NJS_TEX pyramid_cave_2p_scene_uvs_01[46] = {
ASSET_pyramid_cave_2p_scene_uvs_01
};

NJS_TEX pyramid_cave_2p_scene_uvs_02[4] = {
ASSET_pyramid_cave_2p_scene_uvs_02
};

NJS_TEX pyramid_cave_2p_scene_uvs_03[10] = {
ASSET_pyramid_cave_2p_scene_uvs_03
};

NJS_TEX pyramid_cave_2p_scene_uvs_04[4] = {
ASSET_pyramid_cave_2p_scene_uvs_04
};

NJS_MESHSET_GC24 pyramid_cave_2p_scene_01_model_mesh_sets[4] = {
#include "assets/stg54D/pyramid_cave_2p_scene_01_model_mesh_sets.inc"
    { pyramid_cave_2p_scene_01_model_mesh_sets_fields_0(pyramid_cave_2p_scene_01_model_face_indices_01, NULL, NULL, NULL, pyramid_cave_2p_scene_uvs_01) },
    { pyramid_cave_2p_scene_01_model_mesh_sets_fields_1(pyramid_cave_2p_scene_01_model_face_indices_02, NULL, NULL, NULL, pyramid_cave_2p_scene_uvs_02) },
    { pyramid_cave_2p_scene_01_model_mesh_sets_fields_2(pyramid_cave_2p_scene_01_model_face_indices_03, NULL, NULL, NULL, pyramid_cave_2p_scene_uvs_03) },
    { pyramid_cave_2p_scene_01_model_mesh_sets_fields_3(pyramid_cave_2p_scene_01_model_face_indices_04, NULL, NULL, NULL, pyramid_cave_2p_scene_uvs_04) },
};

NJS_POINT3 pyramid_cave_2p_scene_01_model_positions[26] = {
ASSET_pyramid_cave_2p_scene_01_model_positions
};

NJS_VECTOR pyramid_cave_2p_scene_01_model_normals[26] = {
ASSET_pyramid_cave_2p_scene_01_model_normals
};

NJS_MODEL pyramid_cave_2p_scene_01_model = {
#include "assets/stg54D/pyramid_cave_2p_scene_01_model.inc"
    pyramid_cave_2p_scene_01_model_fields_0(pyramid_cave_2p_scene_01_model_positions, pyramid_cave_2p_scene_01_model_normals, (NJS_MESHSET*)&pyramid_cave_2p_scene_01_model_mesh_sets, pyramid_cave_2p_scene_02_materials)
};

NJS_OBJECT pyramid_cave_2p_scene_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_scene_object_01.inc"
    pyramid_cave_2p_scene_object_01_fields_0(&pyramid_cave_2p_scene_01_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_2p_scene_03_materials[1] = {
ASSET_pyramid_cave_2p_scene_03_materials
};

Sint16 pyramid_cave_2p_scene_02_model_mesh_sets_polygon_indices[16] = {
ASSET_pyramid_cave_2p_scene_02_model_mesh_sets_polygon_indices
};

NJS_TEX pyramid_cave_2p_scene_uvs_05[12] = {
ASSET_pyramid_cave_2p_scene_uvs_05
};

NJS_MESHSET_GC24 pyramid_cave_2p_scene_02_model_mesh_sets[1] = {
#include "assets/stg54D/pyramid_cave_2p_scene_02_model_mesh_sets.inc"
    { pyramid_cave_2p_scene_02_model_mesh_sets_fields_0(pyramid_cave_2p_scene_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, pyramid_cave_2p_scene_uvs_05) },
};

NJS_POINT3 pyramid_cave_2p_scene_02_model_positions[8] = {
ASSET_pyramid_cave_2p_scene_02_model_positions
};

NJS_VECTOR pyramid_cave_2p_scene_02_model_normals[8] = {
ASSET_pyramid_cave_2p_scene_02_model_normals
};

NJS_MODEL pyramid_cave_2p_scene_02_model = {
#include "assets/stg54D/pyramid_cave_2p_scene_02_model.inc"
    pyramid_cave_2p_scene_02_model_fields_0(pyramid_cave_2p_scene_02_model_positions, pyramid_cave_2p_scene_02_model_normals, (NJS_MESHSET*)&pyramid_cave_2p_scene_02_model_mesh_sets, pyramid_cave_2p_scene_03_materials)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} CnkModelObjectAsset;
typedef char VerifyCompoundModelObject[sizeof(CnkModelObjectAsset)==80?1:-1];
extern NJS_OBJECT pyramid_cave_2p_scene_object_02;

NJS_OBJECT pyramid_cave_2p_scene_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_scene_object_02.inc"
    pyramid_cave_2p_scene_object_02_fields_0(&pyramid_cave_2p_scene_02_model, NULL, NULL)
};
