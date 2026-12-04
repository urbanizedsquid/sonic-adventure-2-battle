/** Spawns animals during action stages, handles their collection, and runs the pickup counter and life reward. */
#include "assets/main/minimal.inc"

#include <include/MAIN/minimal.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdlib.h>
#include <MAIN/minimal_recovery_local.h>

const char minimalArchiveKeyPEN[4] = {ASSET_minimalArchiveKeyPEN};
const char minimalArchiveKeyGOMA[5] = {ASSET_minimalArchiveKeyGOMA};
const char minimalArchiveKeyRAKO[5] = {ASSET_minimalArchiveKeyRAKO};
const char minimalArchiveKeyUSA[4] = {ASSET_minimalArchiveKeyUSA};
const char minimalArchiveKeyCHIT[5] = {ASSET_minimalArchiveKeyCHIT};
const char minimalArchiveKeyINO[4] = {ASSET_minimalArchiveKeyINO};
const char minimalArchiveKeyKUMA[5] = {ASSET_minimalArchiveKeyKUMA};
const char minimalArchiveKeyTORA[5] = {ASSET_minimalArchiveKeyTORA};
const char minimalArchiveKeyGORI[5] = {ASSET_minimalArchiveKeyGORI};
const char minimalArchiveKeyKUJA[5] = {ASSET_minimalArchiveKeyKUJA};
const char minimalArchiveKeyOUM[4] = {ASSET_minimalArchiveKeyOUM};
const char minimalArchiveKeyKON[4] = {ASSET_minimalArchiveKeyKON};
const char minimalArchiveKeySKA[4] = {ASSET_minimalArchiveKeySKA};
const char minimalArchiveKeySHEP[5] = {ASSET_minimalArchiveKeySHEP};
const char minimalArchiveKeyARA[4] = {ASSET_minimalArchiveKeyARA};
const char minimalArchiveKeyHAN[4] = {ASSET_minimalArchiveKeyHAN};
const char minimalArchiveKeyBONE[5] = {ASSET_minimalArchiveKeyBONE};
const char minimalArchiveKeyBATMAN[7] = {ASSET_minimalArchiveKeyBATMAN};
const char minimalArchiveKeyDRA[4] = {ASSET_minimalArchiveKeyDRA};
const char minimalArchiveKeyUNI[4] = {ASSET_minimalArchiveKeyUNI};
const char minimalArchiveKeyPHEN[5] = {ASSET_minimalArchiveKeyPHEN};

#include <samt/ninja/njchunk.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} MinimalNormalVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    MinimalNormalVertex vertices[58];
    Uint32 end;
} MinimalVertexList;

size_assert(MinimalNormalVertex, 24);
size_assert(MinimalVertexList, 0x57C);

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;

size_assert(ChunkTexVertex, 6);
extern NJS_TEXLIST chaosDriveTextures;
extern const NJS_TEXANIM minimalSpriteAnim;
extern const char minimalArchiveKeyPEN[4];
extern const char minimalArchiveKeyGOMA[5];
extern const char minimalArchiveKeyRAKO[5];
extern const char minimalArchiveKeyUSA[4];
extern const char minimalArchiveKeyCHIT[5];
extern const char minimalArchiveKeyINO[4];
extern const char minimalArchiveKeyKUMA[5];
extern const char minimalArchiveKeyTORA[5];
extern const char minimalArchiveKeyGORI[5];
extern const char minimalArchiveKeyKUJA[5];
extern const char minimalArchiveKeyOUM[4];
extern const char minimalArchiveKeyKON[4];
extern const char minimalArchiveKeySKA[4];
extern const char minimalArchiveKeySHEP[5];
extern const char minimalArchiveKeyARA[4];
extern const char minimalArchiveKeyHAN[4];
extern const char minimalArchiveKeyBONE[5];
extern const char minimalArchiveKeyBATMAN[7];
extern const char minimalArchiveKeyDRA[4];
extern const char minimalArchiveKeyUNI[4];
extern const char minimalArchiveKeyPHEN[5];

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
            ChunkTexVertex vertices[16];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[15];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[15];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[16];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[16];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[16];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[16];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[16];
        } strip9;
    } strips0;
    Uint16 end;
} minimalCounterPolygons = {ASSET_minimalCounterPolygons};

MinimalVertexList minimal_vertex_list = {ASSET_minimal_vertex_list};

NJS_CNK_MODEL minimalModeThreeModel = {
    (Sint32 *)&minimal_vertex_list,
    (Sint16 *)&minimalCounterPolygons,
    {0.0f, 0.0f, 0.0f},
    5.0f,
};

typedef struct MinimalTaskAllocation {
    task *object;
    MinimalWork *work;
} MinimalTaskAllocation;
size_assert(MinimalTaskAllocation, 8);

static MinimalResource minimalStageResources[5];
extern NJS_TEXLIST chaosDriveTextures;
extern NJS_CNK_OBJECT minimalModeThreeObject;
task *minimalCounterTasks[2] = {NULL, NULL};
s8 minimalCapturedCount;
extern const char minimalCounterTaskName[];
extern const f32 minimal_float_one_over_32768;
extern const f32 minimal_float_half;
extern const f32 minimal_float_zero;
extern const f32 minimal_float_one;
extern u32 CCL_GetOffsetAxisMode(void);
extern s32 GetStageNum(void);
extern s32 GetPlayerCharacter(s32);
extern void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
extern void gjDrawModelMotion(const GJS_OBJECT *, const NJS_MOTION *, f32);
extern void gjDrawObject(const GJS_OBJECT *);
extern void gjSetModelDrawPass(s32);
extern void AddPlayerLives(s32, s16);

static inline s32 SelectMinimalResource(s32 kind)
{
    s32 choice;
    switch (kind) {
    case 0:
    default:
        choice = 4;
        break;
    case 1:
        choice = (1.0f / 32768.0f) * rand() < 0.5f ? 2 : 3;
        break;
    case 2:
        choice = (1.0f / 32768.0f) * rand() < 0.5f ? 0 : 1;
        break;
    }
    return choice;
}

static inline s32 ChooseMinimalResource(f32 count)
{
    f32 fraction = (1.0f / 32768.0f) * (f32)rand();
    return (s32)(count * fraction);
}

static inline s32 GetMinimalMode(s32 behavior)
{
    switch (behavior) {
    case 0:
    default:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    }
}

static inline s32 GetMinimalSelection(s32 resource)
{
    const MinimalStageAssets *assets;
    const s32 *selection;
    s32 stage = GetStageNum();
    u32 stageOffset = (u32)stage * sizeof(assets->selection[0]);
    if (stageOffset >= sizeof(minimalStageAssets.selection)) {
        stage = 0;
    }
    assets = &minimalStageAssets;
    selection = assets->selection[stage];
    return selection[resource];
}

/** Chooses the placed animal's visual variant and movement behavior from its placement parameters. */
void Minimal_Init(task *tp)
{
    MinimalWork *animal;
    s32 behavior;
    s32 options;
    s32 variant;
    s32 group;
    taskwk *work;
    s32 mode;
    s32 resource;

    work = tp->twp;
    animal = MAlloc(sizeof(*animal));
    if (animal == NULL) {
        DestroyTask(tp);
        return;
    }
    tp->exec = Minimal_Exec;
    tp->disp = Minimal_Disp;
    tp->disp_sort = Minimal_DispSort;
    tp->dest = Minimal_Dest;
    tp->awp = (anywk *)animal;
    options = work->ang.x;
    behavior = ((u32)options >> 8U) & 0xF;
    group = ((u32)options >> 4U) & 0xF;
    variant = options & 0xF;
    mode = GetMinimalMode(behavior);
    switch (group) {
    case 0:
        resource = 4;
        break;
    case 1:
        switch (variant) {
        case 0:
            resource = 2;
            break;
        case 1:
            resource = 3;
            break;
        default:
            resource = (1.0f / 32768.0f) * (f32)rand() < 0.5f ? 2 : 3;
            break;
        }
        break;
    case 2:
        switch (variant) {
        case 0:
            resource = 0;
            break;
        case 1:
            resource = 1;
            break;
        default:
            resource = (1.0f / 32768.0f) * (f32)rand() < 0.5f ? 0 : 1;
            break;
        }
        break;
    default:
        resource = ChooseMinimalResource(4.0f);
        break;
    }
    animal->mode = mode;
    animal->resource = resource;
    animal->selection = GetMinimalSelection(resource);
    animal->orbit = work->ang.y;
    animal->verticalSpeed = 0.0f;
    animal->timer = 0;
    animal->frame = 0.0f;
    animal->stage = CCL_GetOffsetAxisMode();
    work->wtimer = 0;
}

/** Picks an animal from the current stage's drop selection and spawns it at the specified point. */
task *CreateRandomMinimal(f32 x, f32 y, f32 z)
{
    task *animal;
    taskwk *work;
    s32 resource = ChooseMinimalResource(4.0f);
    NJS_POINT3 position;

    animal = CreateMinimalTask(resource, 3, x, y, z);
    position.x = x;
    position.y = y;
    position.z = z;
    SE_CallAtPoint(0x8010, NULL, 0, 0x78, &position);
    if (animal != NULL) {
        work = animal->twp;
        work->flag |= 0x100;
    }
    return animal;
}

static inline task *CreateSelectedMinimalDrop(s32 kind, f32 x, f32 y, f32 z)
{
    s32 resource;

    resource = ChooseMinimalInGroup(kind);
    return CreateMinimalTask(resource, 4, x, y, z);
}

static inline MinimalWork *MinimalDropWork(task *animal)
{
    return (MinimalWork *)animal->awp;
}

/** Chooses an animal in the requested drop group, launches it upward, and delays collection. */
task *CreateGroupedMinimalDrop(f32 x, f32 y, f32 z, s32 kind)
{
    u8 framePad[24]; // stack padding
    NJS_POINT3 point;
    f32 verticalSpeed;
    task *animal;

    switch (kind) {
    case 0:
        break;
    case 1:
        njRandom();
        break;
    case 2:
        rand();
        break;
    default:
        break;
    }
    animal = CreateSelectedMinimalDrop(kind, x, y, z);
    if (animal != NULL) {
        MinimalWork *work = MinimalDropWork(animal);

        if ((s32)CCL_GetOffsetAxisMode() == 3) {
            verticalSpeed = 2.5f;
            work->verticalSpeed = verticalSpeed;
        } else {
            verticalSpeed = -2.5f;
            work->verticalSpeed = verticalSpeed;
        }
        work->timer = 0x3C;
    }
    point.x = x;
    point.y = y;
    point.z = z;
    SE_CallAtPoint(0x8010, NULL, 0, 0x78, &point);
    if (animal != NULL) {
        taskwk *work = animal->twp;

        work->flag |= 0x100;
    }
    return animal;
}

/** Spawns the animal for this drop type with an upward impulse under the stage's gravity mode. */
task *CreateResourceMinimalDrop(f32 x, f32 y, f32 z, s32 kind)
{
    f32 verticalSpeed;
    NJS_POINT3 position;
    MinimalWork *work;
    s32 resource;
    task *animal;

    resource = SelectMinimalResource(kind);
    animal = CreateMinimalTask(resource, 4, x, y, z);
    if (animal != NULL) {
        work = (MinimalWork *)animal->awp;
        if ((s32)CCL_GetOffsetAxisMode() == 3) {
            verticalSpeed = 2.5f;
            work->verticalSpeed = verticalSpeed;
        } else {
            verticalSpeed = -2.5f;
            work->verticalSpeed = verticalSpeed;
        }
        work->timer = 0x3C;
    }
    position.x = x;
    position.y = y;
    position.z = z;
    SE_CallAtPoint(0x8010, NULL, 0, 0x78, &position);
    return animal;
}

/** Creates a collidable animal at the spawn point and assigns which species its collection adds to stock. */
task *CreateMinimalTask(s32 resource, s32 mode, f32 x, f32 y, f32 z)
{
    MinimalTaskAllocation allocation;
    s32 selectionRow;
    taskwk *taskWork;

    allocation.object = CreateElementalTask(2U, LEV_3, Minimal_Exec, minimalTaskName);
    if (allocation.object != NULL) {
        allocation.work = MAlloc(0x20U);
        if (allocation.work == NULL) {
            DestroyTask(allocation.object);
            allocation.object = NULL;
        } else {
            taskWork = allocation.object->twp;
            allocation.work->mode = mode;
            allocation.work->resource = resource;
            selectionRow = GetStageNum();
            if ((u32)((u32)selectionRow * 0x14U) >= 0x398U) {
                selectionRow = 0;
            }
            allocation.work->selection = minimalStageAssets.selection[selectionRow][resource];
            allocation.work->verticalSpeed = (f32)0.0f;
            allocation.work->timer = 0;
            allocation.work->frame = (f32)0.0f;
            taskWork->pos.x = x;
            taskWork->pos.y = y;
            taskWork->pos.z = z;
            taskWork->ang.y = (s32)(u16)(s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
            taskWork->scl.z = 1.0f;
            taskWork->wtimer = 0;
            allocation.object->awp = (anywk *)allocation.work;
            allocation.object->exec = Minimal_Exec;
            allocation.object->disp = Minimal_Disp;
            allocation.object->disp_sort = Minimal_DispSort;
            allocation.object->dest = Minimal_Dest;
            CCL_Init(allocation.object, (CCL_INFO *)&minimalCollisionInfo, 1, 3U);
        }
    }
    return allocation.object;
}

void FreeMinimalResources(void)
{
    GJS_OBJECT *model;
    NJS_MOTION *motion;
    NJS_TEXLIST *textures;
    MinimalResource *entry;
    s32 remaining;

    entry = minimalStageResources;
    remaining = 4;
    do {
        if ((textures = entry->textures) != NULL) {
            syFree(textures);
            entry->textures = NULL;
        }
        if ((model = entry->model) != NULL) {
            syFree(model);
            entry->model = NULL;
        }
        if ((motion = entry->motion) != NULL) {
            syFree(motion);
            entry->motion = NULL;
        }
        remaining -= 1;
        entry++;
    } while (remaining >= 0);
}

/** Loads the animal models, textures, and motions for the current stage and creates the pickup counter. */
void LoadMinimalResources(void)
{
    char path[32];
    u32 startOffset;
    u32 chunkPosition;
    u32 chunkFormat;
    char textureName[28];
    u32 archiveEnd;
    MinimalResourceDescriptor *descriptor;
    void *textureStream;
    u8 *modelStream;
    MinimalResource *resource;
    s32 entryIndex;
    u8 *archiveInput;
    NJS_TEXLIST *textureList;
    s32 selectionIndex;
    u32 motionAddress;

    resource = minimalStageResources;
    if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
        CreateMinimalCounter(0);
        CreateMinimalCounter(1);
    } else {
        CreateMinimalCounter(0);
    }
    if (GetStageNum() <= 0x3C) {
        entryIndex = 0;
        selectionIndex = 0;
        do {
            if ((GJS_OBJECT *)resource->model == NULL) {
                s32 textureIndex;

                descriptor = &minimalResourceDescriptors[GetMinimalSelection(selectionIndex)];
                sprintf(path, minimalArchiveFormat, descriptor->name);
                /* The model stream follows the file scratch header by 32 bytes. */
                archiveEnd = 0x81100000U;
                archiveInput = (u8 *)(archiveEnd - 0x1A0);
                LoadPrsResourceStatus(path, archiveInput);
                startOffset = 0;
                chunkPosition = startOffset;
                modelStream = (u8 *)(archiveEnd - 0x180);
                resource->model =
                    NinjaReadRelocatedAssetChunk(modelStream, &chunkPosition, &chunkFormat);
                /* The header stores the texture and motion stream offsets. */
                textureStream = (u8 *)0x810FFE80 + *(u32 *)(archiveEnd - 0x19C);
                /* One texture list followed by sixteen texture entries. */
                resource->textures = syCalloc(1U, 0xC8U);
                textureList = resource->textures;
                textureList->textures = (NJS_TEXNAME *)(textureList + 1);
                for (textureIndex = 0; textureIndex < 16; textureIndex += 2) {
                    resource->textures->textures[textureIndex].filename = textureName;
                    resource->textures->textures[textureIndex + 1].filename = textureName;
                }
                NinjaLoadGvmTextureMemory(textureStream, resource->textures);
                motionAddress = (u32)textureStream + *(u32 *)(archiveEnd - 0x198);
                if (resource->motion == NULL) {
                    chunkPosition = startOffset;
                    resource->motion = NinjaReadRelocatedAssetChunk((void *)motionAddress,
                                                                    &chunkPosition, &chunkFormat);
                } else {
                    resource->motion = NULL;
                }
                resource->scale = descriptor->scale;
            }
            entryIndex += 1;
            resource++;
            selectionIndex++;
        } while (entryIndex < 5);
    }
}

void Minimal_Dest(task *tp)
{
    syFree(tp->awp);
    tp->awp = NULL;
}

static inline void DrawMinimalResource(task *tp)
{
    MinimalWork *work = (MinimalWork *)tp->awp;
    u32 index = work->resource;
    MinimalResource *entry = &minimalStageResources[index];
    njSetTexture(entry->textures);
    njScale(NULL, 1.4f, 1.4f, 1.4f);
    if ((s32)CCL_GetOffsetAxisMode() != 3)
        njRotateZ(NULL, 0x8000);
    if (entry->motion)
        gjDrawModelMotion(entry->model, entry->motion, work->frame);
    else
        gjDrawObject(entry->model);
}

/** Draws animals in world space for the sorted pass, blinking while their pickup delay runs. */
void Minimal_DispSort(task *tp)
{
    MinimalWork *extra = (MinimalWork *)tp->awp;
    taskwk *work = tp->twp;
    switch (extra->mode) {
    case 2:
        break;
    case 3:
        njSetTexture(&chaosDriveTextures);
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, 2.5f + work->pos.y, work->pos.z);
        njCnkDrawDirectObject(&minimalModeThreeObject);
        njPopMatrixEx();
        /* Continue with the resource model. */
    case 4:
    case 5:
    default:
        if (extra->timer & 1)
            break;
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        DrawMinimalResource(tp);
        njPopMatrixEx();
        break;
    case 0:
        njPushMatrixEx();
        {
            f32 z = __fmadds(work->scl.x, njCos(extra->orbit), work->pos.z);
            f32 x = __fmadds(work->scl.x, njSin(extra->orbit), work->pos.x);
            njTranslate(NULL, x, work->pos.y, z);
        }
        njRotateY(NULL, (Angle)((u32)extra->orbit + 0x4000));
        DrawMinimalResource(tp);
        njPopMatrixEx();
        break;
    }
}

NJS_CNK_OBJECT minimalModeThreeObject = {
    0x17, &minimalModeThreeModel, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, NULL, NULL, 0.0f,
};

MinimalResourceDescriptor minimalResourceDescriptors[21] = {
    {minimalArchiveKeyPEN, 0.75f},         {minimalArchiveKeyGOMA, 0.449999988f},
    {minimalArchiveKeyRAKO, 0.449999988f}, {minimalArchiveKeyUSA, 0.419999987f},
    {minimalArchiveKeyCHIT, 0.449999988f}, {minimalArchiveKeyINO, 0.449999988f},
    {minimalArchiveKeyKUMA, 0.449999988f}, {minimalArchiveKeyTORA, 0.449999988f},
    {minimalArchiveKeyGORI, 0.449999988f}, {minimalArchiveKeyKUJA, 0.449999988f},
    {minimalArchiveKeyOUM, 0.449999988f},  {minimalArchiveKeyKON, 0.449999988f},
    {minimalArchiveKeySKA, 0.449999988f},  {minimalArchiveKeySHEP, 0.379999995f},
    {minimalArchiveKeyARA, 0.449999988f},  {minimalArchiveKeyHAN, 0.449999988f},
    {minimalArchiveKeyBONE, 0.449999988f}, {minimalArchiveKeyBATMAN, 0.449999988f},
    {minimalArchiveKeyDRA, 0.449999988f},  {minimalArchiveKeyUNI, 0.449999988f},
    {minimalArchiveKeyPHEN, 0.449999988f},
};

MinimalStageAssets minimalStageAssets = {
    {
        {0, 0, 0, 0, 0},     {0, 0, 0, 0, 0},     {0, 0, 0, 0, 0},    {3, 4, 10, 14, 15},
        {9, 10, 6, 12, 18},  {4, 5, 17, 16, 15},  {6, 7, 11, 13, 20}, {0, 1, 11, 12, 18},
        {10, 11, 7, 14, 20}, {7, 8, 2, 13, 19},   {1, 0, 9, 14, 20},  {8, 7, 3, 12, 18},
        {1, 2, 4, 13, 20},   {14, 3, 12, 13, 19}, {4, 5, 1, 14, 19},  {0, 0, 0, 0, 0},
        {9, 11, 4, 13, 18},  {5, 3, 8, 13, 20},   {2, 0, 9, 13, 19},  {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},     {10, 9, 17, 14, 16}, {6, 7, 1, 12, 20},  {0, 2, 7, 12, 15},
        {11, 10, 5, 14, 18}, {7, 8, 3, 12, 16},   {8, 6, 10, 12, 15}, {3, 5, 17, 14, 16},
        {11, 9, 17, 13, 16}, {0, 0, 0, 0, 0},     {9, 11, 0, 13, 18}, {3, 0, 8, 14, 19},
        {0, 1, 3, 13, 20},   {0, 0, 0, 0, 0},     {4, 3, 10, 12, 18}, {1, 2, 6, 14, 20},
        {6, 8, 1, 12, 19},   {5, 4, 11, 12, 18},  {1, 2, 4, 14, 19},  {0, 0, 0, 0, 0},
        {2, 0, 7, 12, 20},   {0, 0, 0, 0, 0},     {0, 0, 0, 0, 0},    {3, 4, 2, 13, 19},
        {10, 9, 8, 14, 20},  {0, 0, 0, 0, 0},
    },
    {{0, 0, 0}, 1, 1, 0, &chaosDriveTextures, (NJS_TEXANIM *)&minimalSpriteAnim},
    {
        {0x09, 0x40, 99, 0, {560.0f, 392.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
        {0x49, 0x00, 99, 0, {270.0f, 400.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
        {0x49, 0x00, 99, 0, {550.0f, 400.0f, 0.0f}, 0.5f, 0xFFFFFFFF},
    },
};

void Minimal_Disp(task *tp)
{
    taskwk *work = tp->twp;
    MinimalWork *extra = (MinimalWork *)tp->awp;
    gjSetModelDrawPass(1);
    switch (extra->mode) {
    case 2:
        break;
    case 3:
    case 4:
    case 5:
    default:
        if (extra->timer & 1)
            break;
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        DrawMinimalResource(tp);
        njPopMatrixEx();
        break;
    case 0:
        njPushMatrixEx();
        {
            f32 z = __fmadds(work->scl.x, njCos(extra->orbit), work->pos.z);
            f32 x = __fmadds(work->scl.x, njSin(extra->orbit), work->pos.x);
            njTranslate(NULL, x, work->pos.y, z);
        }
        njRotateY(NULL, (Angle)((u32)extra->orbit + 0x4000));
        DrawMinimalResource(tp);
        njPopMatrixEx();
        break;
    }
    gjSetModelDrawPass(3);
}

static inline const f32 *MinimalNumberScale(void)
{
    return &minimalNumberDisplayScale;
}

const f32 minimalNumberDisplayScale = ASSET_minimalNumberDisplayScale;

static inline void MinimalSquareRoot(f32 *value)
{
    f32 x = *value;
    vf32 result;
    if (x > 0.0f) {
        f64 estimate = __frsqrte((f64)x);
        estimate = 0.5 * estimate * __fnmsub((f64)x, estimate * estimate, 3.0);
        estimate = 0.5 * estimate * __fnmsub((f64)x, estimate * estimate, 3.0);
        estimate = 0.5 * estimate * __fnmsub((f64)x, estimate * estimate, 3.0);
        result = (f32)((f64)x * estimate);
        *value = result;
    }
}

static inline const f32 *MinimalFlutterDrift(void)
{
    return &minimalFlutterVerticalDrift;
}

static inline s32 WithinMinimalCaptureRadius(f32 dx, f32 dz, const f32 *radiusSquared)
{
    return __fmadds(dx, dx, dz * dz) < *radiusSquared;
}

static inline s32 AboveMinimalCaptureFloor(f32 dy, const f32 *lowerHeight)
{
    return dy > *lowerHeight;
}

static inline s32 BelowMinimalCaptureCeiling(f32 dy, const f32 *upperHeight)
{
    return dy < *upperHeight;
}

static inline f32 FindMinimalCeilingAtPosition(const NJS_POINT3 *position)
{
    f32 height = 1e10f;
    zxsdwstr query;
    s32 i;

    CollectLandCollisionInRadius(position->x, position->y, position->z, minimalLandCollisionSearchRadius);
    query.pos.x = position->x;
    query.pos.y = position->y;
    query.pos.z = position->z;
    for (i = 0; i < (s16)landCollisionCandidateCount; ++i) {
        if (QueryCachedLandVerticalHits(&query, land_manager_collision_entries[i].pObject, 0) &&
            query.upper.findflag && height > query.upper.onpos) {
            height = query.upper.onpos;
        }
    }
    return height;
}

static inline f32 FindMinimalFloorAtPosition(const NJS_POINT3 *position)
{
    f32 height = -1e10f;
    zxsdwstr query;
    s32 i;

    CollectLandCollisionInRadius(position->x, position->y, position->z, minimalLandCollisionSearchRadius);
    query.pos.x = position->x;
    query.pos.y = position->y;
    query.pos.z = position->z;
    for (i = 0; i < (s16)landCollisionCandidateCount; ++i) {
        if (QueryCachedLandVerticalHits(&query, land_manager_collision_entries[i].pObject, 0) &&
            query.lower.findflag && height < query.lower.onpos) {
            height = query.lower.onpos;
        }
    }
    return height;
}

static inline f32 FindMinimalFloor(f32 x, f32 y, f32 z)
{
    f32 height = -1e10f;
    zxsdwstr query;
    s32 i;

    CollectLandCollisionInRadius(x, y, z, minimalLandCollisionSearchRadius);
    query.pos.x = x;
    query.pos.y = y;
    query.pos.z = z;
    for (i = 0; i < (s16)landCollisionCandidateCount; ++i) {
        if (QueryCachedLandVerticalHits(&query, land_manager_collision_entries[i].pObject, 0) &&
            query.lower.findflag && height < query.lower.onpos) {
            height = query.lower.onpos;
        }
    }
    return height;
}

static inline f32 FindMinimalCeiling(f32 x, f32 y, f32 z)
{
    f32 height = 1e10f;
    zxsdwstr query;
    s32 i;

    CollectLandCollisionInRadius(x, y, z, minimalLandCollisionSearchRadius);
    query.pos.x = x;
    query.pos.y = y;
    query.pos.z = z;
    for (i = 0; i < (s16)landCollisionCandidateCount; ++i) {
        if (QueryCachedLandVerticalHits(&query, land_manager_collision_entries[i].pObject, 0) &&
            query.upper.findflag && height > query.upper.onpos) {
            height = query.upper.onpos;
        }
    }
    return height;
}

static inline taskwk *MinimalPlayerWork(s32 player)
{
    return playertwp[player];
}

typedef enum { MinimalFixedStep, MinimalNormalizeStep } MinimalStepScale;

#define ADJUST_MINIMAL_STEP_GAIN(gain, speed, length, scaling) \
    do { \
        if ((scaling) == MinimalNormalizeStep) { \
            (gain) = (speed) / (length); \
        } \
    } while (0)

const f32 minimalCaptureRadiusSquaredMode7 = ASSET_minimalCaptureRadiusSquaredMode7;
const f32 minimalCaptureLowerHeight = ASSET_minimalCaptureLowerHeight;
const f32 minimalCaptureCeilingMode7 = ASSET_minimalCaptureCeilingMode7;
const f32 minimalCaptureRadiusSquaredMode6 = ASSET_minimalCaptureRadiusSquaredMode6;
const f32 minimalCaptureCeilingMode6 = ASSET_minimalCaptureCeilingMode6;
const f32 minimalDefaultCaptureRadiusSquared = ASSET_minimalDefaultCaptureRadiusSquared;
const f32 minimalLandCollisionSearchRadius = ASSET_minimalLandCollisionSearchRadius;
const f32 minimalFlutterVerticalDrift = ASSET_minimalFlutterVerticalDrift;

/** Checks collection before dispatching the animal's movement behavior, which pauses during time stops. */
void Minimal_Exec(task *tp)
{
    NJS_POINT3 position;
    MinimalWork *animal;
    const MinimalResource *defaultResource = &minimalStageResources[0];
    taskwk *work;
    f32 targetY;
    f32 nextZ;
    f32 nextX;
    f32 horizontalZ;
    f32 horizontalX;
    f32 targetZ;
    f32 positionComponent;
    f32 captureRadius;
    f32 fallSpeed;
    f32 nextFrame;
    f32 verticalOffset;
    f32 descentSpeed;
    f32 riseSpeed;
    f32 horizontalScale;
    f32 floorProbeY;
    f32 ceilingProbeY;
    f32 approachScale;
    f32 playerDeltaY;
    f32 nearbyDeltaZ;
    f32 targetX;
    f32 playerDeltaX;
    f32 nearbyDeltaX;
    f32 nearbyDeltaY;
    f32 ceiling;
    f32 floor;
    f32 nextFloor;
    f32 nextCeiling;
    f32 horizontalLength;
    f32 distance;
    s32 timer;
    s32 playerSlot;
    s32 playerIndex;
    task *effect;
    taskwk *targetWork;
    taskwk *nearbyWork;
    taskwk *closestWork;
    taskwk *playerWork;
    s32 canCollect;
    u16 elapsedTicks;
    u32 captureMode;
    u32 behaviorMode;
    u32 behaviorId;
    u32 movementMode;
    u32 frameCount;
    u8 taskMode;
    u8 baseCharacter;
    task *counter;
    taskwk *counterWork;

    work = tp->twp;
    animal = (MinimalWork *)tp->awp;
    if (CheckRangeOut(tp) == 0) {
        timer = animal->timer;
        if (timer > 0) {
            animal->timer = (s32)(timer - 1);
        }
        taskMode = (u8)work->mode;
        switch ((s8)taskMode) {
        case 0:
            work->scl.z = 1.0f;
            work->mode = 1;
            work->ang.x = (s32)(s8)minimalCapturedCount;
            /* fallthrough */
        case 1:
            movementMode = animal->mode;
            if (((s32)movementMode != 2) && ((s32)animal->timer == 0) &&
                (((s32)movementMode != 3) || ((u16)work->wtimer >= 0xAU))) {
                playerIndex = 0;
                position = work->pos;
                if ((s32)animal->mode == 0) {
                    position.z = __fmadds(work->scl.x, njCos((s32)animal->orbit), position.z);
                    position.x = __fmadds(work->scl.x, njSin((s32)animal->orbit), position.x);
                }
                if ((s8)(u8)sa2GameState.TWO_PLAYER != 0) {
                    playerIndex = FindNearestPlayerIndex(&position);
                }
                playerWork = MinimalPlayerWork(playerIndex);
                canCollect = 0;
                baseCharacter = (u8)playerpwp[(s32)playerIndex]->basechar;
                playerDeltaX = position.x - playerWork->pos.x;
                playerDeltaY = position.y - playerWork->pos.y;
                positionComponent = position.z - playerWork->pos.z;
                switch ((s8)baseCharacter) {
                case 7:
                    if (WithinMinimalCaptureRadius(playerDeltaX, positionComponent,
                                                   &minimalCaptureRadiusSquaredMode7) &&
                        AboveMinimalCaptureFloor(playerDeltaY, &minimalCaptureLowerHeight) &&
                        BelowMinimalCaptureCeiling(playerDeltaY, &minimalCaptureCeilingMode7)) {
                        canCollect = 1;
                    }
                    break;
                case 6:
                    if (WithinMinimalCaptureRadius(playerDeltaX, positionComponent,
                                                   &minimalCaptureRadiusSquaredMode6) &&
                        AboveMinimalCaptureFloor(playerDeltaY, &minimalCaptureLowerHeight) &&
                        BelowMinimalCaptureCeiling(playerDeltaY, &minimalCaptureCeilingMode6)) {
                        canCollect = 1;
                    }
                    break;
                default:
                    if (WithinMinimalCaptureRadius(playerDeltaX, positionComponent,
                                                   &minimalDefaultCaptureRadiusSquared) &&
                        AboveMinimalCaptureFloor(playerDeltaY, &minimalCaptureLowerHeight) &&
                        BelowMinimalCaptureCeiling(playerDeltaY, &minimalLandCollisionSearchRadius)) {
                        canCollect = 1;
                    }
                    break;
                }
                if (canCollect != 0) {
                    item_stock_push(playerIndex, (s32)animal->selection);
                    if ((OBJ_CONDITION *)tp->ocp != NULL) {
                        SetNoRevive(tp);
                        Dead(tp);
                    }
                    effect = CreateElementalTask(2U, LEV_3, MinimalCaptureEffect_Exec,
                                                 minimalCaptureTaskName);
                    if (effect != NULL) {
                        effect->twp->pos = work->pos;
                    }
                    // Count placed animals toward the extra life.
                    if (!(work->flag & 0x100)) {
                        counter = minimalCounterTasks[(u32)playerIndex];
                        if (counter != NULL) {
                            counterWork = counter->twp;
                            counterWork->ang.x = (s32)((u32)counterWork->ang.x + 1U);
                            if (counterWork->ang.x >= counterWork->ang.y) {
                                counterWork->ang.x = counterWork->ang.y;
                                counterWork->mode = 5;
                            } else {
                                counterWork->mode = 1;
                            }
                        }
                    }
                    work->mode = 2;
                    return;
                }
                captureMode = animal->mode;
                if (((s32)captureMode >= 2) || ((s32)captureMode < 0)) {
                    CCL_Entry(tp);
                }
                goto block_49;
            }
            goto block_49;
        case 2:
            FreeTask(tp);
            goto block_49;
        default:
        block_49:
            if ((s8)(u8)sa2GameState.timeStopMask == 0) {
                behaviorMode = animal->mode;
                switch ((s32)behaviorMode) {
                case 0:
                    animal->orbit = (Angle)((u32)animal->orbit + (u32)work->ang.z);
                    break;
                case 2:
                    playerSlot = 0;
                    do {
                        if (playertp[playerSlot] != NULL) {
                            playerwk *player;
                            nearbyWork = playertwp[playerSlot];
                            player = playerpwp[playerSlot];
                            captureRadius = work->scl.x;
                            nearbyDeltaX = work->pos.x - nearbyWork->pos.x;
                            nearbyDeltaY = work->pos.y - nearbyWork->pos.y;
                            nearbyDeltaZ = work->pos.z - nearbyWork->pos.z;
                            if (__fmadds(nearbyDeltaZ, nearbyDeltaZ,
                                         __fmadds(nearbyDeltaX, nearbyDeltaX,
                                                  nearbyDeltaY * nearbyDeltaY)) <
                                (captureRadius * captureRadius)) {
                                player->action_sel = 0x2A;
                                if ((s32)(u8)nearbyWork->mode == 0x2A) {
                                    animal->mode = 5;
                                    animal->timer = 0x3C;
                                    if ((s32)CCL_GetOffsetAxisMode() == 3) {
                                        animal->verticalSpeed = 2.5f;
                                    } else {
                                        animal->verticalSpeed = -2.5f;
                                    }
                                }
                            }
                        }
                        playerSlot += 1;
                    } while (playerSlot < 8);
                    break;
                case 3:
                    elapsedTicks = work->wtimer + 1;
                    work->wtimer = elapsedTicks;
                    if (elapsedTicks >= 0x258U) {
                        work->wtimer = 0;
                        animal->mode = 4;
                    } else {
                        MinimalStepScale scaling;
                        verticalOffset = njSin(work->wtimer * 0x222);
                        horizontalScale = 0.1f;
                        positionComponent = work->pos.y;
                        scaling = MinimalFixedStep;
                        ADJUST_MINIMAL_STEP_GAIN(horizontalScale, 0.1f, 1.0f, scaling);
                        targetY = *MinimalFlutterDrift();
                        verticalOffset = __fmadds(horizontalScale, verticalOffset, targetY);
                        work->pos.y = positionComponent + verticalOffset;
                        work->pos.z = __fmadds(0.1f, njCos(work->ang.y), work->pos.z);
                        work->pos.x = __fmadds(0.1f, njSin(work->ang.y), work->pos.x);
                        work->ang.y = (Angle)((u32)work->ang.y + 0xDAU);
                    }
                    break;
                case 4:
                    if ((s32)CCL_GetOffsetAxisMode() == 3) {
                        fallSpeed = animal->verticalSpeed;
                        fallSpeed += -0.1f;
                        animal->verticalSpeed = fallSpeed;
                        if (fallSpeed < -2.5f) {
                            animal->verticalSpeed = (f32)-2.5f;
                        }
                        work->pos.y += animal->verticalSpeed;
                        ceiling = FindMinimalCeilingAtPosition(&work->pos);
                        if (ceiling < (2.0f + work->pos.y)) {
                            work->pos.y = ceiling - 2.0f;
                        }
                        if (animal->verticalSpeed < 0.0f) {
                            animal->mode = 5;
                        }
                    } else {
                        verticalOffset = animal->verticalSpeed - -0.1f;
                        animal->verticalSpeed = verticalOffset;
                        if (verticalOffset > 2.5f) {
                            animal->verticalSpeed = (f32)2.5f;
                        }
                        work->pos.y += animal->verticalSpeed;
                        floor = FindMinimalFloorAtPosition(&work->pos);
                        if (floor > (work->pos.y - 2.0f)) {
                            work->pos.y = 2.0f + floor;
                        }
                        if (animal->verticalSpeed > 0.0f) {
                            animal->mode = 5;
                        }
                    }
                    break;
                case 5:
                    behaviorId = animal->selection;
                    if (((s32)behaviorId >= 0xC) || ((s32)behaviorId < 9)) {
                        closestWork = playertwp[FindNearestPlayerIndex(&work->pos)];
                        horizontalZ = closestWork->pos.z - work->pos.z;
                        horizontalX = closestWork->pos.x - work->pos.x;
                        horizontalLength =
                            __fmadds(horizontalZ, horizontalZ, horizontalX * horizontalX);
                        MinimalSquareRoot(&horizontalLength);
                        ADJUST_MINIMAL_STEP_GAIN(horizontalScale, 0.2f, horizontalLength,
                                                 MinimalNormalizeStep);
                        work->ang.y = (s32)(10430.38043493439 * atan2f(horizontalX, horizontalZ));
                        nextZ = __fmadds(horizontalScale, horizontalZ, work->pos.z);
                        nextX = __fmadds(horizontalScale, horizontalX, work->pos.x);
                        if ((s32)CCL_GetOffsetAxisMode() == 3) {
                            if ((s32)animal->stage != (s32)CCL_GetOffsetAxisMode()) {
                                work->pos.y -= 2.0f;
                            }
                            descentSpeed = animal->verticalSpeed;
                            descentSpeed += -0.1f;
                            animal->verticalSpeed = descentSpeed;
                            if (descentSpeed < -2.5f) {
                                animal->verticalSpeed = (f32)-2.5f;
                            }
                            floorProbeY = 0.2f + work->pos.y;
                            nextFloor = FindMinimalFloor(nextX, floorProbeY, nextZ);
                            if (nextFloor <= work->pos.y) {
                                work->pos.z = nextZ;
                                work->pos.x = nextX;
                                work->pos.y += animal->verticalSpeed;
                                if (work->pos.y < nextFloor) {
                                    animal->verticalSpeed = (f32)0.0f;
                                    work->pos.y = nextFloor;
                                }
                            }
                        } else {
                            if ((s32)animal->stage != (s32)CCL_GetOffsetAxisMode()) {
                                work->pos.y += 2.0f;
                            }
                            riseSpeed = animal->verticalSpeed - -0.1f;
                            animal->verticalSpeed = riseSpeed;
                            if (riseSpeed > -2.5f) {
                                animal->verticalSpeed = (f32)2.5f;
                            }
                            ceilingProbeY = work->pos.y - 0.2f;
                            nextCeiling = FindMinimalCeiling(nextX, ceilingProbeY, nextZ);
                            if (nextCeiling >= work->pos.y) {
                                work->pos.z = nextZ;
                                work->pos.x = nextX;
                                work->pos.y += animal->verticalSpeed;
                                if (work->pos.y > nextCeiling) {
                                    animal->verticalSpeed = (f32)0.0f;
                                    work->pos.y = nextCeiling;
                                }
                            }
                        }
                    } else {
                        targetWork = playertwp[FindNearestPlayerIndex(&work->pos)];
                        targetZ = targetWork->pos.z - work->pos.z;
                        targetX = targetWork->pos.x - work->pos.x;
                        if ((s32)CCL_GetOffsetAxisMode() == 3) {
                            targetY = targetWork->pos.y - (work->pos.y - 5.0f);
                        } else {
                            targetY = targetWork->pos.y - (5.0f + work->pos.y);
                        }
                        distance = __fmadds(targetY, targetY,
                                            __fmadds(targetZ, targetZ, targetX * targetX));
                        MinimalSquareRoot(&distance);
                        ADJUST_MINIMAL_STEP_GAIN(approachScale, 0.2f, distance,
                                                 MinimalNormalizeStep);
                        work->ang.y = (s32)(10430.38043493439 * atan2f(targetX, targetZ));
                        work->pos.z = __fmadds(approachScale, targetZ, work->pos.z);
                        work->pos.x = __fmadds(approachScale, targetX, work->pos.x);
                        work->pos.y = __fmadds(approachScale, targetY, work->pos.y);
                    }
                    break;
                }
                if ((NJS_MOTION *)defaultResource->motion != NULL) {
                    nextFrame = animal->frame + defaultResource->scale;
                    animal->frame = nextFrame;
                    frameCount = defaultResource->motion->nbFrame;
                    if (nextFrame >= (f32)frameCount) {
                        animal->frame = (f32)(animal->frame - (f32)frameCount);
                    }
                }
                animal->stage = CCL_GetOffsetAxisMode();
            }
            break;
        }
    }
}

s32 ChooseMinimalInGroup(s32 kind)
{
    s32 choice;
    switch (kind) {
    case 0:
    default:
        choice = 4;
        break;
    case 1:
        choice = (1.0f / 32768.0f) * rand() < 0.5f ? 2 : 3;
        break;
    case 2:
        choice = (1.0f / 32768.0f) * rand() < 0.5f ? 0 : 1;
        break;
    }
    return choice;
}

void MinimalCaptureEffect_Exec(task *tp)
{
    taskwk *work = tp->twp;
    if (work->mode == 0) {
        tp->disp = MinimalCaptureEffect_Exec_Display;
        tp->dest = MinimalCaptureEffectDest;
        work->mode = 1;
    }
    DestroyTask(tp);
}

void MinimalCaptureEffectDest(task *tp)
{

}

void MinimalCaptureEffect_Exec_Display(task *tp)
{

}

/** Creates the single-player pickup counter with the stage's target for awarding a life. */
s32 CreateMinimalCounter(s32 player)
{
    task *tp;
    taskwk *work;
    s32 result;
    if (sa2GameState.TWO_PLAYER)
        return 0;
    if (GetStageNum() == 0x1F)
        return 0;
    tp = CreateElementalTask(IM_TWK, LEV_1, MinimalCounterExecutor, minimalCounterTaskName);
    result = (s32)tp;
    if (tp) {
        work = tp->twp;
        work->btimer = player;
        work->ang.x = minimalCapturedCount;
        switch (GetPlayerCharacter(player)) {
        case 0:
        case 1:
            work->ang.y = 20;
            break;
        case 4:
        case 5:
            work->ang.y = 10;
            break;
        case 6:
        case 7:
            work->ang.y = 15;
            break;
        }
        result = GetStageNum();
        switch (result) {
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
            work->ang.y = 20;
            break;
        }
        work->scl.y = 0.0f;
        work->ang.z = 0;
        tp->disp_late = MinimalNumber_Disp;
        tp->dest = MinimalCounterExecutor_Destroy;
        minimalCounterTasks[work->btimer] = tp;
    }
    return result;
}

void MinimalCounterExecutor_Destroy(task *tp)
{
    taskwk *work = tp->twp;
    minimalCounterTasks[work->btimer] = NULL;
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1)
        minimalCapturedCount = (s8)work->ang.x;
}

void MinimalNumber_Disp(task *tp)
{
    taskwk *work = tp->twp;
    u32 color;
    f32 scale;
    f32 alpha;

    switch ((s8)work->mode) {
    case 5:
    case 6:
    case 7:
    case 8:
        color = 0xFF0000;
        break;
    default:
        color = 0xFFFFFF;
        break;
    }
    alpha = 255.0f * work->scl.y;
    minimalStageAssets.numbers[0].number = (u32)work->ang.x;
    minimalStageAssets.numbers[0].color = color | ((u32)(s32)alpha << 24);
    scale = *MinimalNumberScale();
    minimalStageAssets.numbers[0].scale = scale * work->scl.x;
    if (work->ang.z < 0x8000) {
        if ((s8)sa2GameState.TWO_PLAYER) {
            switch (work->btimer) {
            case 0:
                if (CurrentCameraNumber == 0)
                    DrawStageNumber(&minimalStageAssets.numbers[1]);
                break;
            case 1:
                if (CurrentCameraNumber == 1)
                    DrawStageNumber(&minimalStageAssets.numbers[2]);
                break;
            }
        } else {
            DrawStageNumber(&minimalStageAssets.numbers[0]);
        }
    }
}

/** Pulses the pickup count and awards one life when the counter reaches its target. */
void MinimalCounterExecutor(task *tp)
{
    taskwk *work = tp->twp;
    f32 value;
    switch (work->mode) {
    case 1:
        work->scl.x = 1.5f;
        work->scl.y = 1.0f;
        work->mode = 2;
        /* Continue with the first animation step. */
    case 2:
        work->scl.x -= 0.025f;
        if ((value = work->scl.x) < 1.0f) {
            work->scl.x = 1.0f;
            work->wtimer = 0;
            work->mode = 3;
        }
        break;
    case 3:
        if (work->wtimer++ > 200) {
            work->mode = 4;
            work->ang.z = 0;
        }
        break;
    case 4:
        work->scl.y -= 0.025f;
        if ((value = work->scl.y) < 0.0f) {
            work->scl.y = 0.0f;
            work->mode = 0;
        }
        break;
    case 5:
        work->scl.x = 1.5f;
        work->scl.y = 1.0f;
        work->mode = 6;
        /* Continue with the first animation step. */
    case 6:
        work->scl.x -= 0.035f;
        if ((value = work->scl.x) < 1.0f) {
            work->scl.x = 1.0f;
            work->wtimer = 0;
            work->mode = 7;
            AddPlayerLives(work->btimer, 1);
        }
        break;
    case 7:
        work->ang.z = ((u32)work->ang.z + 0x800) & 0xffff;
        if (work->wtimer++ > 300) {
            work->mode = 8;
            work->ang.z = 0;
        }
        break;
    case 8:
        work->scl.y -= 0.045f;
        if ((value = work->scl.y) < 0.0f) {
            work->scl.y = 0.0f;
            work->mode = 0;
        }
        break;
    }
}

void ResetMinimalCounter(void)
{
    minimalCapturedCount = 0;
}

/* The collision initializer copies this shape to the task's own work. */
const CCL_INFO minimalCollisionInfo = {ASSET_minimalCollisionInfo};
const NJS_TEXANIM minimalSpriteAnim = {ASSET_minimalSpriteAnim};
const char minimalTaskName[] = {ASSET_minimalTaskName};
const char minimalArchiveFormat[] = {ASSET_minimalArchiveFormat};
const char minimalCaptureTaskName[] = {ASSET_minimalCaptureTaskName};
const char minimalCounterTaskName[] = {ASSET_minimalCounterTaskName};
