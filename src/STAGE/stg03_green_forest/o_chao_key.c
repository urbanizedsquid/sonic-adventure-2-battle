/** The Chao Key pickup and the effect that accompanies its collection. */
/* Keep the Stage03 bindings for the shared provider. */
#include "assets/stg24D/chao_key_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
extern char ChaoKeyTextureSet3Sikake3632Name[13];
extern char ChaoKeyTextureSet3Sikake4064Name[13];
extern char ChaoKeyTextureSet3Sikake4232Name[13];
extern NJS_TEXNAME shared_chao_key_models_texture_names_3[3];
extern NJS_TEXLIST green_forest_chao_key_models_texture_list;
extern Sint16 shared_chao_key_models_signed_halfwords_1[26];
extern CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_1;
extern NJS_CNK_MODEL shared_chao_key_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3;
extern Sint16 shared_chao_key_models_signed_halfwords_2[188];
extern CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_1;
extern NJS_CNK_MODEL green_forest_chao_key_models_chunk_model_records;
extern NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3;
extern NJS_CNK_OBJECT green_forest_chao_key_models_object_records;

char ChaoKeyTextureSet3Sikake3632Name[13] __attribute__((aligned(4))) = "sikake_36_32";

char ChaoKeyTextureSet3Sikake4064Name[13] __attribute__((aligned(4))) = "sikake_40_64";

char ChaoKeyTextureSet3Sikake4232Name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME shared_chao_key_models_texture_names_3[3] = {
#include "assets/stg12D/shared_chao_key_models_texture_names_3.inc"
    { shared_chao_key_models_texture_names_3_fields_0(ChaoKeyTextureSet3Sikake3632Name) },
    { shared_chao_key_models_texture_names_3_fields_1(ChaoKeyTextureSet3Sikake4064Name) },
    { shared_chao_key_models_texture_names_3_fields_2(ChaoKeyTextureSet3Sikake4232Name) },
};

NJS_TEXLIST green_forest_chao_key_models_texture_list = {
#include "assets/stg12D/F034_textures.inc"
    F034_textures_fields_0(shared_chao_key_models_texture_names_3)
};

Sint16 shared_chao_key_models_signed_halfwords_1[26] = {
ASSET_shared_chao_key_models_signed_halfwords_1
};

CnkNormalStream4 shared_chao_key_models_cnk_normal_stream4_records_1 = {
ASSET_shared_chao_key_models_cnk_normal_stream4_records_1
};

NJS_CNK_MODEL shared_chao_key_models_chunk_models_3 = {
#include "assets/stg12D/shared_chao_key_models_chunk_models_3.inc"
    shared_chao_key_models_chunk_models_3_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream4_records_1, shared_chao_key_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_chao_key_models_chunk_objects_3 = {
#include "assets/stg12D/shared_chao_key_models_chunk_objects_3.inc"
    shared_chao_key_models_chunk_objects_3_fields_0(&shared_chao_key_models_chunk_models_3, NULL, NULL)
};

Sint16 shared_chao_key_models_signed_halfwords_2[188] = {
ASSET_shared_chao_key_models_signed_halfwords_2
};

CnkNormalStream52 shared_chao_key_models_cnk_normal_stream52_records_1 = {
ASSET_shared_chao_key_models_cnk_normal_stream52_records_1
};

NJS_CNK_MODEL green_forest_chao_key_models_chunk_model_records = {
#include "assets/stg12D/F034_model.inc"
    F034_model_fields_0((Sint32*)&shared_chao_key_models_cnk_normal_stream52_records_1, shared_chao_key_models_signed_halfwords_2)
};

NJS_CNK_OBJECT green_forest_chao_key_models_object_records = {
#include "assets/stg12D/F034_object.inc"
    F034_object_fields_0(&green_forest_chao_key_models_chunk_model_records, &shared_chao_key_models_chunk_objects_3, NULL)
};



#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST green_forest_chao_key_models_texture_list;
NJS_TEXLIST *green_forest_chao_key_texture_lists[2] = {
#include "assets/stg03D/green_forest_chao_key_texture_lists.inc"
    green_forest_chao_key_texture_lists_fields_0(&green_forest_chao_key_models_texture_list),
};

#include "assets/stg03D/o_chao_key.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

typedef NJS_POINT3 Vec3;
typedef char DrawPointSize[(sizeof(Vec3) == 12) ? 1 : -1];
typedef char DrawPointX[(offsetof(Vec3, x) == 0) ? 1 : -1];
typedef char DrawPointY[(offsetof(Vec3, y) == 4) ? 1 : -1];
typedef char DrawPointZ[(offsetof(Vec3, z) == 8) ? 1 : -1];
typedef char DrawAnglesSize[(sizeof(Angle3) == 12) ? 1 : -1];
typedef char DrawAnglesX[(offsetof(Angle3, x) == 0) ? 1 : -1];
typedef char DrawAnglesY[(offsetof(Angle3, y) == 4) ? 1 : -1];
typedef char DrawAnglesZ[(offsetof(Angle3, z) == 8) ? 1 : -1];
#include <MAIN/game_state.h>
#include <common/chao_key.h>

extern NJS_CNK_OBJECT green_forest_chao_key_models_object_records;
extern NJS_CNK_MODEL green_forest_chao_key_models_chunk_model_records;
extern NJS_TEXLIST green_forest_chao_key_models_texture_list;
#include <Dolphin/gx.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>

static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_CNK_OBJECT green_forest_chao_key_models_object_records;
extern NJS_CNK_MODEL green_forest_chao_key_models_chunk_model_records;
extern NJS_TEXLIST green_forest_chao_key_models_texture_list;
extern float green_forest_chao_key_task_display_float_one;
extern ChaoKeyPosition green_forest_chao_key_destination_vec3_records;
extern task *green_forest_chao_key_and_model_display_state_word_state_1;
extern char green_forest_chao_key_task_text[];
extern char green_forest_object_chao_key_exec_text[];
extern CCL_INFO green_forest_chao_key_collision_shapes[1];
extern s32 green_forest_chao_pipe_launch_angles_word_data_1;
extern s32 green_forest_chao_pipe_launch_angles_word_data_2;
extern const float green_forest_o_chao_key_parameters[2];
extern float fabsf(float);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void gjLockDepthMode(void);
extern void gjUnlockDepthMode(void);
extern void gjRestoreDepthMode(void);
extern void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32,
                                       f32, f32);
extern void DeadOut(task *);
#include <common/spring_player_platform.h>
void InitChaoKey(task *);
void ObjectChaoKeyExec(task *);
void ObjectChaoKeyDisp(task *);
void ObjectChaoKeyDispSort(task *);
void ChaoKeyDest(task *);
void ChaoKeyTask_Display(task *tp)
{
    taskwk *work = tp->twp;
    float wave = 0.1f * njSin(work->wtimer * 0x300);
    NJS_CNK_MODEL **model = &green_forest_chao_key_models_object_records.model;
    float radius = (*model)->r;
    Vec3 point;
    (*model)->r = 0.0f;
    njSetTexture(&green_forest_chao_key_models_texture_list);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->wtimer * 0x120);
    njScale(0, work->scl.z * (green_forest_chao_key_task_display_float_one * (1.0f + wave)),
            work->scl.z * (0.8f * (green_forest_chao_key_task_display_float_one * (1.0f - wave))),
            work->scl.z * (green_forest_chao_key_task_display_float_one * (1.0f + wave)));
    GXSetZMode(0, 0, 0);
    gjLockDepthMode();
    njCnkCacheDrawModel(*model);
    gjUnlockDepthMode();
    gjRestoreDepthMode();
    njCalcPoint(0, &green_forest_chao_key_models_object_records.child->pos, &point);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njUnitMatrix(0);
    late_DrawTexturedBillboard(&point, 2, 0x4000, 0, 1.0f, 1.0f, -1, 0x800, 1.05f, 0.0f);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    (*model)->r = radius;
}

void ChaoKeyTask(task *tp)
{
    taskwk *work = tp->twp;
    Vec3 delta;
    float distance;
    if (work->mode) {
        work->mode = 0;
        njCalcPoint(0, &work->pos, &work->pos);
    } else {
        {
            float *d = &delta.x;
            const float *a = &green_forest_chao_key_destination_vec3_records.point.x;
            const float *p = &work->pos.x;
            *d++ = *a++ - *p++;
            *d++ = *a++ - *p++;
            *d = *a - *p;
        }
        distance = njScalor2(&delta);
        if (distance < 6.0f)
            work->wtimer++;
        else
            work->wtimer += 3;
        if (distance < 3.0f)
            work->scl.z *= 0.9f;
        if (distance < 1.5f)
            sa2GameState.chaoKeyCollected = 1;
        {
            float *d = &delta.x;
            *d++ *= 0.1f;
            *d++ *= 0.1f;
            *d *= 0.1f;
        }
        {
            float *d = &delta.x;
            const float *p = &work->pos.x;
            *d++ += *p++;
            *d++ += *p++;
            *d += *p;
        }
        work->pos = delta;
        if (work->scl.z < 0.2f)
            DestroyTask(tp);
    }
}

void FinishChaoKeyCollection(task *tp)
{
    if (green_forest_chao_key_and_model_display_state_word_state_1 == tp)
        green_forest_chao_key_and_model_display_state_word_state_1 = 0;
    sa2GameState.chaoKeyCollected = 1;
}

int IsChaoKeyAcquiredOrDisplayed(void)
{
    if (sa2GameState.chaoKeyCollected == 1)
        return 1;
    if (green_forest_chao_key_and_model_display_state_word_state_1)
        return 1;
    return 0;
}

void CreateChaoKeyCollectionEffect(const Vec3 *position)
{
    task *tp;
    if (!IsChaoKeyAcquiredOrDisplayed() &&
        !green_forest_chao_key_and_model_display_state_word_state_1) {
        tp = CreateElementalTask(2, LEV_3, ChaoKeyTask, green_forest_chao_key_task_text);
        if (tp) {
            green_forest_chao_key_and_model_display_state_word_state_1 = tp;
            tp->disp = ChaoKeyTask_Display;
            tp->dest = FinishChaoKeyCollection;
            tp->twp->scl.z = 1.0f;
            if (position) {
                tp->twp->mode = 1;
                tp->twp->pos = *position;
            } else
                tp->twp->pos = green_forest_chao_key_destination_vec3_records.point;
            SE_Call(0x8006, 0, 0, 0);
        }
    }
}



void ChaoKeyPickupHook(task * tp)
{
}

task *CreateChaoKey(const Vec3 *position, float floor, float speed)
{
    taskwk *work;
    task *tp =
        CreateElementalTask(2, LEV_2, ObjectChaoKeyExec, green_forest_object_chao_key_exec_text);
    if (tp) {
        work = tp->twp;
        work->pos = *position;
        InitChaoKey(tp);
        work->scl.x = floor;
        work->scl.y = speed;
        return tp;
    }
    return 0;
}

void InitChaoKey(task *tp)
{
    taskwk *work = tp->twp;
    tp->disp = ObjectChaoKeyDisp;
    tp->disp_sort = ObjectChaoKeyDispSort;
    tp->exec = ObjectChaoKeyExec;
    tp->dest = ChaoKeyDest;
    work->smode = 0;
    work->ang.x = 0;
    work->ang.z = 0;
    CCL_Init(tp, green_forest_chao_key_collision_shapes, 1, 6);
    work->scl.x = work->pos.y;
    work->scl.y = 0.0f;
    work->smode = 1;
}


void ChaoKeyDest(task *tp)
{
}

/** Checks for a player collecting the key and starts the collection effect. */
void ObjectChaoKeyExec(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->work.l > 3600 || sa2GameState.chaoKeyCollected) {
        if (!EitherPlayerWithinSphere(&work->pos, 800.0f) || sa2GameState.chaoKeyCollected) {
            FreeTask(tp);
            return;
        }
    } else
        tp->work.l++;
    work->pos.y += work->scl.y;
    if (work->pos.y <= work->scl.x) {
        work->scl.y *= -0.6f;
        work->pos.y = work->scl.x;
        if (fabsf(work->scl.y) < 0.3f)
            work->smode = 2;
    }
    work->scl.y = 0.985f * work->scl.y - 0.08f;
    if (work->smode == 2 && CCL_IsHitPlayer(tp)) {
        ChaoKeyPickupHook(tp);
        work->scl.y = 2.5f;
        work->smode = 1;
        CreateChaoKeyCollectionEffect(&work->pos);
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    } else
        CCL_Entry(tp);
    work->ang.y += green_forest_chao_pipe_launch_angles_word_data_1;
}

void ObjectChaoKeyDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&green_forest_chao_key_models_texture_list);
    if (work->smode == 2 || (sa2GameState.stageFrameCount & 1)) {
        njPushMatrix(0);
        njTranslate(0, work->pos.x, 5.0f + work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, green_forest_chao_pipe_launch_angles_word_data_2);
        njCnkCacheDrawModel(&green_forest_chao_key_models_chunk_model_records);
        njPopMatrix(1);
        njPushMatrixEx();
        njTranslate(0, work->pos.x, 0.1f + work->scl.x, work->pos.z);
        njRotateY(0, work->ang.y);
        njTranslate(0, 0.0f, 0.0f, -1.0f);
        njScale(0, green_forest_o_chao_key_parameters[0], 1.0f, 3.0f);
        DrawRingShadow();
        njPopMatrixEx();
    }
}

void ObjectChaoKeyDispSort(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&green_forest_chao_key_models_texture_list);
    if (work->smode == 2 || (sa2GameState.stageFrameCount & 1)) {
        njPushMatrix(0);
        njTranslate(0, work->pos.x, 5.0f + work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, green_forest_chao_pipe_launch_angles_word_data_2);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        late_DrawTexturedBillboard(&green_forest_chao_key_models_object_records.child->pos, 2,
                                   0x4000, 0, 1.0f, 1.0f, -1, 0, 0.0f, 0.0f);
        njPopMatrix(1);
    }
}

const float green_forest_o_chao_key_parameters[2] = {ASSET_green_forest_o_chao_key_parameters};
/* Keep the Stage03 bindings for the shared provider. */
#include "assets/stg59D/chao_pipe_launch_angles.inc"

/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"

s32 green_forest_chao_pipe_launch_angles_word_data_1 =
ASSET_chaoKeyYawStep
;
s32 green_forest_chao_pipe_launch_angles_word_data_2 =
ASSET_chaoKeyDisplayPitch
;
/* Keep the Stage03 bindings for the shared provider. */
#include "assets/stg52D/chao_key_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO green_forest_chao_key_collision_shapes[1] = {
ASSET_chaoKeyCollisionShape
};
/* Keep the Stage03 bindings for the shared provider. */
#include "assets/stg30D/chao_key_destination.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/chao_key.h"

ChaoKeyPosition green_forest_chao_key_destination_vec3_records = {
ASSET_chaoKeyCollectionDestination
};

f32 green_forest_chao_key_task_display_float_one =
ASSET_chaoKeyCollectionScale
;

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {
    Sint32 axis[3];
} StageAxisMap;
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
#include "OBJECT/chunk_geometry.h"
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
extern char green_forest_chao_key_task_text[12];
extern char green_forest_object_chao_key_exec_text[18];
extern char green_forest_sikake_01_128_label_2[14];
extern char green_forest_sikake_15_64_label_2[13];
extern NJS_TEXNAME green_forest_stage_texture_names_2[2];

char green_forest_chao_key_task_text[12] __attribute__((aligned(4))) = "ChaoKeyTask";

char green_forest_object_chao_key_exec_text[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";

char green_forest_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char green_forest_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME green_forest_stage_texture_names_2[2] = {
#include "assets/stg03D/green_forest_stage_texture_names_2.inc"
    {green_forest_stage_texture_names_2_fields_0(green_forest_sikake_01_128_label_2)},
    {green_forest_stage_texture_names_2_fields_1(green_forest_sikake_15_64_label_2)},
};

/* Keep the Stage03 bindings for the shared provider. */
#include "assets/stg09D/pipe_model_part_02.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64, 1548);
extern NJS_TEXNAME green_forest_stage_texture_names_2[2];
extern Sint16 shared_pipe_model_signed_halfwords[554];
extern CnkNormalStream64 shared_pipe_model_vertex_commands;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

NJS_TEXLIST pipe_tex = {
#include "assets/stg09D/pipe_tex.inc"
    pipe_tex_fields_0(green_forest_stage_texture_names_2)
};

Sint16 shared_pipe_model_signed_halfwords[554] = {
ASSET_shared_pipe_model_signed_halfwords
};

CnkNormalStream64 shared_pipe_model_vertex_commands = {
ASSET_shared_pipe_model_vertex_commands
};

NJS_CNK_MODEL pipe_model = {
#include "assets/stg09D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&shared_pipe_model_vertex_commands, shared_pipe_model_signed_halfwords)
};
