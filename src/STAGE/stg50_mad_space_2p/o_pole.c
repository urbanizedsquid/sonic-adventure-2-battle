/* Draw the base and two neighboring positions of the four-step triangle
   animation, fading the second model as the twenty-one-frame interval advances. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    unsigned char prefix[8];
    int angle[3];
    Vector position;
    Vector scale;
} Work;
typedef struct Task {
    unsigned char prefix[0x34];
    Work *work;
} Task;
typedef struct Model Model;
struct Model {
    unsigned int flags;
    void *mesh;
    Vector position;
    int angle[3];
    Vector scale;
    Model *child;
};
typedef struct GameState {
    unsigned char prefix[0x7c];
    unsigned int frames;
} GameState;
extern GameState sa2GameState;
extern Model mad_space_2p_early_scenery_panel_models_object_02;
extern unsigned char mad_space_2p_pso_textured_model_texture_list_04[];
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateZ(void *, int);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void late_DrawModel(void *);
extern void njTranslate(void *, float, float, float);
extern void njPopMatrixEx(void);
extern void late_DrawModelColor(void *, void *);
extern void *InterpolatePackedColors(int, int, float);
/** Crossfades adjacent positions of the pole's lit segment so the light appears to travel along it. */
void ObjectPoleDisp(Task *task) {
    Model *child;
    Work *work = task->work;
    Model *model;
    int within;
    int current;
    int next;
    float fade;
    njSetTexture(mad_space_2p_pso_textured_model_texture_list_04);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateZ(0, work->angle[2]);
    njRotateX(0, work->angle[0]);
    njRotateY(0, work->angle[1]);
    model = &mad_space_2p_early_scenery_panel_models_object_02;
    late_DrawModel(model->mesh);
    within = sa2GameState.frames % 21u;
    current = (sa2GameState.frames / 21u) % 4u;
    next = (current + 1) % 4;
    if (current >= 3) current = 4 - current;
    if (next >= 3) next = 4 - next;
    fade = 2.0f * (0.5f - (float)within / 21.0f);
    if (fade < 0.0f) fade = 0.0f;
    { child = model->child;
        njPushMatrixEx();
        njTranslate(0, 0.0f, 10.0f * (0.35f * (float)next) + child->position.y, 0.0f);
        late_DrawModel(child->mesh);
        njPopMatrixEx();
        njTranslate(0, 0.0f, 10.0f * (0.35f * (float)current) + child->position.y, 0.0f);
        late_DrawModelColor(child->mesh, InterpolatePackedColors(0, -1, fade));
        njPopMatrixEx();
    }
}
