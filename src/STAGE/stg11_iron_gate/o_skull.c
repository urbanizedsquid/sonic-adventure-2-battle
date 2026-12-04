/** Iron Gate carryable skull and its shared draw and collection behavior. */
/* Keep the Stage11 bindings for the shared provider. */


#include "assets/boss_last1D/opacity_chunk_signed_halfwords.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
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
#include <OBJECT/chunk_geometry.h>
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
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51)==1236)?1:-1];
extern char wild_canyon_sikake_25_64_label[13];
extern NJS_TEXNAME opacity_chunk_texture_names[1];
extern NJS_TEXLIST OpacityChunkTextures;
extern Sint16 shared_opacity_chunk_model_signed_halfwords[540];
extern CnkNormalStream51 opacity_chunk_model_vertices;
extern NJS_CNK_MODEL shared_opacity_chunk_model;


char wild_canyon_sikake_25_64_label[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME opacity_chunk_texture_names[1] = {
#include "assets/boss_last1D/shared_data100_e7780_texture_names.inc"
    { shared_data100_e7780_texture_names_fields_0(wild_canyon_sikake_25_64_label) },
};

NJS_TEXLIST OpacityChunkTextures = {
#include "assets/boss_last1D/OpacityChunkTextures.inc"
    OpacityChunkTextures_fields_0(opacity_chunk_texture_names)
};

Sint16 shared_opacity_chunk_model_signed_halfwords[540] = {
ASSET_shared_opacity_chunk_model_signed_halfwords
};

CnkNormalStream51 opacity_chunk_model_vertices = {
ASSET_opacity_chunk_signed_halfwords_vertex_commands
};

NJS_CNK_MODEL shared_opacity_chunk_model = {
#include "assets/boss_last1D/OpacityChunkModel.inc"
    OpacityChunkModel_fields_0((Sint32*)&opacity_chunk_model_vertices, shared_opacity_chunk_model_signed_halfwords)
};

extern NJS_TEXLIST OpacityChunkTextures;

NJS_TEXLIST *iron_gate_opacity_chunk_model_texture_lists[2] = {
#include "assets/stg11D/iron_gate_opacity_chunk_model_texture_lists.inc"
    iron_gate_opacity_chunk_model_texture_lists_fields_0(&OpacityChunkTextures),
};

#include "assets/stg11D/o_skull.inc"

#include <sa2b_types.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO skull_motion_movable_collision_shapes[3] = {
ASSET_shared_skull_motion_collision_collision_shapes_copy_1
};

CCL_INFO skull_motion_object_collision_shapes[1] = {
ASSET_shared_skull_motion_collision_collision_shapes_copy_2
};

#include "assets/stg58D/o_skull.inc"

#include <MAIN/minimal_api.h>
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>
struct task;
extern void InitializeMovableContact(struct task *);
/* Manage a movable object through held, thrown, collision and idle-fade
   states, with a one-time placement reward and translucent rendering. */
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Entry {
    unsigned int unknown;
    unsigned int attributes;
    unsigned char rest[40];
} Entry;
typedef struct Collision {
    unsigned char prefix[4];
    unsigned short flags;
    unsigned char pad6[6];
    Entry *entries;
} Collision;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char pad2;
    unsigned char variant;
    signed short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Behavior {
    Vector velocity;
    unsigned char padC[0x24];
    int modelFlags;
} Behavior;
typedef struct Movement {
    unsigned char prefix[0x60];
    unsigned int flags;
    unsigned char pad64[0x20];
    float gravity;
} Movement;
/* The task slot carries float opacity and is cleared as a pointer. */
typedef union FadeSlot {
    float value;
    void *pointer;
} FadeSlot;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x10];
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x14];
    void *placement;
    Work *work;
    Behavior *behavior;
    Movement *movement;
    FadeSlot fade;
};
typedef struct Player {
    unsigned char prefix[0x94];
    Task *held;
} Player;
extern Player *playerpwp[];
extern Work *playertwp[];
extern CCL_INFO skull_motion_movable_collision_shapes[3];
extern CCL_INFO skull_motion_object_collision_shapes[1];
extern NJS_TEXLIST OpacityChunkTextures;
extern NJS_CNK_MODEL shared_opacity_chunk_model;
extern s32 CheckRangeOut(struct task *);
extern void DeadOut(struct task *);
extern void FreeTask(struct task *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern int rand(void);
extern signed char GetSetObjectUserFlag(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void ReleaseMovableContact(Task *);
extern void CCL_Entry(Task *);
extern void SetConditionFlag(Task *, int);
extern void UpdateMovableObjectPush(Task *);
extern void njCnkDrawDirectModel(void *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(int);
extern void OnControl3D(int);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
#define SKULL_TEXTURES (&OpacityChunkTextures)
#define SKULL_MODEL (&shared_opacity_chunk_model)

typedef struct Scalar {
    float value;
} Scalar;
extern const Scalar shared_o_skull_scalar_records_8, shared_o_skull_scalar_records_9,
    shared_o_skull_scalar_records_10, shared_o_skull_scalar_records_11,
    shared_o_skull_scalar_records_12, shared_o_skull_scalar_records_13,
    shared_o_skull_scalar_records_14;
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern const AlignedScalar shared_o_skull_aligned_scalar_records_2;
void ObjectSkullDest(Task *);
void MovableObjectUpdate(Task *);
void SkullDisp(Task *);
void StaticSkullExec(Task *);
void MovableObjectInitialize(Task *task)
{
    Work *work = task->work;
    Behavior *behavior = task->behavior;
    task->display = SkullDisp;
    task->update = MovableObjectUpdate;
    task->destroy = ObjectSkullDest;
    work->state = 0;
    work->variant = work->angle.z & 0xFF;
    CCL_Init(task, skull_motion_movable_collision_shapes, 3, 4);
    work->collision->entries[0].attributes |= 0x10;
    work->collision->entries[1].attributes |= 0x10;
    work->collision->entries[2].attributes &= ~0x10;
    InitializeMovableContact((struct task *)task);
    if (task->movement) {
        task->movement->gravity = 0.1f;
        task->movement->flags |= 0x10;
    }
    work->state = 2;
    task->fade.value = 1.0f;
    behavior->modelFlags = 0x1300;
}

const Scalar shared_o_skull_scalar_records_8 = {ASSET_shared_o_skull_scalar_records_8};
void ObjectKSkull(Task *task)
{
    if (!CheckRangeOut((struct task *)task))
        MovableObjectInitialize(task);
}

void ObjectSkullDest(Task *task)
{
    ReleaseMovableContact( task );
     task->fade.pointer = 0;
}


int SkullFindHoldingPlayer(Task *task)
{
    Player **player = playerpwp;
    int i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->held == task)
            return i;
    return -1;
}

void MovableObjectUpdate(Task *task)
{
    unsigned char unusedFrame[8];
    Behavior *behavior = task->behavior;
    Work *work = task->work;
    if (CheckRangeOut(((struct task *)(task))))
        return;
    switch (work->state) {
    case 1:
        if ((!work->timer && behavior->velocity.y < 0.0f) || (work->timer && !--work->timer)) {
            work->timer = 0;
            work->state = 0;
            work->collision->entries[0].attributes &= ~0x10;
            work->collision->entries[1].attributes &= ~0x10;
            work->collision->entries[2].attributes |= 0x10;
            return;
        }
        behavior->velocity.y *= shared_o_skull_scalar_records_9.value;
        behavior->velocity.z *= shared_o_skull_scalar_records_9.value;
        behavior->velocity.x *= shared_o_skull_scalar_records_9.value;
        behavior->velocity.y -= 0.1f;
        work->position.y += behavior->velocity.y;
        work->position.x += behavior->velocity.x;
        work->position.z += behavior->velocity.z;
        CCL_Entry(task);
        return;
    case 2:
        if (work->collision->flags & 1) {
            behavior->velocity.y = shared_o_skull_scalar_records_10.value;
            work->state = 1;
        }
        work->collision->entries[2].attributes &= ~0x10;
        CCL_Entry(task);
        return;
    }
    if (work->flags & 0x8000) {
        int player;
        task->fade.value = 1.0f;
        player = SkullFindHoldingPlayer(task);
        if (player >= 0) {
            work->angle.y = 0x4000 - playertwp[player]->angle.y;
            if (task->placement && !GetSetObjectUserFlag(task)) {
                SetConditionFlag(task, 1);
                if (work->variant & 0xF0) {
                    float chance = (float)((unsigned char)(work->variant & 0xF0) >> 4);
                    chance *= 0.1f;
                    if (shared_o_skull_scalar_records_8.value * (float)rand() <
                        shared_o_skull_scalar_records_11.value + chance)
                        CreateResourceMinimalDrop(work->position.x,
                                                  shared_o_skull_scalar_records_12.value +
                                                      work->position.y,
                                                  work->position.z, (work->variant & 15) % 3);
                }
            }
        }
        work->timer = 0;
    } else if (work->timer < 2880) {
        ++work->timer;
        task->fade.value = 1.0f;
    } else if (!EitherPlayerWithinSphere(&work->position, shared_o_skull_scalar_records_13.value)) {
        if (task->fade.value <= shared_o_skull_scalar_records_14.value) {
            if (task->placement) {
                DeadOut(((struct task *)(task)));
                return;
            } else {
                FreeTask(((struct task *)(task)));
                return;
            }
        }
        task->fade.value -= shared_o_skull_aligned_scalar_records_2.value;
        if (task->fade.value < 0.0f)
            task->fade.value = 0.0f;
    } else
        task->fade.value = 1.0f;
    UpdateMovableObjectPush(task);
}

const Scalar shared_o_skull_scalar_records_9 = {ASSET_shared_o_skull_scalar_records_9};
const Scalar shared_o_skull_scalar_records_10 = {ASSET_shared_o_skull_scalar_records_10};
const Scalar shared_o_skull_scalar_records_11 = {ASSET_shared_o_skull_scalar_records_11};
const Scalar shared_o_skull_scalar_records_12 = {ASSET_shared_o_skull_scalar_records_12};
const Scalar shared_o_skull_scalar_records_13 = {ASSET_shared_o_skull_scalar_records_13};
const Scalar shared_o_skull_scalar_records_14 = {ASSET_shared_o_skull_scalar_records_14};
void SkullDisp(Task *task)
{
    Work *work = task->work;
    njSetTexture(SKULL_TEXTURES);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    if (task->fade.value >= 1.0f)
        njCnkDrawDirectModel(SKULL_MODEL);
    else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(255, 0x800);
        constant_material_set(task->fade.value, 1.0f, 1.0f, 1.0f);
        njCnkDrawDirectModel(SKULL_MODEL);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void StaticSkullExec(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(((struct task *)(task))) && work->scale.x < 1.0f)
        CCL_Entry(task);
}

void ObjectSkull(Task *task)
{
    Work *work = ((Task *)task)->work;
    if (!CheckRangeOut(((struct task *)((Task *)task)))) {
        ((Task *)task)->display = SkullDisp;
        ((Task *)task)->update = StaticSkullExec;
        ((Task *)task)->destroy = ObjectSkullDest;
        ((Task *)task)->fade.value = 1.0f;
        if (work->scale.x < 1.0f)
            CCL_Init(((Task *)task), skull_motion_object_collision_shapes, 1, 4);
    }
}
/* The final float shares eight aligned original bytes with four trailing
   unreferenced zero bytes; its enclosing original type is unknown. */
const AlignedScalar shared_o_skull_aligned_scalar_records_2 = {
    ASSET_shared_o_skull_aligned_scalar_records_2};
