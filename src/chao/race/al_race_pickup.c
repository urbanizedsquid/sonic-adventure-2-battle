#include "assets/ChaoStgRace/al_race_pickup.inc"

#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/move.h>
#include <samt/sonic/chao/al_material.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njdraw.h>
#include <include/chao/shared/al_field.h>
#include <include/chao/shared/al_world.h>
#include <stdlib.h>
extern int ChaoRaceKarimonoQuestionIndex;
extern task *ChaoRaceKarimonoPositionOwners[4];
extern task *ChaoRaceKarimonoWaitingEntrants[4];
extern task *ChaoRaceKarimonoToyTasks[8];
extern s32 ChaostgraceAlRaceLifecycleSignedWordValues_01[4];
extern u16 ChaostgraceAlRacePickupUnsignedShortValues_01[5];
extern u16 ChaostgraceAlRacePickupUnsignedShortValues_02[3];
extern NJS_POINT3 ChaostgraceAlRacePickupPositions_01[4];
extern NJS_POINT3 ChaostgraceAlRacePickupPositions_02[8];
extern NJS_CNK_OBJECT *ChaostgraceAlRacePickupObjectPointers[4];
extern NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_05;
extern NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_06;
#include <include/chao/shared/al_race_omochao_models.h>
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern NJS_TEXLIST texlist_al_body;
extern char FallObjectTaskName[];
extern char ALO_RaceKarimonoQuestionPanelExecutorTaskName[];
extern char ALO_RaceKarimonoAnswerPanelExecutorTaskName[];
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
void ApplyIndexedLight(s32 mode);
void njCnkDrawDirectObject(NJS_CNK_OBJECT *object);
void njCnkDrawModifierModel(NJS_CNK_MODEL *model);
void MOV_DetectCollision(task *tp);
void MOV_SetGravity(task *tp, f32 gravity);
void *CCL_SearchHitKindTask(task *tp, s32 kind);
s32 AL_IsStageChanging(void);
task *ALO_RaceKariToyCreate(u8 kind, NJS_POINT3 *position, Angle angle, NJS_POINT3 *velocity);
void ALO_RaceRecreateKariToy(s32 index);
void ALO_RaceCreateFallObject(NJS_POINT3 *position);
static_assert(offsetof(MOVE_WORK, held_rotation) == 0x30);
static_assert(offsetof(MOVE_WORK, AimPos) == 0x54);
static_assert(offsetof(MOVE_WORK, Offset.y) == 0xAC);
static_assert(offsetof(MOVE_WORK, BoundFloor) == 0xC8);
static_assert(offsetof(MOVE_WORK, BoundFriction) == 0xD0);
static_assert(offsetof(ALW_ENTRY_WORK, tp) == 0x3C);
void AL_RaceKarimonoChooseQuestion(void)
{
    ChaoRaceKarimonoQuestionIndex = (unsigned)(3.9999f * ((1.0f / 32768.0f) * (float)rand()));
}

void ALO_RaceKarimonoQuestionPanelExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        AL_MatChangeObjectTexture((AL_OBJECT *)&ChaostgraceAlRacePickupObject_05, ChaostgraceAlRacePickupUnsignedShortValues_01[0]);
        AL_MatChangeObjectTexture((AL_OBJECT *)&ChaostgraceAlRacePickupObject_06, ChaostgraceAlRacePickupUnsignedShortValues_01[0]);
        work->mode++;
        work->smode = 0;
        break;
    case 1:
        if (work->wtimer > 300)
        {
            AL_MatChangeObjectTexture((AL_OBJECT *)&ChaostgraceAlRacePickupObject_05, ChaostgraceAlRacePickupUnsignedShortValues_01[ChaoRaceKarimonoQuestionIndex + 1]);
            AL_MatChangeObjectTexture((AL_OBJECT *)&ChaostgraceAlRacePickupObject_06, ChaostgraceAlRacePickupUnsignedShortValues_01[ChaoRaceKarimonoQuestionIndex + 1]);
            work->mode++;
            work->smode = 0;
        }
        break;
    }
    work->wtimer++;
}

void ALO_RaceKarimonoQuestionPanelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&texlist_al_race_obj_c_tex);
    if (work->wtimer % 60 < 30)
    {
        njCnkDrawDirectObject(&ChaostgraceAlRacePickupObject_05);
        njCnkDrawDirectObject(&ChaostgraceAlRacePickupObject_06);
    }
}

void ALO_RaceKarimonoQuestionPanelDest(task *tp)
{
}

const CCL_INFO ChaostgraceAlRacePickupCollisionShapes_01 =
{
ASSET_ChaostgraceAlRacePickupCollisionShapes_01
};
void FallObjectExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    int angle;
    switch (work->mode)
    {
    case 0:
        if (CCL_SearchHitKindTask(tp, 129) != 0)
        {
            if (movement->Velo.y < 0.0f)
            {
                angle = (int)(182.04444885253906f * (360.0f * ((1.0f / 32768.0f) * (float)rand())));
                movement->Velo.y *= -0.6f;
                movement->Velo.x = 0.5f * njSin(angle);
                movement->Velo.z = 0.5f * njCos(angle);
            }
            work->mode++;
        }
        break;
    case 1:
        if (work->wtimer++ > 60) FreeTask(tp);
        break;
    }
    MOV_Control(tp);
    MOV_DetectCollision(tp);
    CCL_Entry(tp);
}

// TODO: The model member address uses an extra instruction.
void ALO_RaceFallObjectDisplay(task *tp)
{
    taskwk *work = tp->twp;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_body);
    njPushMatrix(0);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njScale(0, 1.2f, 1.2f, 1.2f);
    njCnkDrawDirectObject(&al_race_omo_referee_root);
    njTranslate(0, 0.0f, (-1.0f), 0.0f);
    njScale(0, 1.3f, 0.7f, 1.3f);
    njCnkDrawModifierModel(&al_shadow_volume_root_model);
    njPopMatrix(1);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void FallObjectExecutor_Destroy(task *tp)
{
}

void ALO_RaceCreateFallObject(NJS_POINT3 *position)
{
    register task *tp;
    register MOVE_WORK *movement;
    taskwk *work;
    tp = CreateElementalTask(2, 4, FallObjectExecutor, FallObjectTaskName);
    work = tp->twp;
    tp->dest = FallObjectExecutor_Destroy;
    tp->disp = ALO_RaceFallObjectDisplay;
    CCL_Init(tp, (CCL_INFO *)&ChaostgraceAlRacePickupCollisionShapes_01, 1, 4);
    movement = MOV_Init(tp);
    work->pos = *position;
    work->ang.y = (int)(182.04444885253906f * (360.0f * ((1.0f / 32768.0f) * (float)rand())));
    MOV_SetGravity(tp, (-0.05f));
    movement->Offset.y = 3.0f;
    movement->BoundFloor = 0.0f;
    movement->BoundFriction = 0.7f;
    movement->held_rotation = 0xD00;
}

s32 AL_RaceKarimonoReservePosition(task *tp)
{
    register int index;
    chaowk *work = GET_CHAOWK(tp);
    for (index = 0; index < 4; index++)
    {
        if (ChaoRaceKarimonoPositionOwners[index] == (void *)0)
        {
            ChaoRaceKarimonoPositionOwners[index] = tp;
            work->AimNum = index;
            GET_MOVE_WORK(tp)->AimPos = ChaostgraceAlRacePickupPositions_01[index];
            return 1;
        }
    }
    for (index = 0; index < 4; index++)
    {
        if (ChaoRaceKarimonoWaitingEntrants[index] == (void *)0)
        {
            ChaoRaceKarimonoWaitingEntrants[index] = tp;
            work->AimNum = index;
            GET_MOVE_WORK(tp)->AimPos = ChaostgraceAlRacePickupPositions_01[index];
            return 0;
        }
    }
    // DEV: The original leaves the return value unset when both queues are full.
}

task *AL_RaceGetKarimonoQueueFront(s32 index)
{
    return ChaoRaceKarimonoPositionOwners[index];
}

void AL_RaceKarimonoAdvancePositionQueue(s32 index)
{
    ChaoRaceKarimonoPositionOwners[index] = ChaoRaceKarimonoWaitingEntrants[index];
    ChaoRaceKarimonoWaitingEntrants[index] = 0;
}

const CCL_INFO ChaostgraceAlRacePickupCollisionShapes_02 =
{
ASSET_ChaostgraceAlRacePickupCollisionShapes_02
};
void ALO_RaceKarimonoAnswerPanelExecutor(task *tp)
{
    taskwk *work = tp->twp;
    ALW_ENTRY_WORK *holder;
    task *pickup;
    switch (work->mode)
    {
    case 0:
        if (work->wtimer++ > 1800)
        {
            work->wtimer = 0;
            work->mode = 1;
            work->smode = 0;
        }
        return;
    case 1:
        {

        void *hit = CCL_SearchHitKindTask(tp, 175);
        if (ChaostgraceAlRaceLifecycleSignedWordValues_01[work->btimer])
            {
            ChaostgraceAlRaceLifecycleSignedWordValues_01[work->btimer] = 0;
            AL_MatChangeObjectTexture((AL_OBJECT *)ChaostgraceAlRacePickupObjectPointers[work->btimer], ChaostgraceAlRacePickupUnsignedShortValues_02[0]);
            work->mode = 2;
            work->smode = 0;
            work->wtimer = 0;
        }
    }
        break;
    case 2:
        if (work->wtimer++ > 60)
        {
            holder = ALW_IsCommunication(ChaoRaceKarimonoPositionOwners[work->btimer]);
            if (holder != 0)
            {
                pickup = holder->tp;
                if (pickup != 0)
                {
                    if (pickup->twp->btimer != ChaoRaceKarimonoQuestionIndex)
                    {
                        NJS_POINT3 position = work->pos;
                        position.y += 30.0f;
                        ALO_RaceCreateFallObject(&position);
                        AL_MatChangeObjectTexture((AL_OBJECT *)ChaostgraceAlRacePickupObjectPointers[work->btimer], ChaostgraceAlRacePickupUnsignedShortValues_02[2]);
                        if (AL_IsStageChanging() == 0) SE_Call(4, 0, 0, 0);
                    } else
                    {
                        AL_MatChangeObjectTexture((AL_OBJECT *)ChaostgraceAlRacePickupObjectPointers[work->btimer], ChaostgraceAlRacePickupUnsignedShortValues_02[1]);
                        AL_AllFieldCreateT(200, &work->pos, 3.0f, 10);
                        if (AL_IsStageChanging() == 0) SE_Call(3, 0, 0, 0);
                    }
                }
            }
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 3:
        if (work->wtimer++ > 300)
        {
            work->wtimer = 0;
            work->mode = 1;
            work->smode = 0;
        }
        if (work->wtimer == 150) AL_RaceKarimonoAdvancePositionQueue(work->btimer);
        {

            void *hit = CCL_SearchHitKindTask(tp, 175);
            if (ChaostgraceAlRaceLifecycleSignedWordValues_01[work->btimer])
            {
                ChaostgraceAlRaceLifecycleSignedWordValues_01[work->btimer] = 0;
                AL_MatChangeObjectTexture((AL_OBJECT *)ChaostgraceAlRacePickupObjectPointers[work->btimer], ChaostgraceAlRacePickupUnsignedShortValues_02[0]);
                work->mode = 2;
                work->smode = 0;
                work->wtimer = 0;
            }
        }
        break;
    }
    CCL_Entry(tp);
}

void ALO_RaceKarimonoAnswerPanelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        return;
    case 2:
        njSetTexture(&texlist_al_race_obj_c_tex);
        njCnkDrawDirectObject(ChaostgraceAlRacePickupObjectPointers[work->btimer]);
        break;
    case 3:
        if (work->wtimer % 60 < 30)
        {
            njSetTexture(&texlist_al_race_obj_c_tex);
            njCnkDrawDirectObject(ChaostgraceAlRacePickupObjectPointers[work->btimer]);
        }
        break;
    }
}

void ALO_RaceKarimonoAnswerPanelDest(task *tp)
{
}

void ALO_RaceCreateKarimonoCourseObjects(void)
{
    register int index;
    task *tp;
    tp = CreateElementalTask(2, 2, ALO_RaceKarimonoQuestionPanelExecutor, ALO_RaceKarimonoQuestionPanelExecutorTaskName);
    tp->disp = ALO_RaceKarimonoQuestionPanelDisplay;
    tp->dest = ALO_RaceKarimonoQuestionPanelDest;
    for (index = 0; index < 4; index++)
    {
        tp = CreateElementalTask(2, 2, ALO_RaceKarimonoAnswerPanelExecutor, ALO_RaceKarimonoAnswerPanelExecutorTaskName);
        tp->disp = ALO_RaceKarimonoAnswerPanelDisplay;
        tp->dest = ALO_RaceKarimonoAnswerPanelDest;
        CCL_Init(tp, (CCL_INFO *)&ChaostgraceAlRacePickupCollisionShapes_02, 1, 5);
        tp->twp->btimer = (unsigned char)index;
        tp->twp->pos = ChaostgraceAlRacePickupPositions_01[index];
        ChaostgraceAlRaceLifecycleSignedWordValues_01[index] = 0;
        ChaoRaceKarimonoPositionOwners[index] = 0;
        ChaoRaceKarimonoWaitingEntrants[index] = 0;
    }
    AL_RaceKarimonoChooseQuestion();
    for (index = 0; index < 8; index++) ALO_RaceRecreateKariToy(index);
}

const NJS_POINT3 ChaostgraceAlRacePickupPositions_03 =
{
ASSET_ChaostgraceAlRacePickupPositions_03
};
void ALO_RaceRecreateKariToy(s32 index)
{
    NJS_POINT3 position = ChaostgraceAlRacePickupPositions_03;
    ChaoRaceKarimonoToyTasks[index] = ALO_RaceKariToyCreate((unsigned char)index, &ChaostgraceAlRacePickupPositions_02[index], (int)(182.04444885253906f * (360.0f * ((1.0f / 32768.0f) * (float)rand()))), &position);
}

/* Pickup object models, their selector and placement data. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL) == 24 ? 1 : -1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT) == 56 ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse_argb;
} ChunkVertexColor;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} ChunkVertexNormal;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 ninja_flags;
} ChunkVertexNormalFlags;

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_DAA0;
typedef char StreamSize_lbl_76_data_DAA0[sizeof(ChunkStream_lbl_76_data_DAA0) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_DAD4;
typedef char StreamSize_lbl_76_data_DAD4[sizeof(ChunkStream_lbl_76_data_DAD4) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_DB70;
typedef char StreamSize_lbl_76_data_DB70[sizeof(ChunkStream_lbl_76_data_DB70) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_DBA4;
typedef char StreamSize_lbl_76_data_DBA4[sizeof(ChunkStream_lbl_76_data_DBA4) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_DC40;
typedef char StreamSize_lbl_76_data_DC40[sizeof(ChunkStream_lbl_76_data_DC40) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_DC74;
typedef char StreamSize_lbl_76_data_DC74[sizeof(ChunkStream_lbl_76_data_DC74) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_DD10;
typedef char StreamSize_lbl_76_data_DD10[sizeof(ChunkStream_lbl_76_data_DD10) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_DD44;
typedef char StreamSize_lbl_76_data_DD44[sizeof(ChunkStream_lbl_76_data_DD44) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_DDE0;
typedef char StreamSize_lbl_76_data_DDE0[sizeof(ChunkStream_lbl_76_data_DDE0) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_DE14;
typedef char StreamSize_lbl_76_data_DE14[sizeof(ChunkStream_lbl_76_data_DE14) == 76 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_DEB0;
typedef char StreamSize_lbl_76_data_DEB0[sizeof(ChunkStream_lbl_76_data_DEB0) == 52 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[4];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_DEE4;
typedef char StreamSize_lbl_76_data_DEE4[sizeof(ChunkStream_lbl_76_data_DEE4) == 76 ? 1 : -1];

extern NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_05;
extern NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_06;

ChunkStream_lbl_76_data_DAA0 chaostgrace_al_race_pickup_polygons_01 = {
ASSET_chaostgrace_al_race_pickup_polygons_01
};

ChunkStream_lbl_76_data_DAD4 chaostgrace_al_race_pickup_vertices_01 = {
ASSET_chaostgrace_al_race_pickup_vertices_01
};

NJS_CNK_MODEL ChaostgraceAlRacePickupModel_01 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupModel_01.inc"
    ChaostgraceAlRacePickupModel_01_fields_0((Sint32 *)&chaostgrace_al_race_pickup_vertices_01, (Sint16 *)&chaostgrace_al_race_pickup_polygons_01)
};

NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_01 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupObject_01.inc"
    ChaostgraceAlRacePickupObject_01_fields_0(&ChaostgraceAlRacePickupModel_01, 0, 0)
};

ChunkStream_lbl_76_data_DB70 chaostgrace_al_race_pickup_polygons_02 = {
ASSET_chaostgrace_al_race_pickup_polygons_02
};

ChunkStream_lbl_76_data_DBA4 chaostgrace_al_race_pickup_vertices_02 = {
ASSET_chaostgrace_al_race_pickup_vertices_02
};

NJS_CNK_MODEL ChaostgraceAlRacePickupModel_02 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupModel_02.inc"
    ChaostgraceAlRacePickupModel_02_fields_0((Sint32 *)&chaostgrace_al_race_pickup_vertices_02, (Sint16 *)&chaostgrace_al_race_pickup_polygons_02)
};

NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_02 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupObject_02.inc"
    ChaostgraceAlRacePickupObject_02_fields_0(&ChaostgraceAlRacePickupModel_02, 0, 0)
};

ChunkStream_lbl_76_data_DC40 chaostgrace_al_race_pickup_polygons_03 = {
ASSET_chaostgrace_al_race_pickup_polygons_03
};

ChunkStream_lbl_76_data_DC74 chaostgrace_al_race_pickup_vertices_03 = {
ASSET_chaostgrace_al_race_pickup_vertices_03
};

NJS_CNK_MODEL ChaostgraceAlRacePickupModel_03 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupModel_03.inc"
    ChaostgraceAlRacePickupModel_03_fields_0((Sint32 *)&chaostgrace_al_race_pickup_vertices_03, (Sint16 *)&chaostgrace_al_race_pickup_polygons_03)
};

NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_03 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupObject_03.inc"
    ChaostgraceAlRacePickupObject_03_fields_0(&ChaostgraceAlRacePickupModel_03, 0, 0)
};

ChunkStream_lbl_76_data_DD10 chaostgrace_al_race_pickup_polygons_04 = {
ASSET_chaostgrace_al_race_pickup_polygons_04
};

ChunkStream_lbl_76_data_DD44 chaostgrace_al_race_pickup_vertices_04 = {
ASSET_chaostgrace_al_race_pickup_vertices_04
};

NJS_CNK_MODEL ChaostgraceAlRacePickupModel_04 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupModel_04.inc"
    ChaostgraceAlRacePickupModel_04_fields_0((Sint32 *)&chaostgrace_al_race_pickup_vertices_04, (Sint16 *)&chaostgrace_al_race_pickup_polygons_04)
};

NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_04 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupObject_04.inc"
    ChaostgraceAlRacePickupObject_04_fields_0(&ChaostgraceAlRacePickupModel_04, 0, 0)
};

ChunkStream_lbl_76_data_DDE0 chaostgrace_al_race_pickup_polygons_05 = {
ASSET_chaostgrace_al_race_pickup_polygons_05
};

ChunkStream_lbl_76_data_DE14 chaostgrace_al_race_pickup_vertices_05 = {
ASSET_chaostgrace_al_race_pickup_vertices_05
};

NJS_CNK_MODEL ChaostgraceAlRacePickupModel_05 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupModel_05.inc"
    ChaostgraceAlRacePickupModel_05_fields_0((Sint32 *)&chaostgrace_al_race_pickup_vertices_05, (Sint16 *)&chaostgrace_al_race_pickup_polygons_05)
};

NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_05 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupObject_05.inc"
    ChaostgraceAlRacePickupObject_05_fields_0(&ChaostgraceAlRacePickupModel_05, 0, 0)
};

ChunkStream_lbl_76_data_DEB0 chaostgrace_al_race_pickup_polygons_06 = {
ASSET_chaostgrace_al_race_pickup_polygons_06
};

ChunkStream_lbl_76_data_DEE4 chaostgrace_al_race_pickup_vertices_06 = {
ASSET_chaostgrace_al_race_pickup_vertices_06
};

NJS_CNK_MODEL ChaostgraceAlRacePickupModel_06 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupModel_06.inc"
    ChaostgraceAlRacePickupModel_06_fields_0((Sint32 *)&chaostgrace_al_race_pickup_vertices_06, (Sint16 *)&chaostgrace_al_race_pickup_polygons_06)
};

NJS_CNK_OBJECT ChaostgraceAlRacePickupObject_06 = {
#include "assets/ChaoStgRace/ChaostgraceAlRacePickupObject_06.inc"
    ChaostgraceAlRacePickupObject_06_fields_0(&ChaostgraceAlRacePickupModel_06, 0, 0)
};

extern NJS_CNK_OBJECT *ChaostgraceAlRacePickupObjectPointers[4];

NJS_CNK_OBJECT *ChaostgraceAlRacePickupObjectPointers[4] = {
    &ChaostgraceAlRacePickupObject_01,
    &ChaostgraceAlRacePickupObject_02,
    &ChaostgraceAlRacePickupObject_03,
    &ChaostgraceAlRacePickupObject_04,
};

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/camera.h>

extern NJS_POINT3 ChaostgraceAlRacePickupPositions_01[4];
extern u16 ChaostgraceAlRacePickupUnsignedShortValues_01[5];
extern char FallObjectTaskName[];
extern u16 ChaostgraceAlRacePickupUnsignedShortValues_02[3];
extern NJS_POINT3 ChaostgraceAlRacePickupPositions_02[8];
extern char ALO_RaceKarimonoQuestionPanelExecutorTaskName[];
extern char ALO_RaceKarimonoAnswerPanelExecutorTaskName[];
extern NJS_TEXLIST texlist_al_toy;
extern NJS_CNK_OBJECT al_sonic_doll_root;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_01;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_02;
extern NJS_MOTION chaostgrace_al_race_moving_object_models_motion_03;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_28;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_29;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_30;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_31;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_32;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_33;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_34;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_35;
extern NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_36;
extern NJS_TEXLIST texlist_al_race_obj_c_tex;
extern NJS_TEXLIST texlist_al_race_obj_n_tex;
extern NJS_TEXLIST texlist_al_race_obj_h_tex;
extern NJS_TEXLIST texlist_al_race_obj_d_tex;
extern NJS_TEXLIST SparkParticleTextureList;
extern NJS_TEXLIST ChaostgraceAlRaceWaterColumnTexturesTextureList;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_01;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_02;
extern NJS_CNK_OBJECT chaostgrace_al_race_toy_models_object_03;
extern const GJS_OBJECT object_al_race_neut_land_100;
extern const GJS_OBJECT object_al_race_neut_land_099;
extern const GJS_OBJECT object_al_race_neut_land_098;
extern const GJS_OBJECT object_al_race_neut_land_097;
extern const GJS_OBJECT object_al_race_neut_land_096;
extern const GJS_OBJECT object_al_race_neut_land_095;
extern const GJS_OBJECT object_al_race_neut_land_094;
extern const GJS_OBJECT object_al_race_neut_land_093;

NJS_POINT3 ChaostgraceAlRacePickupPositions_01[4] = {
ASSET_ChaostgraceAlRacePickupPositions_01
};

/* Texture ID count is bounded by actual callers; the following two zero bytes are natural compiler alignment before the next global. */
u16 ChaostgraceAlRacePickupUnsignedShortValues_01[5] = {
ASSET_ChaostgraceAlRacePickupUnsignedShortValues_01
};

char FallObjectTaskName[] = {
ASSET_FallObjectTaskName
};

/* Texture ID count is bounded by actual callers; the following two zero bytes are natural compiler alignment before the next global. */
u16 ChaostgraceAlRacePickupUnsignedShortValues_02[3] = {
ASSET_ChaostgraceAlRacePickupUnsignedShortValues_02
};

NJS_POINT3 ChaostgraceAlRacePickupPositions_02[8] = {
ASSET_ChaostgraceAlRacePickupPositions_02
};

char ALO_RaceKarimonoQuestionPanelExecutorTaskName[] = {
ASSET_ALO_RaceKarimonoQuestionPanelExecutorTaskName
};

char ALO_RaceKarimonoAnswerPanelExecutorTaskName[] = {
ASSET_ALO_RaceKarimonoAnswerPanelExecutorTaskName
};
