/** Weapons Bed hint boxes, message selection, and their local graphics. */
#include <sa2b_types.h>
#include <samt/shinobi/sg_maloc.h>

extern char **hintBoxMessages;
extern s32 hintBoxMessageCount;
void *OpenStageDenseFile(const char *, s32 *);
// Free the cached messages and reset the count to its empty value.
void FreeCachedStageMessageFile(void)
{
    if (hintBoxMessages) {
        syFree(hintBoxMessages);
        hintBoxMessages = 0;
        hintBoxMessageCount = -1;
    }
}
// Load a message file into an empty cache and return the number of messages.
s32 LoadCachedStageMessageFile(const char *input)
{
    if (hintBoxMessages) {
        return -1;
    }
    hintBoxMessages = OpenStageDenseFile(input, &hintBoxMessageCount);
    if (hintBoxMessages) {
        return hintBoxMessageCount;
    }
    return -1;
}

#include "src/OBJECT/shared/assets/eternal_engine/textures/eternal_engine_hint_box_textures.inc"


#include "assets/stg10D/hint_box_polygon_streams.inc"
#include "assets/stg38D/hint_box.inc"

#include "OBJECT/chunk_geometry.h"

#include <common/hint_box.h>

#include <common/hint_box_vertex_stream.h>

extern CnkNormalStream77 shared_hint_box_textures_signed_words;
extern Sint16 shared_hint_box_textures_signed_halfwords[688];
extern char shared_hint_box_textures_sikake_12_64_texture_name[13];
extern NJS_TEXLIST hintBoxBaseTextures;

NJS_CNK_MODEL weapons_bed_hint_box_overlay_models_chunk_model_1 = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_chunk_model_1.inc"
    metal_harbor_hint_box_overlay_models_chunk_model_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words, shared_hint_box_textures_signed_halfwords)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg10D/F033_base_object.inc"
    F033_base_object_fields_0(&weapons_bed_hint_box_overlay_models_chunk_model_1, NULL, NULL)
};

NJS_TEXNAME weapons_bed_hint_box_overlay_models_texture_names[1] = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_texture_names.inc"
    { metal_harbor_hint_box_overlay_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg10D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(weapons_bed_hint_box_overlay_models_texture_names)
};

Sint16 weapons_bed_hint_box_overlay_models_polygons[26] = {
ASSET_metal_harbor_hint_box_overlay_models_polygons
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL weapons_bed_hint_box_overlay_models_chunk_model_2 = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_chunk_model_2.inc"
    metal_harbor_hint_box_overlay_models_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, weapons_bed_hint_box_overlay_models_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg10D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&weapons_bed_hint_box_overlay_models_chunk_model_2, NULL, NULL)
};

NJS_TEXLIST *weapons_bed_hint_box_overlay_models_texture_list_table[3] = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_texture_lists.inc"
    metal_harbor_hint_box_overlay_models_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
#include "assets/stg52D/hint_box_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};


#include "common/hint_box.h"
/** Stage hint boxes advertise nearby hints and own the message window opened by a player. */
// Draw the hint box shadow at the stored ground position.
void HintBoxShadow(task *task)
{
    njPushMatrixEx();
    njTranslate(0, F033_WORK(task)->shadow.x, 0.2f + F033_WORK(task)->shadow.y, F033_WORK(task)->shadow.z);
    njScale(0, 3.0f, 1.0f, 3.0f);
    njCnkDrawModifierObject(&shadow_volume_root);
    njPopMatrix(1);
}
// Set up collision, display callbacks and the initial shadow and message state.
void HintBoxInitialize(task *task)
{
    taskwk *work = task->twp;
    if (CheckRangeOut(task)) return;
    task->mwp = (motionwk *)syCalloc(1, sizeof(HintBoxWork));
    if (F033_WORK(task)) {
        task->disp = HintBoxDisplay;
        task->exec = HintBoxExec;
        task->dest = HintBoxDestroy;
        work->mode = 0;
        work->smode = 0;
        work->wtimer = 0;
        CCL_Init(task, hintBoxCollisionShapes, 1, 4);
        F033_WORK(task)->opacity = 1.0f;
        F033_WORK(task)->activation = 0.0f;
        F033_WORK(task)->yaw = work->ang.y;
        F033_WORK(task)->shadow = work->pos;
        F033_WORK(task)->bob = 0.0f;
        F033_WORK(task)->phase = 0;
        F033_WORK(task)->message = 0;
        F033_WORK(task)->messageSentinel = -1;
    }
}
// Destroy the hint message if present and release the box's work.
void HintBoxDestroy(task *task)
{
    if (F033_WORK(task)->message) DestroyTask(F033_WORK(task)->message);
    syFree(F033_WORK(task));
    task->mwp = 0;
}

/** Open the stage hint on player action and restore that player's input when the message closes. */
void HintBoxExec(task *task) {
    taskwk *work = ((taskwk *)task->twp);
    int player;
    Angle3 shadow;
    NJS_VECTOR groundPoint;
    NJS_VECTOR zero;
    float height;
    float playerX;
    float markerX;
    float markerZ;
    HintBoxDirection direction;
    if (CheckRangeOut(task)) return;
    {
        unsigned int frameCount = sa2GameState.stageFrameCount;
        if (F033_WORK(task)->shadow.y == work->pos.y && !(frameCount & 3)) {
            groundPoint.x = work->pos.x;
            groundPoint.y = work->pos.y;
            groundPoint.z = work->pos.z;
            height = GetShadowPos(groundPoint.x, groundPoint.y, groundPoint.z, &shadow);
            if (-1000000.0f != height) {
                F033_WORK(task)->shadow.x = work->pos.x;
                F033_WORK(task)->shadow.y = height;
                F033_WORK(task)->shadow.z = work->pos.z;
            }
        }
    }
    F033_WORK(task)->bob = 0.7f * njSin(F033_WORK(task)->phase);
    switch (work->mode) {
    case 0:
        work->mode = 1;
        break;
    case 1:
        player = EitherPlayerWithinSphere(&work->pos, 50.0f);
        if (player) {
            playerwk *p = playerpwp[player - 1];
            if (p->action_last != 50) {
                p->action_sel = 50;
                player = 0;
            }
        }
        if (!work->wtimer && player > 0) {
            --player;
            if (player >= 0 && IsPlayerPadReadEnabled(player)) {
                playerpwp[player]->action_last = 0;
                work->btimer = player & 255;
                work->mode = 2;
            }
        }
        break;
    case 2:
        F033_WORK(task)->activation += 0.05f;
        if (!GetActiveMessageTask() && F033_WORK(task)->activation >= 1.0f) {
            F033_WORK(task)->activation = 1.0f;
            if (F033_WORK(task)->message) DestroyTask(F033_WORK(task)->message);
            player = (hintBoxMessageCount >= 0 && (int)fabsf(work->scl.x) < hintBoxMessageCount) ? (int)fabsf(work->scl.x) : -1;
            work->mode = 3;
            DisablePlayerPadRead(work->btimer);
            CreateOwnedMessageWindow(1, player >= 0 ? hintBoxMessages[player] : hintBoxFallbackMessage, 180, F033_MESSAGE_MODE, &F033_WORK(task)->message);
            SE_Call(0x8013, 0, 0, 0);
        }
        F033_WORK(task)->phase += 0x300;
        break;
    case 3:
        if (!GetActiveMessageTask()) {
            EnablePlayerPadRead(work->btimer);
            work->wtimer = 30;
            work->mode = 0;
        } else F033_WORK(task)->phase += 0x300;
        break;
    }
    player = EitherPlayerWithinSphere(&work->pos, 50.0f);
    if (player > 0) {
        F033_WORK(task)->activation += 0.05f;
        if (F033_WORK(task)->activation >= 1.0f) {
            int target;
            short delta;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            F033_WORK(task)->activation = 1.0f;
            SetPlayerLookTarget(player - 1, task, &zero, 1);
            playerX = playertwp[work->btimer]->pos.x;
            markerX = work->pos.x;
            direction.x = playerX - markerX;
            markerZ = work->pos.z;
            direction.z = playertwp[work->btimer]->pos.z - markerZ;
            target = (int)(10430.38043493439 * atan2f(direction.x, direction.z));
            delta = target - F033_WORK(task)->yaw;
            if (delta > 0) {
                if (delta > 512) delta = 512;
            } else if (delta < -512) delta = -512;
            F033_WORK(task)->yaw += delta;
        }
    } else {
        if (F033_WORK(task)->activation > 0.0f) {
            F033_WORK(task)->activation -= 0.05f;
            if (F033_WORK(task)->activation < 0.0f) F033_WORK(task)->activation = 0.0f;
        } else {
            short delta = work->ang.y - F033_WORK(task)->yaw;
            if (delta > 0) {
                if (delta > 512) delta = 512;
            } else if (delta < -512) delta = -512;
            F033_WORK(task)->yaw += delta;
        }
    }
    if (work->wtimer && !(work->cwp->flag & 1)) --work->wtimer;
    CCL_Entry(task);
}
// Write the supplied colour to each vertex in the chunk.
void HintBoxSetVertexColor(HintBoxVertexList *buffer, s32 count, u32 color)
/* Color words lie at 20,36,52,68 in the real 76-byte chunk. An integer
       cursor preserves the native final advance beyond the last color word. */
{
    /* Color words lie at 20,36,52,68 in the real 76-byte chunk. An integer
       cursor preserves the native final advance beyond the last color word. */
    uintptr_t cursor = (uintptr_t)&buffer->vertices[0].color;
    while (count--) {
        *(u32 *)cursor = color;
        cursor += sizeof(HintBoxVertex);
    }
}

// Draw the bobbing box, its activation overlay and its ground shadow.
void HintBoxDisplay(task *task)
{
    taskwk *work = task->twp;
    float opacity = F033_WORK(task)->opacity;
    NJS_CNK_OBJECT *model;
    unsigned int value;
    unsigned int alpha;
    float intensity;
    njPushMatrix(0);
    njTranslate(0, work->pos.x, work->pos.y + F033_WORK(task)->bob, work->pos.z);
    njRotateY(0, F033_WORK(task)->yaw);
    model = &hintBoxBaseObject;
    intensity = 255.0f * F033_WORK(task)->activation;
    value = (unsigned int)intensity;
    if ((unsigned int)intensity > 255) value = 255;
    if (1.0f == opacity) {
        njSetTexture(&hintBoxBaseTextures);
        njCnkCacheDrawModel(model->model);
        njSetTexture(&hintBoxOverlayTextures);
        HintBoxSetVertexColor(&hintBoxModelVertices, 4, 0xFF000000 + (value << 16) + (value << 8) + value);
        njCnkDrawDirectObject(&hintBoxOverlayObject);
    }
    else {
        intensity = 255.0f * opacity;
        alpha = (unsigned int)intensity;
        if ((unsigned int)intensity > 255) alpha = 255;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        constant_material_set(opacity, 1.0f, 1.0f, 1.0f);
        gjSetRenderControlMask(255, 0x800);
        njSetTexture(&hintBoxBaseTextures);
        njCnkCacheDrawModel(model->model);
        njSetTexture(&hintBoxOverlayTextures);
        HintBoxSetVertexColor(&hintBoxModelVertices, 4, (alpha << 24) + (value << 16) + (value << 8) + value);
        njCnkDrawDirectObject(&hintBoxOverlayObject);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrix(1);
    if (F033_WORK(task)->shadow.y != work->pos.y) HintBoxShadow(task);
}


#include "src/OBJECT/shared/assets/terrain/placement/hint_box_fallback_message.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";
char weapons_bed_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME weapons_bed_texture_names[2] = {
#include "assets/stg12D/weapons_bed_f021_texture_names.inc"
    { weapons_bed_f021_texture_names_fields_0(weapons_bed_sikake_01_128_label_2) },
    { weapons_bed_f021_texture_names_fields_1(weapons_bed_sikake_04_64_label_2) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg12D/F021_data_22668.inc"
    F021_data_22668_fields_0(weapons_bed_texture_names)
};

#include "assets/stg12D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <include/STAGE/stg05_pumpkin_hill/rotating_platform_geometry.h>
size_assert(CnkNormalStream119,2868);
extern Sint16 weapons_bed_ninja_meshes_signed_halfwords[897];
extern CnkNormalStream119 weapons_bed_ninja_meshes_vertex_list;

Sint16 weapons_bed_ninja_meshes_signed_halfwords[897] = {
ASSET_weapons_bed_ninja_meshes_signed_halfwords
};

CnkNormalStream119 weapons_bed_ninja_meshes_vertex_list = {
ASSET_weapons_bed_ninja_meshes_vertex_list
};


#include "assets/stg29D/ground_monitor_scene_models.inc"

/* The scenery models used by the ground monitor. */

#include "OBJECT/chunk_geometry.h"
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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <include/STAGE/stg05_pumpkin_hill/rotating_platform_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
extern Sint16 weapons_bed_ninja_meshes_signed_halfwords[];
extern CnkNormalStream119 weapons_bed_ninja_meshes_vertex_list;
extern NJS_CNK_MODEL rotating_platform_chunk_model_01;
extern char weapons_bed_sikake_01_128_label_3[14];
extern char weapons_bed_sikake_04_64_label_3[13];
extern NJS_TEXNAME weapons_bed_ground_monitor_scene_models_texture_names[2];
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1[28];
extern CnkNormalStream6 weapons_bed_ground_monitor_scene_models_vertex_list_1;
extern NJS_CNK_MODEL rotating_platform_chunk_model_02;
extern Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2[352];
extern CnkNormalStream27 weapons_bed_ground_monitor_scene_models_vertex_list_2;
extern NJS_CNK_MODEL rotating_platform_chunk_model_03;

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg29D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&weapons_bed_ninja_meshes_vertex_list, weapons_bed_ninja_meshes_signed_halfwords)
};

char weapons_bed_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char weapons_bed_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME weapons_bed_ground_monitor_scene_models_texture_names[2] = {
#include "assets/stg29D/eggman_tails_2_ground_monitor_scene_models_texture_names.inc"
    { eggman_tails_2_ground_monitor_scene_models_texture_names_fields_0(weapons_bed_sikake_01_128_label_3) },
    { eggman_tails_2_ground_monitor_scene_models_texture_names_fields_1(weapons_bed_sikake_04_64_label_3) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg29D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(weapons_bed_ground_monitor_scene_models_texture_names)
};

Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1[28] = {
ASSET_eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1
};

CnkNormalStream6 weapons_bed_ground_monitor_scene_models_vertex_list_1 = {
ASSET_eggman_tails_2_ground_monitor_scene_models_vertex_list_1
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg29D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&weapons_bed_ground_monitor_scene_models_vertex_list_1, eggman_tails_2_ground_monitor_scene_models_signed_halfwords_1)
};

Sint16 eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2[352] = {
ASSET_eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2
};

CnkNormalStream27 weapons_bed_ground_monitor_scene_models_vertex_list_2 = {
ASSET_eggman_tails_2_ground_monitor_scene_models_vertex_list_2
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg29D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&weapons_bed_ground_monitor_scene_models_vertex_list_2, eggman_tails_2_ground_monitor_scene_models_signed_halfwords_2)
};

#include "common/rotating_platform.h"

extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *weapons_bed_rotating_platform_resources_texture_lists[4] = {
#include "assets/stg12D/weapons_bed_rotating_platform_resources_texture_lists.inc"
    weapons_bed_rotating_platform_resources_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &shared_dust_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg12D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

#include <common/hint_box.h>

char **hintBoxMessages;
