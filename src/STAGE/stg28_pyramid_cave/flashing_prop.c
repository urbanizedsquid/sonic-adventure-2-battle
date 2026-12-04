typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    char prefix[8];
    int angles[3];
    Vec position;
    Vec scale;
} Work;
typedef struct {
    char prefix[52];
    Work *work;
} Task;
extern struct {
    char prefix[124];
    unsigned time;
} sa2GameState;
extern int pyramid_cave_movable_model_variants_signed_words;
extern void *pyramid_cave_movable_model_variants_texture_lists[];
extern void *pyramid_cave_movable_model_variants_chunk_model_table_1[];
extern void *pyramid_cave_movable_model_variants_chunk_model_table_2[];
extern float fabsf(float);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vec *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void DrawScaledChunkModel(void *, Vec *);
extern void njPopMatrixEx(void);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(int);
extern void OnControl3D(int);
extern void gjSetChunkBlendFlags(int);
extern void gjSetRenderControlMask(int, int);
extern void DrawStageChunkScaleColor(void *, unsigned, Vec *);
extern void __njColorBlendingMode(int, int);
extern void constant_material_set(float, float, float, float);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
#define GRAY(a) ((a)|(((a)<<8)|(((a)<<24)|((a)<<16))))
void DrawFlashingProp(Task *task)
{
    Work *work = task->work;
    Vec scale;
    int phase;
    unsigned color;
    unsigned char alpha;
    scale.x = scale.y = 1.0f + work->scale.x;
    scale.z = 1.0f;
    phase = sa2GameState.time % 60;
    if (phase < 5) {
        alpha = (unsigned char)(((float)phase / 4.0f) *
                                (float)pyramid_cave_movable_model_variants_signed_words);
        color = GRAY(alpha);
    } else {
        alpha = (unsigned char)(((float)(59 - phase) / 54.0f) *
                                (float)pyramid_cave_movable_model_variants_signed_words);
        color = GRAY(alpha);
    }
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angles[1]);
    njSetTexture(
        pyramid_cave_movable_model_variants_texture_lists[(int)fabsf(task->work->scale.z) % 2]);
    njPushMatrixEx();
    DrawScaledChunkModel(
        pyramid_cave_movable_model_variants_chunk_model_table_1[(int)fabsf(task->work->scale.z) %
                                                                2],
        &scale);
    njPopMatrixEx();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xb00);
    DrawStageChunkScaleColor(
        pyramid_cave_movable_model_variants_chunk_model_table_2[(int)fabsf(task->work->scale.z) %
                                                                2],
        color, &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
}
