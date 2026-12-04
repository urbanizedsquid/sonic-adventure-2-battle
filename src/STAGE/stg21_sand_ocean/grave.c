/** Sand Ocean grave whose proximity sensor can stop a player's lock-on. */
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
    char p[8];
    int angle[3];
    Vec pos;
    Vec scale;
} Work;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[24];
    Work *work;
} Task;
extern Collision sand_ocean_grave_mesh_collision_shapes[7];
extern char sand_ocean_grave_mesh_texture_list[];
extern char sand_ocean_grave_mesh_chunk_model[];
extern int CheckRangeOut(Task *);
extern void CCL_Init(Task *, Collision *, int, int);
extern void CCL_Entry(Task *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void DrawUniformScaledChunkModel(void *, float);
extern void njPopMatrixEx(void);
void ObjectGraveDest(Task *);
void ObjectGraveExec(Task *);
void ObjectGraveDisp(Task *);
void ObjectGrave(Task *t)
{
    Collision collision[7];
    int i;
    if (!CheckRangeOut(t)) {
        t->disp = ObjectGraveDisp;
        t->exec = ObjectGraveExec;
        t->dest = ObjectGraveDest;
        for (i = 0; i < 7; i++) {
            collision[i] = sand_ocean_grave_mesh_collision_shapes[i];
            collision[i].size.x *= 1.0f + t->work->scale.x;
            collision[i].size.y *= 1.0f + t->work->scale.x;
            collision[i].size.z *= 1.0f + t->work->scale.x;
            collision[i].center.x *= 1.0f + t->work->scale.x;
            collision[i].center.y *= 1.0f + t->work->scale.x;
            collision[i].center.z *= 1.0f + t->work->scale.x;
        }
        CCL_Init(t, collision, 7, 4);
    }
}

void ObjectGraveDest(Task *t)
{
}

void ObjectGraveExec(Task *t)
{
    if (!CheckRangeOut(t))
        CCL_Entry(t);
}

void ObjectGraveDisp(Task *t)
{
    Work *w = t->work;
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->angle[1]);
    njSetTexture(sand_ocean_grave_mesh_texture_list);
    DrawUniformScaledChunkModel(sand_ocean_grave_mesh_chunk_model, 1.0f + t->work->scale.x);
    njPopMatrixEx();
}

const float stg21_8_scalar_tail = 0.0f;
