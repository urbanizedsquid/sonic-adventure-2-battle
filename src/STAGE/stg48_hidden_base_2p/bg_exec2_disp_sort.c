#include "assets/stg48D/bg_exec2_disp_sort.inc"

typedef struct Task Task;
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    float value;
    float reserved;
} FloatRecord;
extern struct { char unknown[61]; signed char visibility; char stageFramePrefix[62]; unsigned int frame; } sa2GameState;
extern int CurrentCameraNumber;
extern const float HiddenBase2pSceneFloatConstant_03;
extern const float HiddenBase2pSceneFloatConstant_04;
extern const FloatRecord HiddenBase2pSceneFloatRecord;
extern const char hidden_base_2p_ninja_texture_list_05[];
extern const char hidden_base_2p_ninja_texture_list_04[];
extern const char hidden_base_2p_ninja_model_03[];
extern const void *stg48_bg_exec2_disp_sort_pointer_table[60];
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslate(void *, float, float, float);
extern void njGetTranslation(void *, Vec *);
extern void njUnitMatrix(void *);
extern void njTranslateEx(const Vec *);
extern void njSetTexture(const void *);
extern void njCnkDrawDirectModel(const void *);
/** Steps the animated backdrop at half speed and draws it only in active views. */
void BgExec2DispSort(Task *task) {
    Vec position;
    if ((sa2GameState.visibility == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.visibility == 2 && CurrentCameraNumber == 1) ||
       sa2GameState.visibility == 3) return;
    njPushMatrixEx();
    njTranslate(0, HiddenBase2pSceneFloatConstant_03, HiddenBase2pSceneFloatConstant_04, HiddenBase2pSceneFloatRecord.value);
    njGetTranslation(0, &position);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&position);
    njSetTexture(hidden_base_2p_ninja_texture_list_05);
    njCnkDrawDirectModel(stg48_bg_exec2_disp_sort_pointer_table[(sa2GameState.frame / 2) % 60]);
    njPopMatrixEx();
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(hidden_base_2p_ninja_texture_list_04);
    njCnkDrawDirectModel(hidden_base_2p_ninja_model_03);
    njPopMatrixEx();
}

const float HiddenBase2pSceneFloatConstant_03 =
ASSET_HiddenBase2pSceneFloatConstant_03
;
const float HiddenBase2pSceneFloatConstant_04 =
ASSET_HiddenBase2pSceneFloatConstant_04
;
const FloatRecord HiddenBase2pSceneFloatRecord = {
ASSET_HiddenBase2pSceneFloatRecord
};
