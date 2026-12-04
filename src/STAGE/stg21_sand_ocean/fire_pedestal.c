typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef struct {
    char mode[4];
    short flags;
    short timer;
    Angles angles;
    Vec position;
    Vec scale;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*late)(Task *);
    char gap[20];
    Work *work;
    char tail[20];
    int frame;
};
typedef struct {
    char prefix[12];
    float x;
    float y;
    float z;
    char tail[24];
} Collision;
typedef struct {
    char prefix[14];
    short texture;
} Material;
typedef struct {
    int flags;
    Material *material;
} Model;
extern Work *playertwp[];
extern Collision sand_ocean_stage_resources_collision_shapes_4;
extern Model sand_ocean_stage_resources_chunk_models_1;
extern char sand_ocean_stage_texture_lists_8[];
extern char sand_ocean_stage_chunk_models_8[];
extern char Stg21FireTextures[];
extern float sand_ocean_fire_pedestal_sound_range;
extern int sand_ocean_fire_pedestal_signed_words;
extern int rand(void);
extern int CheckRangeOut(Task *);
extern float njDistanceP2P(Vec *, Vec *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void SE_CallV2_Timer(int, void *, int, short, int, Vec *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void DrawUniformScaledChunkModel(void *, float);
extern void njScale(void *, float, float, float);
extern void njTranslate(void *, float, float, float);
extern void njGetTranslation(void *, Vec *);
extern void njUnitMatrix(void *);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(int);
extern void OnControl3D(int);
extern void gjSetChunkBlendFlags(int);
extern void gjSetRenderControlMask(int, int);
extern void __njColorBlendingMode(int, int);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void njEnableFog(void);
void FirePedestalDestroy(Task *);
void FirePedestalUpdate(Task *);
void FirePedestalDisplay(Task *);
void ObjectFire4DispDely(Task *);
void ObjectFire4(Task *task)
{
    Work *work = task->work;
    Collision collision;
    Vec position;
    if (CheckRangeOut(task))
        return;
    task->display = FirePedestalDisplay;
    task->late = ObjectFire4DispDely;
    task->exec = FirePedestalUpdate;
    task->destroy = FirePedestalDestroy;
    collision = sand_ocean_stage_resources_collision_shapes_4;
    collision.z *= 1.f + task->work->scale.x;
    collision.x *= 1.f + task->work->scale.x;
    collision.y *= 1.f + task->work->scale.x;
    CCL_Init(task, &collision, 1, 4);
    position = work->position;
    position.y += 12.f * (1.f + task->work->scale.x);
    if (njDistanceP2P(&playertwp[0]->position, &position) < sand_ocean_fire_pedestal_sound_range)
        SE_CallV2_Timer(2, task, 1, (short)sand_ocean_fire_pedestal_signed_words, 15, &position);
    work->angles.x = work->angles.z = 0;
    task->frame = (int)(16.f * (0.000030517578125f * rand()));
}

void FirePedestalDestroy(Task *task)
{
}

void FirePedestalUpdate(Task *task)
/** Keeps a nearby fire pedestal in collision and cycles its flame animation. */
{
    if (CheckRangeOut( task ))
        return;
    CCL_Entry( task );
    if (++ task -> frame  >= 16)
         task -> frame  = 0;
}


void FirePedestalDisplay(Task *task)
{
    Work *work = task->work;
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angles.y);
    njSetTexture(sand_ocean_stage_texture_lists_8);
    DrawUniformScaledChunkModel(sand_ocean_stage_chunk_models_8, 1.f + task->work->scale.x);
    njPopMatrixEx();
}

void ObjectFire4DispDely(Task *task)
{
    Work *work = task->work;
    short *texture;
    Vec position;
    texture = &sand_ocean_stage_resources_chunk_models_1.material->texture;
    *texture = (*texture & 0xc000) | task->frame;
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angles.y);
    njScale(0, 1.f + task->work->scale.x, 1.f + task->work->scale.x, 1.f + task->work->scale.x);
    njTranslate(0, 0.f, 7.f, 0.f);
    njGetTranslation(0, &position);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&position);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xB00);
    njSetTexture(Stg21FireTextures);
    DrawUniformScaledChunkModel(&sand_ocean_stage_resources_chunk_models_1,
                                .5f * (1.f + task->work->scale.x));
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    njPopMatrixEx();
}

/* Original pool retains a trailing zero word after the half-scale scalar. */
const float stg21D_28_scalar_tail = 0.0f;
