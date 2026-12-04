/** A scaled Sand Ocean fire hazard with its own collision and flame model. */
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    char p[8];
    Vec center;
    Vec size;
    int tail[4];
} Collision;
typedef struct {
    Collision first;
    Collision second;
} ColliderPair;
typedef struct {
    char p[8];
    int angle[3];
    Vec pos;
    Vec scale;
} Work;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *),
        (*late)(struct Task *);
    char q[20];
    Work *work;
    char r[20];
    int frame;
} Task;
typedef struct {
    char p[14];
    short flags;
} Mesh;
typedef struct {
    int flags;
    Mesh *model;
} Object;
extern ColliderPair sand_ocean_stage_resources_collision_shapes_3;
extern Work *playertwp[];
extern char sand_ocean_stage_texture_lists_7[];
extern char sand_ocean_stage_chunk_models_7[];
extern char Stg21FireTextures[];
extern Object sand_ocean_stage_resources_chunk_models_1;
extern int sand_ocean_o_fire3_signed_words;
extern float sand_ocean_tall_flame_sound_range;
extern int CheckRangeOut(Task *);
extern int rand(void);
extern float njDistanceP2P(Vec *, Vec *);
extern void CCL_Init(Task *, ColliderPair *, int, int);
extern void CCL_Entry(Task *);
extern void SE_CallV2_Timer(int, Task *, int, short, int, Vec *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void DrawUniformScaledChunkModel(void *, float);
extern void njPopMatrixEx(void);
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
void ObjectFire3Destroy(Task *);
void ObjectFire3Update(Task *);
void ObjectFire3Display(Task *);
void ObjectFire3DispDely(Task *);
void ObjectFire3(Task *t)
{
    Work *w = t->work;
    ColliderPair collision;
    if (!CheckRangeOut(t)) {
        t->disp = ObjectFire3Display;
        t->late = ObjectFire3DispDely;
        t->exec = ObjectFire3Update;
        t->dest = ObjectFire3Destroy;
        collision.first = sand_ocean_stage_resources_collision_shapes_3.first;
        collision.second = sand_ocean_stage_resources_collision_shapes_3.second;
        collision.first.size.x *= 1.0f + t->work->scale.x;
        collision.first.center.y *= 1.0f + t->work->scale.x;
        collision.second.size.x *= 1.0f + t->work->scale.x;
        collision.second.size.y *= 1.0f + t->work->scale.x;
        collision.second.center.y *= 1.0f + t->work->scale.x;
        CCL_Init(t, &collision, 2, 4);
        w->angle[0] = w->angle[2] = 0;
        t->frame = (int)(16.0f * ((1.0f / 32768.0f) * (float)rand()));
    }
}

void ObjectFire3Destroy(Task *t)
{
}

/** Updates the flame loop and places its sound at the scaled top of the fire. */
void ObjectFire3Update(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        Vec p;
        CCL_Entry(t);
        p = w->pos;
        p.y += 40.0f * (1.0f + t->work->scale.x);
        if (njDistanceP2P(&playertwp[0]->pos, &p) < sand_ocean_tall_flame_sound_range)
            SE_CallV2_Timer(2, t, 1, (short)sand_ocean_o_fire3_signed_words, 15, &p);
        if (++t->frame >= 16)
            t->frame = 0;
    }
}

void ObjectFire3Display(Task *t)
{
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->angle[1]);
    njSetTexture(sand_ocean_stage_texture_lists_7);
    DrawUniformScaledChunkModel(sand_ocean_stage_chunk_models_7, 1.0f + t->work->scale.x);
    njPopMatrixEx();
}

void ObjectFire3DispDely(Task *t)
{
    Work *w = t->work;
    short *texture = &sand_ocean_stage_resources_chunk_models_1.model->flags;
    Vec p;
    *texture = (*texture & 0xC000) | t->frame;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->angle[1]);
    {
        float scale = 1.0f + t->work->scale.x;
        njScale(0, scale, scale, scale);
    }
    njTranslate(0, 0.0f, 35.0f, 0.0f);
    njGetTranslation(0, &p);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&p);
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
                                0.5f * (1.0f + t->work->scale.x));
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
