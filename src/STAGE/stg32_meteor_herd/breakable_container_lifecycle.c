/** Meteor Herd tank prop and its attack-dependent breakup. */
#include <set.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO meteor_herd_scene_collision_shapes[2];

void DestroyBreakable(task *tp);
void ObjectTankExec(task *tp);
void ObjectTankDisp(task *tp);
void SetConditionFlag(task *tp, s8 flag);

void ObjectTank(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectTankDisp;
    tp->exec = ObjectTankExec;
    tp->dest = DestroyBreakable;
    work->mode = 0;
    CCL_Init(tp, meteor_herd_scene_collision_shapes, 2, 4);
    if (tp->ocp != NULL)
        work->smode = GetSetObjectUserFlag(tp);
}

void DestroyBreakable(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/player_animation_local.h>
#include <MAIN/c_colli_local.h>
#include <common/radial_debris_piece.h>

typedef struct {
    NJS_TEXLIST *texture;
    NJS_CNK_MODEL *model;
    NJS_POINT3 position;
    Angle3 angle;
    Uint32 opaqueWordAfterAngle;
} MeteorHerdDebrisPiece;
size_assert(MeteorHerdDebrisPiece, 36);
extern MeteorHerdDebrisPiece meteor_herd_scene_radius_debris_piece_values[10];
void CatalogEmitDebris(NJS_POINT3 *, s32, void *, s32, f32, f32, f32, NJS_POINT3 *, s32, f32);
void PlayImpact(u32, const NJS_POINT3 *);
void AddScore(s32);
s32 CheckRangeOut(task *);

s32 CanBreakTank(task *tp, task *other) {
    taskwk *work;
    s32 id;
    if (!other || !(work = other->twp))
        return 0;
    if (work && work->id == 6)
        return 1;
    if (work->cwp && (id = IsThisTaskPlayer(other)) != -1) {
        playerwk *player = playerpwp[id];
        taskwk *pw;
        colliwk *collision = tp->twp->cwp;
        pw = playertwp[id];
        if (((player->basechar == PLNO_SONIC || player->basechar == PLNO_SHADOW) &&
             pw->mode >= 0x3d && pw->mode <= 0x44 && !(collision->flag & 2)) ||
            (player->basechar == PLNO_SONIC && pw->mode == 0x45) ||
            ((player->basechar == PLNO_KNUCKLES ||
          player->basechar == PLNO_ROUGE) &&
             (((collision->flag & 2) && collision->hit_cwp->mytask == other) ||
              player->mlotp == tp) &&
             ((player->m.action == 0x5e && player->m.nframe >= 3.0f) ||
              (player->m.action == 0x63 && player->m.nframe >= 3.0f) ||
          player->m.action == 0x73 ||
              PLAYER_ANIMATION_SIGNED(player->m.lastaction) == 0x73 ||
              PLAYER_ANIMATION_SIGNED(player->m.lastaction) == 0x7f)) ||
            ((player->basechar == PLNO_KNUCKLES ||
          player->basechar == PLNO_ROUGE) &&
             !(collision->flag & 2) && collision->hit_cwp->mytask == other &&
         pw->mode >= 0x47 && pw->mode <= 0x4d))
            return 1;
    }
    return 0;
}

/** Breaks the tank on a valid player strike and leaves the damaged collision state active. */
void ObjectTankExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        task *other;
        if (work->smode == 0 && (other = CCL_GetHitPlayerTaskWithNum(tp, 0)) && CanBreakTank(tp, other)) {
            NJS_VECTOR velocity;
            velocity.x = 0.0f;
            velocity.y = 0.15f;
            velocity.z = 0.0f;
            CatalogEmitDebris(&work->pos, work->ang.y, meteor_herd_scene_radius_debris_piece_values, 10, 1.2f, 1.3f,
                              work->pos.y - 0.1f, &velocity, 0x2010, 0.0f);
            work->smode = 1;
            AddScore(20);
            PlayImpact(7, &work->pos);
        }
        work->flag &= ~4;
        if (work->cwp && work->smode != 0)
            work->cwp->info->attr |= 0x10;
        CCL_Entry(tp);
    }
}

#include <samt/core.h>

s32 MeteorHerdBreakableContainerDisplaySignedWordStorage;

#include <MAIN/clipped_model_api.h>
#include <common/model_render_info.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST meteor_herd_scene_texture_list_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_02;
extern GJS_OBJECT meteor_herd_scene_object_01;
extern GJS_OBJECT meteor_herd_scene_object_02;
extern NJS_CNK_OBJECT meteor_herd_scene_object_03;
extern ModelRenderInfo meteor_herd_scene_render_info_values[2];
extern s32 MeteorHerdBreakableContainerDisplaySignedWordStorage;

void late_DrawModel(GJS_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);

void ObjectTankDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    if (work->smode != 0) {
        GJS_OBJECT *object = &meteor_herd_scene_object_02;

        njSetTexture(&meteor_herd_scene_texture_list_02);
        if (MeteorHerdBreakableContainerDisplaySignedWordStorage)
            ds_DrawModelClip(meteor_herd_scene_render_info_values[1].cachedModel);
        else
            late_DrawModel(object->model);
    } else {
        njCnkDrawModifierModel(meteor_herd_scene_object_03.model);
        njSetTexture(&meteor_herd_scene_texture_list_01);
        if (MeteorHerdBreakableContainerDisplaySignedWordStorage)
            ds_DrawModelClip(meteor_herd_scene_render_info_values[0].cachedModel);
        else
            late_DrawModel(meteor_herd_scene_object_01.model);
    }
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrixEx();
}

#include "assets/stg32D/opaque_word_after_angle.inc"

#include "samt/core.h"
#include <common/model_render_info.h>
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

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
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
#include <OBJECT/chunk_geometry.h>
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

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
typedef char CheckSize_CnkDiffuseStream23[(sizeof(CnkDiffuseStream23) == 380) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[20];
    Uint32 end;
} CnkPositionStream20;
typedef char CheckSize_CnkPositionStream20[(sizeof(CnkPositionStream20) == 252) ? 1 : -1];
extern char meteor_herd_meteo128_11_name[12];
extern char meteor_herd_meteo32_1_name[10];
extern char meteor_herd_miu128_meh004_name[14];
extern char meteor_herd_miu128_meh006_name[14];
extern char meteor_herd_miu128_meh008_name[14];
extern char meteor_herd_miu128_meh009_name[14];
extern char meteor_herd_miu128_meh010_name[14];
extern char meteor_herd_miu64_meh006_name[13];
extern char meteor_herd_space32_3_name[10];
extern NJS_TEXNAME meteor_herd_scene_01_texture_names[9];
extern NJS_TEXLIST meteor_herd_scene_texture_list_01;
extern NJS_POINT3 meteor_herd_scene_01_vertex_arrays_positions[146];
extern Uint32 meteor_herd_scene_01_vertex_arrays_colors_01[146];
extern NJS_TEX meteor_herd_scene_uvs_01[216];
extern GJS_ARRAY meteor_herd_scene_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_scene_materials_01[10];
extern GJS_MATERIAL meteor_herd_scene_materials_02[1];
extern GJS_MATERIAL meteor_herd_scene_materials_03[1];
extern GJS_MATERIAL meteor_herd_scene_materials_04[1];
extern GJS_MATERIAL meteor_herd_scene_materials_05[1];
extern GJS_MATERIAL meteor_herd_scene_materials_06[1];
extern GJS_MATERIAL meteor_herd_scene_materials_07[1];
extern GJS_MATERIAL meteor_herd_scene_materials_08[1];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list[128];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_01[128];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_03[224];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_04[192];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_05[64];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_06[64];
extern Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_07[128];
extern GJS_MESHSET meteor_herd_scene_01_opaque_mesh_sets[8];
extern GJS_MATERIAL meteor_herd_scene_materials_09[10];
extern Uint8 meteor_herd_scene_01_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET meteor_herd_scene_01_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_scene_01_model;
extern GJS_OBJECT meteor_herd_scene_object_01;
extern NJS_TEXNAME meteor_herd_scene_02_texture_names[3];
extern NJS_TEXLIST meteor_herd_scene_texture_list_02;
extern NJS_POINT3 meteor_herd_scene_02_vertex_arrays_positions[38];
extern Uint32 meteor_herd_scene_02_vertex_arrays_colors_01[38];
extern NJS_TEX meteor_herd_scene_uvs_02[62];
extern GJS_ARRAY meteor_herd_scene_02_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_scene_materials_10[10];
extern GJS_MATERIAL meteor_herd_scene_materials_11[1];
extern Uint8 meteor_herd_scene_02_opaque_mesh_sets_display_list[96];
extern Uint8 meteor_herd_scene_02_opaque_mesh_sets_display_list_01[192];
extern GJS_MESHSET meteor_herd_scene_02_opaque_mesh_sets[2];
extern GJS_MATERIAL meteor_herd_scene_materials_12[10];
extern Uint8 meteor_herd_scene_02_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET meteor_herd_scene_02_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_scene_02_model;
extern GJS_OBJECT meteor_herd_scene_object_02;
extern NJS_TEXNAME meteor_herd_scene_03_texture_names[3];
extern NJS_TEXLIST meteor_herd_scene_texture_list_03;
extern Sint16 meteor_herd_scene_model_01_polygons[134];
extern CnkDiffuseStream21 meteor_herd_scene_03_vertices;
extern NJS_CNK_MODEL meteor_herd_scene_model_01;
extern NJS_TEXNAME meteor_herd_scene_04_texture_names[3];
extern NJS_TEXLIST meteor_herd_scene_texture_list_04;
extern Sint16 meteor_herd_scene_model_02_polygons[96];
extern CnkDiffuseStream12 meteor_herd_scene_04_vertices;
extern NJS_CNK_MODEL meteor_herd_scene_model_02;
extern NJS_TEXNAME meteor_herd_scene_05_texture_names[1];
extern NJS_TEXLIST meteor_herd_scene_texture_list_05;
extern Sint16 meteor_herd_scene_model_03_polygons[126];
extern CnkDiffuseStream23 meteor_herd_scene_05_vertices;
extern NJS_CNK_MODEL meteor_herd_scene_model_03;
extern Sint16 meteor_herd_scene_03_model_polygons[114];
extern CnkPositionStream20 meteor_herd_scene_06_vertices;
extern NJS_CNK_MODEL meteor_herd_scene_03_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_03;

char meteor_herd_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

char meteor_herd_meteo32_1_name[10] __attribute__((aligned(4))) = "meteo32_1";

char meteor_herd_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char meteor_herd_miu128_meh006_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char meteor_herd_miu128_meh008_name[14] __attribute__((aligned(4))) = "miu128_meh008";

char meteor_herd_miu128_meh009_name[14] __attribute__((aligned(4))) = "miu128_meh009";

char meteor_herd_miu128_meh010_name[14] __attribute__((aligned(4))) = "miu128_meh010";

char meteor_herd_miu64_meh006_name[13] __attribute__((aligned(4))) = "miu64_meh006";

char meteor_herd_space32_3_name[10] __attribute__((aligned(4))) = "space32_3";

NJS_TEXNAME meteor_herd_scene_01_texture_names[9] = {
#include "assets/stg32D/meteor_herd_scene_01_texture_names.inc"
    { meteor_herd_scene_01_texture_names_fields_0(meteor_herd_meteo128_11_name) },
    { meteor_herd_scene_01_texture_names_fields_1(meteor_herd_meteo32_1_name) },
    { meteor_herd_scene_01_texture_names_fields_2(meteor_herd_miu128_meh004_name) },
    { meteor_herd_scene_01_texture_names_fields_3(meteor_herd_miu128_meh006_name) },
    { meteor_herd_scene_01_texture_names_fields_4(meteor_herd_miu128_meh008_name) },
    { meteor_herd_scene_01_texture_names_fields_5(meteor_herd_miu128_meh009_name) },
    { meteor_herd_scene_01_texture_names_fields_6(meteor_herd_miu128_meh010_name) },
    { meteor_herd_scene_01_texture_names_fields_7(meteor_herd_miu64_meh006_name) },
    { meteor_herd_scene_01_texture_names_fields_8(meteor_herd_space32_3_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_01 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_01.inc"
    meteor_herd_scene_texture_list_01_fields_0(meteor_herd_scene_01_texture_names)
};

NJS_POINT3 meteor_herd_scene_01_vertex_arrays_positions[146] = {
ASSET_meteor_herd_scene_01_vertex_arrays_positions
};

Uint32 meteor_herd_scene_01_vertex_arrays_colors_01[146] = {
ASSET_meteor_herd_scene_01_vertex_arrays_colors_01
};

NJS_TEX meteor_herd_scene_uvs_01[216] = {
ASSET_meteor_herd_scene_uvs_01
};

GJS_ARRAY meteor_herd_scene_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_scene_01_vertex_arrays.inc"
    { meteor_herd_scene_01_vertex_arrays_fields_0(meteor_herd_scene_01_vertex_arrays_positions) },
    { meteor_herd_scene_01_vertex_arrays_fields_1(meteor_herd_scene_01_vertex_arrays_colors_01) },
    { meteor_herd_scene_01_vertex_arrays_fields_2(meteor_herd_scene_uvs_01) },
    { meteor_herd_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_scene_materials_01[10] = {
ASSET_meteor_herd_scene_materials_01
};

GJS_MATERIAL meteor_herd_scene_materials_02[1] = {
ASSET_meteor_herd_scene_materials_02
};

GJS_MATERIAL meteor_herd_scene_materials_03[1] = {
ASSET_meteor_herd_scene_materials_03
};

GJS_MATERIAL meteor_herd_scene_materials_04[1] = {
ASSET_meteor_herd_scene_materials_04
};

GJS_MATERIAL meteor_herd_scene_materials_05[1] = {
ASSET_meteor_herd_scene_materials_05
};

GJS_MATERIAL meteor_herd_scene_materials_06[1] = {
ASSET_meteor_herd_scene_materials_06
};

GJS_MATERIAL meteor_herd_scene_materials_07[1] = {
ASSET_meteor_herd_scene_materials_07
};

GJS_MATERIAL meteor_herd_scene_materials_08[1] = {
ASSET_meteor_herd_scene_materials_08
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list
};

Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list_01
};

Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list_02
};

Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_03[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list_03
};

Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_04[192] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list_04
};

Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list_05
};

Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list_06
};

Uint8 meteor_herd_scene_01_opaque_mesh_sets_display_list_07[128] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_opaque_mesh_sets_display_list_07
};

GJS_MESHSET meteor_herd_scene_01_opaque_mesh_sets[8] = {
#include "assets/stg32D/meteor_herd_scene_01_opaque_mesh_sets.inc"
    { meteor_herd_scene_01_opaque_mesh_sets_fields_0(meteor_herd_scene_materials_01, meteor_herd_scene_01_opaque_mesh_sets_display_list) },
    { meteor_herd_scene_01_opaque_mesh_sets_fields_1(meteor_herd_scene_materials_02, meteor_herd_scene_01_opaque_mesh_sets_display_list_01) },
    { meteor_herd_scene_01_opaque_mesh_sets_fields_2(meteor_herd_scene_materials_03, meteor_herd_scene_01_opaque_mesh_sets_display_list_02) },
    { meteor_herd_scene_01_opaque_mesh_sets_fields_3(meteor_herd_scene_materials_04, meteor_herd_scene_01_opaque_mesh_sets_display_list_03) },
    { meteor_herd_scene_01_opaque_mesh_sets_fields_4(meteor_herd_scene_materials_05, meteor_herd_scene_01_opaque_mesh_sets_display_list_04) },
    { meteor_herd_scene_01_opaque_mesh_sets_fields_5(meteor_herd_scene_materials_06, meteor_herd_scene_01_opaque_mesh_sets_display_list_05) },
    { meteor_herd_scene_01_opaque_mesh_sets_fields_6(meteor_herd_scene_materials_07, meteor_herd_scene_01_opaque_mesh_sets_display_list_06) },
    { meteor_herd_scene_01_opaque_mesh_sets_fields_7(meteor_herd_scene_materials_08, meteor_herd_scene_01_opaque_mesh_sets_display_list_07) },
};

GJS_MATERIAL meteor_herd_scene_materials_09[10] = {
ASSET_meteor_herd_scene_materials_09
};

Uint8 meteor_herd_scene_01_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_01_transparent_mesh_sets_display_list
};

GJS_MESHSET meteor_herd_scene_01_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_scene_01_transparent_mesh_sets.inc"
    { meteor_herd_scene_01_transparent_mesh_sets_fields_0(meteor_herd_scene_materials_09, meteor_herd_scene_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL meteor_herd_scene_01_model = {
#include "assets/stg32D/meteor_herd_scene_01_model.inc"
    meteor_herd_scene_01_model_fields_0(meteor_herd_scene_01_vertex_arrays, NULL, meteor_herd_scene_01_opaque_mesh_sets, meteor_herd_scene_01_transparent_mesh_sets)
};

GJS_OBJECT meteor_herd_scene_object_01 = {
#include "assets/stg32D/meteor_herd_scene_object_01.inc"
    meteor_herd_scene_object_01_fields_0(&meteor_herd_scene_01_model, NULL, NULL)
};

NJS_TEXNAME meteor_herd_scene_02_texture_names[3] = {
#include "assets/stg32D/meteor_herd_scene_02_texture_names.inc"
    { meteor_herd_scene_02_texture_names_fields_0(meteor_herd_meteo32_1_name) },
    { meteor_herd_scene_02_texture_names_fields_1(meteor_herd_miu128_meh004_name) },
    { meteor_herd_scene_02_texture_names_fields_2(meteor_herd_miu128_meh008_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_02 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_02.inc"
    meteor_herd_scene_texture_list_02_fields_0(meteor_herd_scene_02_texture_names)
};

NJS_POINT3 meteor_herd_scene_02_vertex_arrays_positions[38] = {
ASSET_meteor_herd_scene_02_vertex_arrays_positions
};

Uint32 meteor_herd_scene_02_vertex_arrays_colors_01[38] = {
ASSET_meteor_herd_scene_02_vertex_arrays_colors_01
};

NJS_TEX meteor_herd_scene_uvs_02[62] = {
ASSET_meteor_herd_scene_uvs_02
};

GJS_ARRAY meteor_herd_scene_02_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_scene_02_vertex_arrays.inc"
    { meteor_herd_scene_02_vertex_arrays_fields_0(meteor_herd_scene_02_vertex_arrays_positions) },
    { meteor_herd_scene_02_vertex_arrays_fields_1(meteor_herd_scene_02_vertex_arrays_colors_01) },
    { meteor_herd_scene_02_vertex_arrays_fields_2(meteor_herd_scene_uvs_02) },
    { meteor_herd_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_scene_materials_10[10] = {
ASSET_meteor_herd_scene_materials_10
};

GJS_MATERIAL meteor_herd_scene_materials_11[1] = {
ASSET_meteor_herd_scene_materials_11
};

Uint8 meteor_herd_scene_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_02_opaque_mesh_sets_display_list
};

Uint8 meteor_herd_scene_02_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET meteor_herd_scene_02_opaque_mesh_sets[2] = {
#include "assets/stg32D/meteor_herd_scene_02_opaque_mesh_sets.inc"
    { meteor_herd_scene_02_opaque_mesh_sets_fields_0(meteor_herd_scene_materials_10, meteor_herd_scene_02_opaque_mesh_sets_display_list) },
    { meteor_herd_scene_02_opaque_mesh_sets_fields_1(meteor_herd_scene_materials_11, meteor_herd_scene_02_opaque_mesh_sets_display_list_01) },
};

GJS_MATERIAL meteor_herd_scene_materials_12[10] = {
ASSET_meteor_herd_scene_materials_12
};

Uint8 meteor_herd_scene_02_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_scene_02_transparent_mesh_sets_display_list
};

GJS_MESHSET meteor_herd_scene_02_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_scene_02_transparent_mesh_sets.inc"
    { meteor_herd_scene_02_transparent_mesh_sets_fields_0(meteor_herd_scene_materials_12, meteor_herd_scene_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL meteor_herd_scene_02_model = {
#include "assets/stg32D/meteor_herd_scene_02_model.inc"
    meteor_herd_scene_02_model_fields_0(meteor_herd_scene_02_vertex_arrays, NULL, meteor_herd_scene_02_opaque_mesh_sets, meteor_herd_scene_02_transparent_mesh_sets)
};

GJS_OBJECT meteor_herd_scene_object_02 = {
#include "assets/stg32D/meteor_herd_scene_object_02.inc"
    meteor_herd_scene_object_02_fields_0(&meteor_herd_scene_02_model, NULL, NULL)
};

NJS_TEXNAME meteor_herd_scene_03_texture_names[3] = {
#include "assets/stg32D/meteor_herd_scene_03_texture_names.inc"
    { meteor_herd_scene_03_texture_names_fields_0(meteor_herd_miu128_meh006_name) },
    { meteor_herd_scene_03_texture_names_fields_1(meteor_herd_miu64_meh006_name) },
    { meteor_herd_scene_03_texture_names_fields_2(meteor_herd_space32_3_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_03 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_03.inc"
    meteor_herd_scene_texture_list_03_fields_0(meteor_herd_scene_03_texture_names)
};

Sint16 meteor_herd_scene_model_01_polygons[134] = {
ASSET_meteor_herd_scene_model_01_polygons
};

CnkDiffuseStream21 meteor_herd_scene_03_vertices = {
ASSET_meteor_herd_scene_03_vertices
};

NJS_CNK_MODEL meteor_herd_scene_model_01 = {
#include "assets/stg32D/meteor_herd_scene_model_01.inc"
    meteor_herd_scene_model_01_fields_0((Sint32*)&meteor_herd_scene_03_vertices, meteor_herd_scene_model_01_polygons)
};

NJS_TEXNAME meteor_herd_scene_04_texture_names[3] = {
#include "assets/stg32D/meteor_herd_scene_04_texture_names.inc"
    { meteor_herd_scene_04_texture_names_fields_0(meteor_herd_meteo128_11_name) },
    { meteor_herd_scene_04_texture_names_fields_1(meteor_herd_miu128_meh009_name) },
    { meteor_herd_scene_04_texture_names_fields_2(meteor_herd_miu128_meh010_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_04 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_04.inc"
    meteor_herd_scene_texture_list_04_fields_0(meteor_herd_scene_04_texture_names)
};

Sint16 meteor_herd_scene_model_02_polygons[96] = {
ASSET_meteor_herd_scene_model_02_polygons
};

CnkDiffuseStream12 meteor_herd_scene_04_vertices = {
ASSET_meteor_herd_scene_04_vertices
};

NJS_CNK_MODEL meteor_herd_scene_model_02 = {
#include "assets/stg32D/meteor_herd_scene_model_02.inc"
    meteor_herd_scene_model_02_fields_0((Sint32*)&meteor_herd_scene_04_vertices, meteor_herd_scene_model_02_polygons)
};

NJS_TEXNAME meteor_herd_scene_05_texture_names[1] = {
#include "assets/stg32D/meteor_herd_scene_05_texture_names.inc"
    { meteor_herd_scene_05_texture_names_fields_0(meteor_herd_miu128_meh008_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_05 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_05.inc"
    meteor_herd_scene_texture_list_05_fields_0(meteor_herd_scene_05_texture_names)
};

Sint16 meteor_herd_scene_model_03_polygons[126] = {
ASSET_meteor_herd_scene_model_03_polygons
};

CnkDiffuseStream23 meteor_herd_scene_05_vertices = {
ASSET_meteor_herd_scene_05_vertices
};

NJS_CNK_MODEL meteor_herd_scene_model_03 = {
#include "assets/stg32D/meteor_herd_scene_model_03.inc"
    meteor_herd_scene_model_03_fields_0((Sint32*)&meteor_herd_scene_05_vertices, meteor_herd_scene_model_03_polygons)
};

Sint16 meteor_herd_scene_03_model_polygons[114] = {
ASSET_meteor_herd_scene_03_model_polygons
};

CnkPositionStream20 meteor_herd_scene_06_vertices = {
ASSET_meteor_herd_scene_06_vertices
};

NJS_CNK_MODEL meteor_herd_scene_03_model = {
#include "assets/stg32D/meteor_herd_scene_03_model.inc"
    meteor_herd_scene_03_model_fields_0((Sint32*)&meteor_herd_scene_06_vertices, meteor_herd_scene_03_model_polygons)
};

NJS_CNK_OBJECT meteor_herd_scene_object_03 = {
#include "assets/stg32D/meteor_herd_scene_object_03.inc"
    meteor_herd_scene_object_03_fields_0(&meteor_herd_scene_03_model, NULL, NULL)
};



NJS_TEXLIST * meteor_herd_scene_texture_list_table[6] = {
#include "assets/stg32D/meteor_herd_scene_texture_list_table.inc"
    meteor_herd_scene_texture_list_table_fields_0(&meteor_herd_scene_texture_list_01, &meteor_herd_scene_texture_list_02, &meteor_herd_scene_texture_list_03, &meteor_herd_scene_texture_list_04, &meteor_herd_scene_texture_list_05),
};

MeteorHerdDebrisPiece meteor_herd_scene_radius_debris_piece_values[10] = {
#include "assets/stg32D/meteor_herd_scene_radius_debris_piece_values.inc"
meteor_herd_scene_radius_debris_piece_values_fields_0(&meteor_herd_scene_texture_list_03, &meteor_herd_scene_model_01, &meteor_herd_scene_texture_list_03, &meteor_herd_scene_model_01, &meteor_herd_scene_texture_list_03, &meteor_herd_scene_model_01, &meteor_herd_scene_texture_list_04, &meteor_herd_scene_model_02, &meteor_herd_scene_texture_list_04, &meteor_herd_scene_model_02, &meteor_herd_scene_texture_list_04, &meteor_herd_scene_model_02, &meteor_herd_scene_texture_list_04, &meteor_herd_scene_model_02, &meteor_herd_scene_texture_list_04, &meteor_herd_scene_model_02, &meteor_herd_scene_texture_list_04, &meteor_herd_scene_model_02, &meteor_herd_scene_texture_list_05, &meteor_herd_scene_model_03)
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO meteor_herd_scene_collision_shapes[2] = {
ASSET_meteor_herd_scene_collision_shapes
};

extern NJS_TEXLIST meteor_herd_scene_texture_list_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_02;

ModelRenderInfo meteor_herd_scene_render_info_values[2] = {
#include "assets/stg32D/meteor_herd_scene_render_info_values.inc"
    { meteor_herd_scene_render_info_values_fields_0(&meteor_herd_scene_texture_list_01, NULL) },
    { meteor_herd_scene_render_info_values_fields_1(&meteor_herd_scene_texture_list_02, NULL) },
};
