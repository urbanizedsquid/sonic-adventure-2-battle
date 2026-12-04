#include "assets/CartD/start_finish_gate.inc"

#include <STAGE/kart/cart_race_records_gc.h>
#include <samt/sonic/task.h>
#include <MAIN/collision_query_records.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_geometry_local.h>
#include <MAIN/save_payload_gc.h>
#include <STAGE/kart/cart_track_buffers_gc.h>

s32 CartRaceStartSignedWord_01 =
ASSET_CartRaceStartSignedWord_01
;
char cart_start_exec_name[] = {
ASSET_cart_start_exec_name
};
s32 CartRaceStartSignedWord_02 =
ASSET_CartRaceStartSignedWord_02
;
char cart_start_goal_exec_name[] = {
ASSET_cart_start_goal_exec_name
};
char cart_cart_time_over_exec_name[17] = "CartTimeOverExec";

extern s32 cart_post_finish_frame_count;
extern s32 cart_race_counters_word_values;
CartRaceStateGC CartRaceStartCartRaceStateGc;
extern s32 CartLimousineSignedWordStorage;

void startExec(task *);
void startExec_Display(task *);
void InitCartStartTask(task *);
void startExec_Destroy(task *);
void startGoalExec(task *);
void startGoalExec_Display(task *);
void InitCartStartGoalTask(task *);
void startGoalExec_Destroy(task *);
void RestoreSavedStageTimer(void);

void CreateCartStartTask(void)
{
    task *tp = CreateElementalTask(2, 2, startExec, cart_start_exec_name);
    tp->disp = startExec_Display;
    tp->dest = startExec_Destroy;
    InitCartStartTask(tp);
}

void startExec(task *tp)
{
    DestroyTask(tp);
}


void startExec_Display(task *tp) { }

void InitCartStartTask(task *tp) { }

void startExec_Destroy(task *tp) { CartRaceStartSignedWord_01 = 0; }

void CreateCartStartGoalTask(void)
{
    task *tp = CreateElementalTask(2, 2, startGoalExec, cart_start_goal_exec_name);
    tp->disp = startGoalExec_Display;
    tp->dest = startGoalExec_Destroy;
    InitCartStartGoalTask(tp);
    CartRaceStartSignedWord_02 = 0;
    cart_race_counters_word_values = 0;
    CartLimousineSignedWordStorage = 0;
    CartRaceStartCartRaceStateGc.ticks = 0;
    CartRaceStartCartRaceStateGc.elapsed.minutes = 0;
    CartRaceStartCartRaceStateGc.elapsed.seconds = 0;
    CartRaceStartCartRaceStateGc.elapsed.centiseconds = 0;
    CartRaceStartCartRaceStateGc.remaining = 3600;
    CartRaceStartCartRaceStateGc.laps[0].minutes = -1;
    CartRaceStartCartRaceStateGc.laps[1].minutes = -1;
    CartRaceStartCartRaceStateGc.laps[2].minutes = -1;
    CartRaceStartCartRaceStateGc.secondLaps[0].minutes = -1;
    CartRaceStartCartRaceStateGc.secondLaps[1].minutes = -1;
    CartRaceStartCartRaceStateGc.secondLaps[2].minutes = -1;
    RestoreSavedStageTimer();
    cart_race_counters_word_values = 0;
    cart_post_finish_frame_count = 0;
}

void SubtractCartRaceTimes(Clock *result, Clock *end, Clock *begin)
{
    int begin_time = begin->seconds * 100 + begin->minutes * 6000 + begin->centiseconds;
    int end_time = end->seconds * 100 + end->minutes * 6000 + end->centiseconds;
    int difference = end_time - begin_time;
    result->minutes = (signed char)(difference / 6000);
    result->seconds = (signed char)((difference / 100) % 60);
    result->centiseconds = (signed char)(difference % 100);
}

extern CartStageStateGC course_gate_runtime_block_state;
extern CartRaceStateGC CartRaceStartCartRaceStateGc;
extern task *cart_driver_work_task_pointers[6];
extern s32 CartRaceStartSignedWord_01;
extern s32 CartRaceStartSignedWord_02;
extern s32 cart_race_results_active;
extern s32 cart_race_hud_hidden;
extern s32 CartLimousineSignedWordStorage;
extern s32 cart_race_finished;
extern s32 cart_race_counters_word_values;
extern s32 cart_post_finish_frame_count;
extern s32 cart_race_finish_flag_signed_word_storage;
extern int cart_track_gate_count;

void StopStageTimer(void);
void CreateStageResults(s32);
void RequestStageSubprogramState(s32);
void InsertKartTimeRecord(s32, s32, s32, s32);
s32 CheckCurrentSaveSnapshot(s32);
s32 SaveStoryProgressToCard(void);
void CreateCartGoalEffect(void);
void CreateCartResultTask(void);
int PlayCartVoiceCue(task *, int);
void SubtractCartRaceTimes(Clock *, Clock *, Clock *);
s32 CheckCartGateCrossing(task *, s32);
void DrawCartGatePlane(unsigned int, float, int);
void SortCartCourseIndices(const float *, int, int *);
BOOL CheckCameraTriangleContactPoint(const CollisionTriangleCacheRecord *, const NJS_POINT3 *, const NJS_LINE *);
void njDrawPolygon3D(NJS_POINT3COL *, s32, s32);

typedef struct CartLapPlayer {
    Clock laps[3];
    u8 unidentified09[3];
    task *racer;
} CartLapPlayer;

typedef struct CartLapRoster {
    Clock elapsed;
    Clock savedBest;
    u8 unidentified06[2];
    s32 ticks;
    s32 remaining;
    CartLapPlayer players[2];
} CartLapRoster;

size_assert(CartLapPlayer, 0x10);
size_assert(CartLapRoster, sizeof(CartRaceStateGC));
static_assert(offsetof(CartLapRoster, players[0].racer) == offsetof(CartRaceStateGC, firstTask));
static_assert(offsetof(CartLapRoster, players[1].racer) == offsetof(CartRaceStateGC, secondTask));

/** Tracks checkpoints, lap times and race order, then handles the finish and course record. */
void startGoalExec(task *tp)
{
    CartLapRoster *race;
    CartWorkGC *work;
    s32 racerIndex;
    s32 rankIndex;
    taskwk *twp;
    s32 oldSection;
    s32 count;
    int nextSection;
    s8 saveStatus;
    f32 scores[6];
    int order[6];
    s32 now;
    s32 best;
    s32 record;
    const CartWorkGC *players[2];
    NJS_VECTOR vectors[2];
    f32 length;
    f32 fraction;

    {
        for (racerIndex = 0; racerIndex < 2; ++racerIndex) {
            race = (CartLapRoster *)&CartRaceStartCartRaceStateGc;
            race->players[racerIndex].racer = cart_driver_work_task_pointers[racerIndex];
        }
        players[0] = (CartWorkGC *)race->players[0].racer->mwp;
        if (sa2GameState.TWO_PLAYER) {
            players[1] = (CartWorkGC *)race->players[1].racer->mwp;
        }
    }
    if (CartRaceStartSignedWord_02) {
        DestroyTask(tp);
        return;
    }

    if (CartLimousineSignedWordStorage) {
        StopStageTimer();
        ++cart_post_finish_frame_count;
        if (cart_post_finish_frame_count == 300) {
            CreateStageResults(0);
        }
        cart_race_hud_hidden = 1;
        sa2GameState.languageAndSystemBytes[6] = 1;
    } else if (cart_race_finished) {
        StopStageTimer();
        ++cart_post_finish_frame_count;
        if (cart_post_finish_frame_count == 300) {
            cart_race_hud_hidden = 1;
            if (sa2GameState.missionIndex != 1) {
                RequestStageSubprogramState(8);
            }
        } else if (cart_post_finish_frame_count == 200) {
            if (cart_race_results_active) {
                --cart_post_finish_frame_count;
            }
        } else if (cart_post_finish_frame_count == 60 && cart_driver_work_task_pointers[0] &&
                   ((CartWorkGC *)cart_driver_work_task_pointers[0]->mwp)->placeC0 == 1 &&
                   !sa2GameState.TWO_PLAYER) {
            if (course_gate_runtime_block_state.course == 5) {
                if (sa2GameState.playerStatus.menuControl.downloadedKartNormalRules != 1) {
                    record = CartAssetFilename.index;
                    now = CartRaceStartCartRaceStateGc.elapsed.seconds * 100 +
                          CartRaceStartCartRaceStateGc.elapsed.minutes * 6000 +
                          CartRaceStartCartRaceStateGc.elapsed.centiseconds;
                    best = workingSavePayload.progress.galleryTime[record].seconds * 100 +
                           workingSavePayload.progress.galleryTime[record].minutes * 6000 +
                           workingSavePayload.progress.galleryTime[record].centiseconds;
                    if (now < best) {
                        workingSavePayload.progress.galleryTime[record].minutes = CartRaceStartCartRaceStateGc.elapsed.minutes;
                        workingSavePayload.progress.galleryTime[record].seconds = CartRaceStartCartRaceStateGc.elapsed.seconds;
                        workingSavePayload.progress.galleryTime[record].centiseconds =
                            CartRaceStartCartRaceStateGc.elapsed.centiseconds;
                        saveStatus = (s8)CheckCurrentSaveSnapshot(0);
                        sa2GameState.cardState = saveStatus;
                        if (saveStatus == 0) {
                            SaveStoryProgressToCard();
                        }
                    }
                }
            } else if (course_gate_runtime_block_state.course >= 2) {
                workingSavePayload.records.kart[sa2GameState.playerStatus.menuControl.loadModeB0].win = 1;
                InsertKartTimeRecord(0, CartRaceStartCartRaceStateGc.elapsed.minutes, CartRaceStartCartRaceStateGc.elapsed.seconds,
                                     CartRaceStartCartRaceStateGc.elapsed.centiseconds);
                saveStatus = (s8)CheckCurrentSaveSnapshot(0);
                sa2GameState.cardState = saveStatus;
                if (saveStatus == 0) {
                    SaveStoryProgressToCard();
                }
            }
        }
        sa2GameState.languageAndSystemBytes[6] = 1;
    } else if (!sa2GameState.objectUpdatesSuspended || *(const s8 *)&sa2GameState.controllerAndMenuBytes[4]) {
        --CartRaceStartCartRaceStateGc.remaining;
    }

    if (!CartRaceStartSignedWord_01 && !cart_race_finished) {
        ++CartRaceStartCartRaceStateGc.ticks;
        if (CartRaceStartCartRaceStateGc.ticks > 0x10000000) {
            CartRaceStartCartRaceStateGc.ticks = 0x10000000;
        }
        CartRaceStartCartRaceStateGc.elapsed.minutes = (s8)(CartRaceStartCartRaceStateGc.ticks / 3600);
        CartRaceStartCartRaceStateGc.elapsed.seconds = (s8)((CartRaceStartCartRaceStateGc.ticks / 60) % 60);
        CartRaceStartCartRaceStateGc.elapsed.centiseconds = (s8)((CartRaceStartCartRaceStateGc.ticks % 60) * 100 / 60);
        if (course_gate_runtime_block_state.racing) {
            if (players[0]->lapC4 < 3) {
                CartRaceStartCartRaceStateGc.laps[players[0]->lapC4] = CartRaceStartCartRaceStateGc.elapsed;
            }
        } else {
            if (players[0]->maximumLapC8 < 3) {
                if (players[0]->maximumLapC8) {
                    if (players[0]->maximumLapC8 == 2) {
                        SubtractCartRaceTimes(&CartRaceStartCartRaceStateGc.laps[players[0]->maximumLapC8],
                                              &CartRaceStartCartRaceStateGc.elapsed, &CartRaceStartCartRaceStateGc.laps[0]);
                        SubtractCartRaceTimes(&CartRaceStartCartRaceStateGc.laps[players[0]->maximumLapC8],
                                              &CartRaceStartCartRaceStateGc.laps[players[0]->maximumLapC8],
                                              &CartRaceStartCartRaceStateGc.laps[1]);
                    } else {
                        SubtractCartRaceTimes(&CartRaceStartCartRaceStateGc.laps[players[0]->maximumLapC8],
                                              &CartRaceStartCartRaceStateGc.elapsed, &CartRaceStartCartRaceStateGc.laps[0]);
                    }
                } else {
                    CartRaceStartCartRaceStateGc.laps[players[0]->maximumLapC8] = CartRaceStartCartRaceStateGc.elapsed;
                }
            }
            if (sa2GameState.TWO_PLAYER && players[1]->maximumLapC8 < 3) {
                CartRaceStartCartRaceStateGc.secondLaps[players[1]->maximumLapC8] = CartRaceStartCartRaceStateGc.elapsed;
            }
        }
    }

    for (racerIndex = 0; racerIndex < 6; ++racerIndex) {
        if (!cart_driver_work_task_pointers[racerIndex]) {
            break;
        }
        twp = cart_driver_work_task_pointers[racerIndex]->twp;
        work = (CartWorkGC *)cart_driver_work_task_pointers[racerIndex]->mwp;
        oldSection = work->sectionBC;
        if (CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 1) % cart_track_gate_count)) {
            ++work->sectionBC;
            if (work->sectionBC >= cart_track_gate_count) {
                work->sectionBC = 0;
                ++work->lapC4;
            }
        } else if (CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 2) % cart_track_gate_count)) {
            work->sectionBC += 2;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 3) % cart_track_gate_count)) {
            work->sectionBC += 3;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (work->configuration.mode && CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 4) % cart_track_gate_count)) {
            work->sectionBC += 4;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (work->configuration.mode && CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 5) % cart_track_gate_count)) {
            work->sectionBC += 5;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (work->configuration.mode && CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 6) % cart_track_gate_count)) {
            work->sectionBC += 6;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (work->configuration.mode && CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 7) % cart_track_gate_count)) {
            work->sectionBC += 7;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (work->configuration.mode && CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 8) % cart_track_gate_count)) {
            work->sectionBC += 8;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (work->configuration.mode && CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection + 9) % cart_track_gate_count)) {
            work->sectionBC += 9;
            if (work->sectionBC >= cart_track_gate_count) {
                ++work->lapC4;
            }
        } else if (work->configuration.mode) {
            if (cart_race_finish_flag_signed_word_storage) {
                DrawCartGatePlane(0x8000FF00, twp->pos.y, (oldSection + 1 + cart_track_gate_count) % cart_track_gate_count);
                DrawCartGatePlane(0x800000FF, twp->pos.y, (oldSection + 2 + cart_track_gate_count) % cart_track_gate_count);
                DrawCartGatePlane(0x84400044, twp->pos.y, (oldSection + cart_track_gate_count) % cart_track_gate_count);
                DrawCartGatePlane(0x80FF0000, twp->pos.y, (oldSection - 1 + cart_track_gate_count) % cart_track_gate_count);
                DrawCartGatePlane(0x80008080, twp->pos.y, (oldSection - 2 + cart_track_gate_count) % cart_track_gate_count);
            }
            if (CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection - 1 + cart_track_gate_count) % cart_track_gate_count)) {
                work->sectionBC -= 2;
                if (work->sectionBC < 0) {
                    work->sectionBC += cart_track_gate_count;
                    if (course_gate_runtime_block_state.course == 0 || course_gate_runtime_block_state.course == 1) {
                        work->sectionBC = 0;
                    } else {
                        --work->lapC4;
                    }
                }
            } else if (CheckCartGateCrossing(cart_driver_work_task_pointers[racerIndex], (oldSection - 2 + cart_track_gate_count) % cart_track_gate_count)) {
                work->sectionBC -= 3;
                if (work->sectionBC < 0) {
                    work->sectionBC += cart_track_gate_count;
                    if (course_gate_runtime_block_state.course == 0 || course_gate_runtime_block_state.course == 1) {
                        work->sectionBC = 0;
                    } else {
                        --work->lapC4;
                    }
                }
            }
        }
        if (work->maximumLapC8 < work->lapC4) {
            work->maximumLapC8 = work->lapC4;
        }
    }
    if (cart_race_finished) {
        ++cart_race_counters_word_values;
        return;
    }

    cart_race_counters_word_values = 0;
    count = 0;
    for (racerIndex = 0; racerIndex < 6; ++racerIndex) {
        taskwk *position;

        if (!cart_driver_work_task_pointers[racerIndex]) {
            break;
        }
        ++count;
        position = cart_driver_work_task_pointers[racerIndex]->twp;
        work = (CartWorkGC *)cart_driver_work_task_pointers[racerIndex]->mwp;
        nextSection = work->sectionBC + 1;
        if (nextSection >= cart_track_gate_count) {
            nextSection = 0;
        }
        vectors[0].x = cart_track_storage_points[work->sectionBC][1].x - cart_track_storage_points[nextSection][1].x;
        vectors[0].y = 0.0f;
        vectors[0].z = cart_track_storage_points[work->sectionBC][1].y - cart_track_storage_points[nextSection][1].y;
        vectors[1].x = position->pos.x - cart_track_storage_points[nextSection][1].x;
        vectors[1].y = 0.0f;
        vectors[1].z = position->pos.z - cart_track_storage_points[nextSection][1].y;
        length = njScalor(&vectors[0]);
        fraction = 100.0f - 100.0f * njScalor(&vectors[1]) / length;
        if (fraction < 0.0f) {
            fraction = 0.0f;
        }
        scores[racerIndex] = fraction + (f32)((work->lapC4 + 10) * 1000000 + work->sectionBC * 1000);
    }

    // Order racers by lap and gate, using distance to the next gate to break ties.
    SortCartCourseIndices(scores, racerIndex, order);
    for (rankIndex = 0; rankIndex < count; ++rankIndex) {
        CartWorkGC *ranked;
        s32 lastPlace;

        ranked = (CartWorkGC *)cart_driver_work_task_pointers[order[rankIndex]]->mwp;
        lastPlace = ranked->placeC0;
        ranked->placeC0 = count - rankIndex;
        if (!CartRaceStartSignedWord_01 && !cart_race_finished && ranked->configuration.mode) {
            if (lastPlace != 1 && ranked->placeC0 == 1) {
                ranked->firstPlaceTimer298 = 0;
            } else if (lastPlace == 1 && ranked->placeC0 == 1) {
                ++ranked->firstPlaceTimer298;
                if (ranked->firstPlaceTimer298 == 15 && sa2GameState.stageFrameCount > 700 && ranked->rankSpeechTimer2A0 > 300) {
                    PlayCartVoiceCue(cart_driver_work_task_pointers[order[rankIndex]], 1);
                    ranked->rankSpeechTimer2A0 = 0;
                }
            } else if (lastPlace != 6 && ranked->placeC0 == 6) {
                ranked->lastPlaceTimer29C = 0;
            } else if (lastPlace == 6 && ranked->placeC0 == 6) {
                ++ranked->lastPlaceTimer29C;
                if (ranked->lastPlaceTimer29C == 15 && sa2GameState.stageFrameCount > 700 && ranked->rankSpeechTimer2A0 > 300) {
                    PlayCartVoiceCue(cart_driver_work_task_pointers[order[rankIndex]], 2);
                    ranked->rankSpeechTimer2A0 = 0;
                }
            }
        }
        ++ranked->rankSpeechTimer2A0;
        if (ranked->lapC4 >= 3) {
            if (sa2GameState.TWO_PLAYER) {
                if (ranked->configuration.mode) {
                    cart_race_finished = 1;
                    CreateCartGoalEffect();
                    CreateCartResultTask();
                    PlayCartVoiceCue(cart_driver_work_task_pointers[order[rankIndex]], 0);
                }
            } else {
                cart_race_finished = 1;
                CreateCartGoalEffect();
                PlayCartVoiceCue(cart_driver_work_task_pointers[order[rankIndex]], 0);
            }
        }
    }
}

void startGoalExec_Display(task *tp) { }

void InitCartStartGoalTask(task *tp) { }



void startGoalExec_Destroy(task *tp) {}


int GetCartLeadingLap(void)
{
    int maximum = -1;
    task **cursor = cart_driver_work_task_pointers;
    int index;

    for (index = 0; index < 6; ++index, ++cursor) {
        CartWorkGC *racer = (CartWorkGC *)(*cursor)->mwp;
        int lap = racer->lapC4;
        if (maximum < lap) {
            maximum = lap;
        }
    }
    return maximum;
}

s32 CheckCartGateCrossing(task *tp, s32 section)
{
    u8 pad[32]; // stack padding
    CartWorkGC *movement;
    taskwk *work;
    NJS_LINE lines[2];
    CollisionTriangleCacheRecord triangle;
    NJS_POINT3 crossing;
    NJS_PLANE plane;

    work = tp->twp;
    if ((movement = (CartWorkGC *)tp->mwp) == NULL) {
        return 0;
    }
    lines[0].px = cart_track_storage_points[section][0].x;
    lines[0].py = 0.0f;
    lines[0].pz = cart_track_storage_points[section][0].y;
    lines[0].vx = cart_track_storage_points[section][3].x - cart_track_storage_points[section][0].x;
    lines[0].vy = 0.0f;
    lines[0].vz = cart_track_storage_points[section][3].y - cart_track_storage_points[section][0].y;
    lines[1].px = work->pos.x;
    lines[1].py = 0.0f;
    lines[1].pz = work->pos.z;
    lines[1].vx = movement->previous.pos.x - work->pos.x;
    lines[1].vy = 0.0f;
    lines[1].vz = movement->previous.pos.z - work->pos.z;
    if (lines[1].vx == 0.0f && lines[1].vz == 0.0f) {
        return 0;
    }
    triangle.vertex[0].x = cart_track_storage_points[section][0].x - 3.0f * lines[0].vx;
    triangle.vertex[0].y = -20.0f;
    triangle.vertex[0].z = cart_track_storage_points[section][0].y - 3.0f * lines[0].vz;
    triangle.vertex[1].x = 3.0f * lines[0].vx + cart_track_storage_points[section][3].x;
    triangle.vertex[1].y = -20.0f;
    triangle.vertex[1].z = 3.0f * lines[0].vz + cart_track_storage_points[section][3].y;
    triangle.vertex[2].x = cart_track_storage_points[section][2].x;
    triangle.vertex[2].y = 150.0f;
    triangle.vertex[2].z = cart_track_storage_points[section][2].y;
    plane.px = triangle.vertex[0].x;
    plane.py = triangle.vertex[0].y;
    plane.pz = triangle.vertex[0].z;
    njGetPlaneNormal(triangle.vertex, (NJS_VECTOR *)&plane.vx);
    njDistanceL2PL(&lines[1], &plane, &crossing);
    njUnitVector((NJS_VECTOR *)&plane.vx);
    return CheckCameraTriangleContactPoint(&triangle, &crossing, &lines[1]);
}

void DrawCartGatePlane(unsigned int color, float height, int trackIndex)
{
    NJS_POINT3COL polygon;
    NJS_POINT3 positions[4];
    NJS_COLOR colors[4];
    NJS_POINT2 *edges;

    polygon.p = positions;
    polygon.col = colors;
    polygon.tex = 0;
    polygon.num = 4;
    edges = cart_track_storage_points[trackIndex];
    positions[0].x = edges[0].x;
    positions[0].y = height - 20.0f;
    positions[0].z = edges[0].y;
    positions[3].x = edges[3].x;
    positions[3].y = height - 20.0f;
    positions[3].z = edges[3].y;
    positions[1] = positions[0];
    positions[2] = positions[3];
    positions[1].y += 50.0f;
    positions[2].y += 50.0f;
    {
        int i;
        for (i = 0; i < 4; ++i) {
            colors[i].color = color;
        }
    }
    njDrawPolygon3D(&polygon, 4, 0x60);
}
