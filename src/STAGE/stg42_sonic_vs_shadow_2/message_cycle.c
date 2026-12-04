/** Hunt hint windows cycle through recent clues and pause briefly after a monitor is used. */
/* Whole message owner: real registration prefix and shared message lifecycle. */
#include <common/fragment_collapse.h>
extern FragmentPointRegistration MESSAGE_POINT_REGISTRATIONS[16];
static_assert(sizeof(MESSAGE_POINT_REGISTRATIONS)==128);

extern FragmentPointRegistration SonicVsShadowFinalMessagePointRegistrations [ 16 ];
extern void * static_assert_helper [ ( sizeof ( SonicVsShadowFinalMessagePointRegistrations ) == 128 ) ? 1 : 0 ];


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_pad.h>
#include <MAIN/treasure_state.h>
#include <MAIN/message_widgets.h>
#include <MAIN/stage_number_api.h>
extern StageNumberQuery GetStageSubprogramStep;
extern TreasureState *treasureManagerState;

extern char *HINT_MESSAGES[3];
extern task *HINT_TIMER_TASK;
extern task *HINT_MESSAGE_TASK;
extern s32 HINT_MESSAGE_ENABLED;
extern char HINT_TIMER_TASK_NAME[];
extern char HINT_MESSAGE_TASK_NAME[];
/* The provider retains a task** to the declared message_task member. */
void HINT_TIMER_DESTROY(task *);
void SearchBoxManExec(task *);
void HINT_MESSAGE_DISPLAY(task *);
void HINT_TIMER_ARM(void);
void HINT_MESSAGE_CREATE(void);
void PauseHintExec(task *);
void HINT_MESSAGE_DESTROY(task *);
int HINT_IS_BLOCKED(void);
static_assert(OFFSET_OF(TreasureState, hintProgress) == 3);
size_assert(task, 0x50);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(task, message_task) == 0x38);
static_assert(OFFSET_OF(Sa2GameState, languageAndSystemBytes[7]) == 0x17);
static_assert(OFFSET_OF(taskwk, wtimer) == 6);
static_assert(OFFSET_OF(PDS_PERIPHERAL, on) == 8);
static_assert(OFFSET_OF(PDS_PERIPHERAL, press) == 0x10);

/* Optional registration prefix belonging to the complete message owner. */

void ObjectBigTheCat(task *tp)
{
    if(CheckRangeOut(tp)!=0) return;
}

void *RegisterStageMessagePoint(s32 value,NJS_POINT3 **destination)
{
    FragmentPointRegistration *slot=SonicVsShadowFinalMessagePointRegistrations;
    s32 count;
    for(count=16;count>0;--count,++slot) {
        if(slot->destination==NULL) {
            slot->destination=destination;
            slot->value=value;
            *destination=NULL;
            return slot;
        }
    }
    return NULL;
}

void *UnregisterStageMessagePoint(NJS_POINT3 **destination)
{
    FragmentPointRegistration *slot=SonicVsShadowFinalMessagePointRegistrations;
    s32 count;
    for(count=16;count>0;--count,++slot) {
        if(slot->destination==destination) {
            *destination=NULL;
            slot->destination=NULL;
            slot->value=-1;
            return slot;
        }
    }
    return NULL;
}
void HINT_TIMER_DESTROY(task *tp)
{
    if (HINT_TIMER_TASK == tp)
        HINT_TIMER_TASK = 0;
}

void SearchBoxManExec(task *tp)
{
    taskwk *work = tp->twp;
    work->wtimer++;
    if (work->wtimer > 301)
        DestroyTask(tp);
}

void HINT_TIMER_ARM(void)
{
    if (!HINT_TIMER_TASK) {
        task *tp = CreateElementalTask(2, 3, SearchBoxManExec, HINT_TIMER_TASK_NAME);
        if (tp) {
            tp->exec = SearchBoxManExec;
            tp->dest = HINT_TIMER_DESTROY;
            HINT_TIMER_TASK = tp;
        }
    }
    if (HINT_TIMER_TASK)
        HINT_TIMER_TASK->twp->wtimer = 1;
}

int HINT_IS_BLOCKED(void)
{
    if (HINT_TIMER_TASK && HINT_TIMER_TASK->twp->wtimer)
        return HINT_TIMER_TASK->twp->wtimer;
    if (HINT_MESSAGE_ENABLED && treasureManagerState && treasureManagerState->hintProgress >= 2)
        return 1;
    return 0;
}

void HINT_MESSAGE_CREATE(void)
{
    if (!HINT_MESSAGE_TASK) {
        task *tp = CreateElementalTask(2, 2, PauseHintExec, HINT_MESSAGE_TASK_NAME);
        if (tp) {
            HINT_MESSAGE_TASK = tp;
            tp->disp = HINT_MESSAGE_DISPLAY;
            tp->exec = PauseHintExec;
            tp->dest = HINT_MESSAGE_DESTROY;
        }
    }
}

void HINT_MESSAGE_DISPLAY(task *tp)
{
    taskwk *work = tp->twp;
    int count;
    if (GetStageSubprogramStep() != 17)
        return;
    if ((playerPeripheralPorts[0]->on & 0x600) == 0x600)
        return;
    if (CurrentCameraNumber)
        return;
    if (!treasureManagerState)
        return;
    if (treasureManagerState->hintProgress <= 0)
        return;
    if (!GetActiveMessageTask() && !tp->message_task)
        work->wtimer = 0;
    if (work->wtimer % 180 == 0) {
        if (!GetActiveMessageTask() || GetActiveMessageTask() == tp->message_task) {
            count = 0;
            {
                char **messages = HINT_MESSAGES;
                for (; count < 3; count++, messages++)
                    if (!*messages)
                        break;
            }
            if (count > 0) {
                if (count == 1) {
                    if (!GetActiveMessageTask() && !tp->message_task)
                        CreateOwnedMessageWindow(0, HINT_MESSAGES[0], 0, sa2GameState.language,
                                                 &tp->message_task);
                } else {
                    if (tp->message_task)
                        DestroyTask(tp->message_task);
                    {
                        int index = (work->wtimer / 180) % count;
                        CreateOwnedMessageWindow(0, HINT_MESSAGES[index], 0, sa2GameState.language,
                                                 &tp->message_task);
                    }
                }
            }
        }
    }
    if (((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
        (playerPeripheralPorts[0]->on & 0x30000) == 0x30000)
        return;
    if (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
        (playerPeripheralPorts[1]->on & 0x30000) == 0x30000)
        return;
    if ((((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
         (playerPeripheralPorts[0]->press & 0x30000) == 0x20000) ||
        (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
         (playerPeripheralPorts[1]->press & 0x30000) == 0x20000)) {
        work->wtimer = (work->wtimer / 180 - 1) * 180;
    } else if ((((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
                (playerPeripheralPorts[0]->press & 0x30000) == 0x10000) ||
               (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
                (playerPeripheralPorts[1]->press & 0x30000) == 0x10000)) {
        work->wtimer = (work->wtimer / 180 + 1) * 180;
    } else if (!(((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
                 (playerPeripheralPorts[0]->on & 0x30000)) &&
               !(((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
                 (playerPeripheralPorts[1]->on & 0x30000))) {
        work->wtimer++;
    }
}

void PauseHintExec(task *tp)
{
    if (tp->message_task)
        DestroyTask(tp->message_task);
}

void HINT_MESSAGE_DESTROY(task *tp)
{
    if (tp->message_task)
        DestroyTask(tp->message_task);
    if (HINT_MESSAGE_TASK == tp)
        HINT_MESSAGE_TASK = 0;
    tp->message_task = 0;
}

FragmentPointRegistration SonicVsShadowFinalMessagePointRegistrations[16] __attribute__((aligned(32))) = {
    {-1, NULL}, {-1, NULL}, {-1, NULL}, {-1, NULL},
    {-1, NULL}, {-1, NULL}, {-1, NULL}, {-1, NULL},
    {-1, NULL}, {-1, NULL}, {-1, NULL}, {-1, NULL},
    {-1, NULL}, {-1, NULL}, {-1, NULL}, {-1, NULL},
};

#include "assets/stg42D/message_cycle.inc"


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

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52)==1260)?1:-1];
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71)==1716)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
extern char TextureNameSikake01128[14];
extern char sonic_vs_shadow_final_sikake_12_13_16_models_sikake_02_128_name[14];
extern char sonic_vs_shadow_final_sikake_12_13_16_models_sikake_03_64_name[13];
extern char TextureNameSikake0464[13];
extern char TextureNameSikake1264[13];
extern char TextureNameSikake1364[13];
extern char TextureNameSikake1664[13];
extern NJS_TEXNAME sonic_vs_shadow_final_sikake_12_13_16_models_texture_names_01[7];
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 sonic_vs_shadow_final_sikake_12_13_16_models_01_model_polygons[520];
extern CnkNormalStream52 sonic_vs_shadow_final_sikake_12_13_16_models_01_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_01_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_sikake_12_13_16_models_object_01;
extern Sint16 sonic_vs_shadow_final_sikake_12_13_16_models_model_01_polygons[648];
extern CnkNormalStream71 sonic_vs_shadow_final_sikake_12_13_16_models_02_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_model_01;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME sonic_vs_shadow_final_sikake_12_13_16_models_texture_names_02[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 sonic_vs_shadow_final_sikake_12_13_16_models_model_02_polygons[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_model_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 sonic_vs_shadow_final_sikake_12_13_16_models_positions_01[52];
extern NJS_VECTOR sonic_vs_shadow_final_sikake_12_13_16_models_vectors_01[52];
extern NJS_TEX sonic_vs_shadow_final_sikake_12_13_16_models_uvs_01[153];
extern GJS_ARRAY sonic_vs_shadow_final_sikake_12_13_16_models_04_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_01[10];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_02[1];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list[64];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01[608];
extern GJS_MESHSET sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets[2];
extern GJS_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_02_model;
extern GJS_OBJECT sonic_vs_shadow_final_sikake_12_13_16_models_object_02;
extern NJS_POINT3 sonic_vs_shadow_final_sikake_12_13_16_models_positions_02[71];
extern NJS_VECTOR sonic_vs_shadow_final_sikake_12_13_16_models_vectors_02[71];
extern NJS_TEX sonic_vs_shadow_final_sikake_12_13_16_models_uvs_02[181];
extern GJS_ARRAY sonic_vs_shadow_final_sikake_12_13_16_models_05_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_03[10];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_04[1];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_05[1];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_06[1];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_07[1];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_08[1];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list[160];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01[192];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02[256];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03[64];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04[160];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05[32];
extern GJS_MESHSET sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets[6];
extern GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_09[9];
extern Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET sonic_vs_shadow_final_sikake_12_13_16_models_05_transparent_mesh_sets[1];
extern GJS_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_model_03;
extern GJS_OBJECT rotating_pickup_object;

/* String. */
char TextureNameSikake01128[14] = {
ASSET_TextureNameSikake01128
};

/* String. */
char sonic_vs_shadow_final_sikake_12_13_16_models_sikake_02_128_name[14] = "sikake_02_128";

/* String. */
char sonic_vs_shadow_final_sikake_12_13_16_models_sikake_03_64_name[13] = "sikake_03_64";

/* String. */
char TextureNameSikake0464[13] = {
ASSET_TextureNameSikake0464
};

/* String. */
char TextureNameSikake1264[13] = {
ASSET_TextureNameSikake1264
};

/* String. */
char TextureNameSikake1364[13] = {
ASSET_TextureNameSikake1364
};

/* String. */
char TextureNameSikake1664[13] = {
ASSET_TextureNameSikake1664
};

/* Texture names. */
NJS_TEXNAME sonic_vs_shadow_final_sikake_12_13_16_models_texture_names_01[7] = {
    { TextureNameSikake01128, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sikake_12_13_16_models_sikake_02_128_name, 0x0u, 0x0u },
    { sonic_vs_shadow_final_sikake_12_13_16_models_sikake_03_64_name, 0x0u, 0x0u },
    { TextureNameSikake0464, 0x0u, 0x0u },
    { TextureNameSikake1264, 0x0u, 0x0u },
    { TextureNameSikake1364, 0x0u, 0x0u },
    { TextureNameSikake1664, 0x0u, 0x0u }
};

/* Texture list. */
NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg42D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_texture_names_01)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_sikake_12_13_16_models_01_model_polygons[520] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_01_model_polygons
};

/* Chunk vertices. */
CnkNormalStream52 sonic_vs_shadow_final_sikake_12_13_16_models_01_vertices = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_01_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_01_model = {
#include "assets/stg42D/sonic_vs_shadow_final_sikake_12_13_16_models_01_model.inc"
    sonic_vs_shadow_final_sikake_12_13_16_models_01_model_fields_0((Sint32*)&sonic_vs_shadow_final_sikake_12_13_16_models_01_vertices, sonic_vs_shadow_final_sikake_12_13_16_models_01_model_polygons)
};

/* Object. */
NJS_CNK_OBJECT sonic_vs_shadow_final_sikake_12_13_16_models_object_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_sikake_12_13_16_models_object_01.inc"
    sonic_vs_shadow_final_sikake_12_13_16_models_object_01_fields_0(&sonic_vs_shadow_final_sikake_12_13_16_models_01_model, NULL, NULL)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_sikake_12_13_16_models_model_01_polygons[648] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_model_01_polygons
};

/* Chunk vertices. */
CnkNormalStream71 sonic_vs_shadow_final_sikake_12_13_16_models_02_vertices = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_02_vertices
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_model_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_sikake_12_13_16_models_model_01.inc"
    sonic_vs_shadow_final_sikake_12_13_16_models_model_01_fields_0((Sint32*)&sonic_vs_shadow_final_sikake_12_13_16_models_02_vertices, sonic_vs_shadow_final_sikake_12_13_16_models_model_01_polygons)
};

/* Object. */
NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg42D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&sonic_vs_shadow_final_sikake_12_13_16_models_model_01, &sonic_vs_shadow_final_sikake_12_13_16_models_object_01, NULL)
};

/* Texture names. */
NJS_TEXNAME sonic_vs_shadow_final_sikake_12_13_16_models_texture_names_02[1] = { { TextureNameSikake1364, 0x0u, 0x0u } };

/* Texture list. */
NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg42D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_texture_names_02)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_sikake_12_13_16_models_model_02_polygons[26] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_model_02_polygons
};

/* Chunk vertices. */
CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

/* Model. */
NJS_CNK_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_model_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_sikake_12_13_16_models_model_02.inc"
    sonic_vs_shadow_final_sikake_12_13_16_models_model_02_fields_0((Sint32*)&rotating_pickup_unsigned_word, sonic_vs_shadow_final_sikake_12_13_16_models_model_02_polygons)
};

/* Object. */
NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg42D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&sonic_vs_shadow_final_sikake_12_13_16_models_model_02, NULL, NULL)
};

/* Positions. */
NJS_POINT3 sonic_vs_shadow_final_sikake_12_13_16_models_positions_01[52] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_positions_01
};

/* Normals. */
NJS_VECTOR sonic_vs_shadow_final_sikake_12_13_16_models_vectors_01[52] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_vectors_01
};

/* Uv. */
NJS_TEX sonic_vs_shadow_final_sikake_12_13_16_models_uvs_01[153] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_uvs_01
};

/* Attribute array. */
GJS_ARRAY sonic_vs_shadow_final_sikake_12_13_16_models_04_vertex_arrays[4] = {
#include "assets/stg42D/sonic/vs_shadow_final_sikake_12_13_16_models_04_vertex_arrays.inc"
    vs_shadow_final_sikake_12_13_16_models_04_vertex_arrays_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_positions_01, sonic_vs_shadow_final_sikake_12_13_16_models_vectors_01, sonic_vs_shadow_final_sikake_12_13_16_models_uvs_01),
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_01[10] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_01
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_02[1] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_02
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01[608] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01
};

/* Meshsets. */
GJS_MESHSET sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets[2] = {
#include "assets/stg42D/sonic/vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets.inc"
    { vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_materials_01, sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list) },
    { vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_sikake_12_13_16_models_materials_02, sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets_display_list_01) },
};

/* Model. */
GJS_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_02_model = {
#include "assets/stg42D/sonic_vs_shadow_final_sikake_12_13_16_models_02_model.inc"
    sonic_vs_shadow_final_sikake_12_13_16_models_02_model_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_04_vertex_arrays, NULL, sonic_vs_shadow_final_sikake_12_13_16_models_04_opaque_mesh_sets, NULL)
};

/* Object. */
GJS_OBJECT sonic_vs_shadow_final_sikake_12_13_16_models_object_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_sikake_12_13_16_models_object_02.inc"
    sonic_vs_shadow_final_sikake_12_13_16_models_object_02_fields_0(&sonic_vs_shadow_final_sikake_12_13_16_models_02_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 sonic_vs_shadow_final_sikake_12_13_16_models_positions_02[71] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_positions_02
};

/* Normals. */
NJS_VECTOR sonic_vs_shadow_final_sikake_12_13_16_models_vectors_02[71] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_vectors_02
};

/* Uv. */
NJS_TEX sonic_vs_shadow_final_sikake_12_13_16_models_uvs_02[181] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_uvs_02
};

/* Attribute array. */
GJS_ARRAY sonic_vs_shadow_final_sikake_12_13_16_models_05_vertex_arrays[4] = {
#include "assets/stg42D/sonic/vs_shadow_final_sikake_12_13_16_models_05_vertex_arrays.inc"
    vs_shadow_final_sikake_12_13_16_models_05_vertex_arrays_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_positions_02, sonic_vs_shadow_final_sikake_12_13_16_models_vectors_02, sonic_vs_shadow_final_sikake_12_13_16_models_uvs_02),
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_03[10] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_03
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_04[1] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_04
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_05[1] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_05
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_06[1] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_06
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_07[1] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_07
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_08[1] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_08
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02[256] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05
};

/* Meshsets. */
GJS_MESHSET sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets[6] = {
#include "assets/stg42D/sonic/vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets.inc"
    { vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_materials_03, sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list) },
    { vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_sikake_12_13_16_models_materials_04, sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_01) },
    { vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_fields_2(sonic_vs_shadow_final_sikake_12_13_16_models_materials_05, sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_02) },
    { vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_fields_3(sonic_vs_shadow_final_sikake_12_13_16_models_materials_06, sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_03) },
    { vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_fields_4(sonic_vs_shadow_final_sikake_12_13_16_models_materials_07, sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_04) },
    { vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_fields_5(sonic_vs_shadow_final_sikake_12_13_16_models_materials_08, sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets_display_list_05) },
};

/* Materials. */
GJS_MATERIAL sonic_vs_shadow_final_sikake_12_13_16_models_materials_09[9] = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_materials_09
};

/* Gx displaylist. */
Uint8 sonic_vs_shadow_final_sikake_12_13_16_models_05_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_sikake_12_13_16_models_05_transparent_mesh_sets_display_list
};

/* Meshsets. */
GJS_MESHSET sonic_vs_shadow_final_sikake_12_13_16_models_05_transparent_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow/final_sikake_12_13_16_models_05_transparent_mesh_sets.inc"
    { final_sikake_12_13_16_models_05_transparent_mesh_sets_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_materials_09, sonic_vs_shadow_final_sikake_12_13_16_models_05_transparent_mesh_sets_display_list) },
};

/* Model. */
GJS_MODEL sonic_vs_shadow_final_sikake_12_13_16_models_model_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_sikake_12_13_16_models_model_03.inc"
    sonic_vs_shadow_final_sikake_12_13_16_models_model_03_fields_0(sonic_vs_shadow_final_sikake_12_13_16_models_05_vertex_arrays, NULL, sonic_vs_shadow_final_sikake_12_13_16_models_05_opaque_mesh_sets, sonic_vs_shadow_final_sikake_12_13_16_models_05_transparent_mesh_sets)
};

/* Object. */
GJS_OBJECT rotating_pickup_object = {
#include "assets/stg42D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&sonic_vs_shadow_final_sikake_12_13_16_models_model_03, &sonic_vs_shadow_final_sikake_12_13_16_models_object_02, NULL)
};

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;
NJS_TEXLIST *sonic_vs_shadow_final_sikake_12_13_16_models_texture_list_table[3] = { &rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02, NULL };
