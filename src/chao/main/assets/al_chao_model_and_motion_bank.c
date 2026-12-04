/* Chao character models, garden objects, race props, and animation clips. */
#include "assets/ChaoMain/al_chao_models.inc"

#include <include/chao/shared/alo_ball_models.h>
#include "samt/core.h"

#include "sa2b_types.h"

#include "samt/ninja/njchunk.h"

#include "samt/ninja/njmotion.h"

#include <stddef.h>
#include <include/chao/shared/al_chao_character_models.h>
#include <include/chao/shared/al_chao_evolution_models.h>
#include <include/chao/shared/al_chao_head_item_models.h>
#include <include/chao/shared/al_chao_motion_clips.h>
#include <include/chao/shared/al_garden_horse_models.h>
#include <include/chao/shared/al_race_omochao_models.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[3];
    Uint32 end;
} CnkNormalStream3;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[89];
    Uint32 end;
} CnkNormalStream89;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} SceneCnkNormalStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[75];
    Uint32 end;
} CnkNormalStream75;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[53];
    Uint32 end;
} CnkNormalStream53;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[81];
    Uint32 end;
} CnkNormalStream81;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[29];
    Uint32 end;
} CnkNormalStream29;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[94];
    Uint32 end;
} CnkNormalStream94;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[95];
    Uint32 end;
} CnkNormalStream95;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[114];
    Uint32 end;
} CnkNormalStream114;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[65];
    Uint32 end;
} CnkNormalStream65;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[105];
    Uint32 end;
} CnkNormalStream105;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[135];
    Uint32 end;
} CnkNormalStream135;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[90];
    Uint32 end;
} CnkNormalStream90;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[120];
    Uint32 end;
} CnkNormalStream120;
typedef char CnkNormalVertexLayout[(

    sizeof(CnkNormalVertex) == 24 &&

    offsetof(CnkNormalVertex, position) == 0 &&

    offsetof(CnkNormalVertex, normal) == 12

) ? 1 : -1];
typedef char CnkNormalStream15Layout[(

    sizeof(CnkNormalStream15) == 372 &&

    offsetof(CnkNormalStream15, header) == 0 &&

    offsetof(CnkNormalStream15, range) == 4 &&

    offsetof(CnkNormalStream15, vertices) == 8 &&

    offsetof(CnkNormalStream15, end) == 368

) ? 1 : -1];
typedef char CnkNormalStream18Layout[(

    sizeof(CnkNormalStream18) == 444 &&

    offsetof(CnkNormalStream18, header) == 0 &&

    offsetof(CnkNormalStream18, range) == 4 &&

    offsetof(CnkNormalStream18, vertices) == 8 &&

    offsetof(CnkNormalStream18, end) == 440

) ? 1 : -1];
typedef char CnkNormalStream27Layout[(

    sizeof(CnkNormalStream27) == 660 &&

    offsetof(CnkNormalStream27, header) == 0 &&

    offsetof(CnkNormalStream27, range) == 4 &&

    offsetof(CnkNormalStream27, vertices) == 8 &&

    offsetof(CnkNormalStream27, end) == 656

) ? 1 : -1];
typedef char CnkNormalStream33Layout[(

    sizeof(CnkNormalStream33) == 804 &&

    offsetof(CnkNormalStream33, header) == 0 &&

    offsetof(CnkNormalStream33, range) == 4 &&

    offsetof(CnkNormalStream33, vertices) == 8 &&

    offsetof(CnkNormalStream33, end) == 800

) ? 1 : -1];
typedef char CnkNormalStream79Layout[(

    sizeof(CnkNormalStream79) == 1908 &&

    offsetof(CnkNormalStream79, header) == 0 &&

    offsetof(CnkNormalStream79, range) == 4 &&

    offsetof(CnkNormalStream79, vertices) == 8 &&

    offsetof(CnkNormalStream79, end) == 1904

) ? 1 : -1];
typedef char CnkNormalStream22Layout[(

    sizeof(CnkNormalStream22) == 540 &&

    offsetof(CnkNormalStream22, header) == 0 &&

    offsetof(CnkNormalStream22, range) == 4 &&

    offsetof(CnkNormalStream22, vertices) == 8 &&

    offsetof(CnkNormalStream22, end) == 536

) ? 1 : -1];
typedef char CnkNormalStream24Layout[(

    sizeof(CnkNormalStream24) == 588 &&

    offsetof(CnkNormalStream24, header) == 0 &&

    offsetof(CnkNormalStream24, range) == 4 &&

    offsetof(CnkNormalStream24, vertices) == 8 &&

    offsetof(CnkNormalStream24, end) == 584

) ? 1 : -1];
typedef char CnkNormalStream20Layout[(

    sizeof(CnkNormalStream20) == 492 &&

    offsetof(CnkNormalStream20, header) == 0 &&

    offsetof(CnkNormalStream20, range) == 4 &&

    offsetof(CnkNormalStream20, vertices) == 8 &&

    offsetof(CnkNormalStream20, end) == 488

) ? 1 : -1];
typedef char CnkNormalStream32Layout[(

    sizeof(CnkNormalStream32) == 780 &&

    offsetof(CnkNormalStream32, header) == 0 &&

    offsetof(CnkNormalStream32, range) == 4 &&

    offsetof(CnkNormalStream32, vertices) == 8 &&

    offsetof(CnkNormalStream32, end) == 776

) ? 1 : -1];
typedef char CnkNormalStream3Layout[(

    sizeof(CnkNormalStream3) == 84 &&

    offsetof(CnkNormalStream3, header) == 0 &&

    offsetof(CnkNormalStream3, range) == 4 &&

    offsetof(CnkNormalStream3, vertices) == 8 &&

    offsetof(CnkNormalStream3, end) == 80

) ? 1 : -1];
typedef char CnkNormalStream26Layout[(

    sizeof(CnkNormalStream26) == 636 &&

    offsetof(CnkNormalStream26, header) == 0 &&

    offsetof(CnkNormalStream26, range) == 4 &&

    offsetof(CnkNormalStream26, vertices) == 8 &&

    offsetof(CnkNormalStream26, end) == 632

) ? 1 : -1];
typedef char CnkNormalStream77Layout[(

    sizeof(CnkNormalStream77) == 1860 &&

    offsetof(CnkNormalStream77, header) == 0 &&

    offsetof(CnkNormalStream77, range) == 4 &&

    offsetof(CnkNormalStream77, vertices) == 8 &&

    offsetof(CnkNormalStream77, end) == 1856

) ? 1 : -1];
typedef char CnkNormalStream11Layout[(

    sizeof(CnkNormalStream11) == 276 &&

    offsetof(CnkNormalStream11, header) == 0 &&

    offsetof(CnkNormalStream11, range) == 4 &&

    offsetof(CnkNormalStream11, vertices) == 8 &&

    offsetof(CnkNormalStream11, end) == 272

) ? 1 : -1];
typedef char CnkNormalStream23Layout[(

    sizeof(CnkNormalStream23) == 564 &&

    offsetof(CnkNormalStream23, header) == 0 &&

    offsetof(CnkNormalStream23, range) == 4 &&

    offsetof(CnkNormalStream23, vertices) == 8 &&

    offsetof(CnkNormalStream23, end) == 560

) ? 1 : -1];
typedef char CnkNormalStream21Layout[(

    sizeof(CnkNormalStream21) == 516 &&

    offsetof(CnkNormalStream21, header) == 0 &&

    offsetof(CnkNormalStream21, range) == 4 &&

    offsetof(CnkNormalStream21, vertices) == 8 &&

    offsetof(CnkNormalStream21, end) == 512

) ? 1 : -1];
typedef char CnkNormalStream13Layout[(

    sizeof(CnkNormalStream13) == 324 &&

    offsetof(CnkNormalStream13, header) == 0 &&

    offsetof(CnkNormalStream13, range) == 4 &&

    offsetof(CnkNormalStream13, vertices) == 8 &&

    offsetof(CnkNormalStream13, end) == 320

) ? 1 : -1];
typedef char CnkNormalStream17Layout[(

    sizeof(CnkNormalStream17) == 420 &&

    offsetof(CnkNormalStream17, header) == 0 &&

    offsetof(CnkNormalStream17, range) == 4 &&

    offsetof(CnkNormalStream17, vertices) == 8 &&

    offsetof(CnkNormalStream17, end) == 416

) ? 1 : -1];
typedef char CnkNormalStream89Layout[(

    sizeof(CnkNormalStream89) == 2148 &&

    offsetof(CnkNormalStream89, header) == 0 &&

    offsetof(CnkNormalStream89, range) == 4 &&

    offsetof(CnkNormalStream89, vertices) == 8 &&

    offsetof(CnkNormalStream89, end) == 2144

) ? 1 : -1];
typedef char CnkNormalStream10Layout[(

    sizeof(CnkNormalStream10) == 252 &&

    offsetof(CnkNormalStream10, header) == 0 &&

    offsetof(CnkNormalStream10, range) == 4 &&

    offsetof(CnkNormalStream10, vertices) == 8 &&

    offsetof(CnkNormalStream10, end) == 248

) ? 1 : -1];
typedef char CnkNormalStream12Layout[(

    sizeof(SceneCnkNormalStream12) == 300 &&

    offsetof(SceneCnkNormalStream12, header) == 0 &&

    offsetof(SceneCnkNormalStream12, range) == 4 &&

    offsetof(SceneCnkNormalStream12, vertices) == 8 &&

    offsetof(SceneCnkNormalStream12, end) == 296

) ? 1 : -1];
typedef char CnkNormalStream82Layout[(

    sizeof(CnkNormalStream82) == 1980 &&

    offsetof(CnkNormalStream82, header) == 0 &&

    offsetof(CnkNormalStream82, range) == 4 &&

    offsetof(CnkNormalStream82, vertices) == 8 &&

    offsetof(CnkNormalStream82, end) == 1976

) ? 1 : -1];
typedef char CnkNormalStream34Layout[(

    sizeof(CnkNormalStream34) == 828 &&

    offsetof(CnkNormalStream34, header) == 0 &&

    offsetof(CnkNormalStream34, range) == 4 &&

    offsetof(CnkNormalStream34, vertices) == 8 &&

    offsetof(CnkNormalStream34, end) == 824

) ? 1 : -1];
typedef char CnkNormalStream14Layout[(

    sizeof(CnkNormalStream14) == 348 &&

    offsetof(CnkNormalStream14, header) == 0 &&

    offsetof(CnkNormalStream14, range) == 4 &&

    offsetof(CnkNormalStream14, vertices) == 8 &&

    offsetof(CnkNormalStream14, end) == 344

) ? 1 : -1];
typedef char CnkNormalStream75Layout[(

    sizeof(CnkNormalStream75) == 1812 &&

    offsetof(CnkNormalStream75, header) == 0 &&

    offsetof(CnkNormalStream75, range) == 4 &&

    offsetof(CnkNormalStream75, vertices) == 8 &&

    offsetof(CnkNormalStream75, end) == 1808

) ? 1 : -1];
typedef char CnkNormalStream25Layout[(

    sizeof(CnkNormalStream25) == 612 &&

    offsetof(CnkNormalStream25, header) == 0 &&

    offsetof(CnkNormalStream25, range) == 4 &&

    offsetof(CnkNormalStream25, vertices) == 8 &&

    offsetof(CnkNormalStream25, end) == 608

) ? 1 : -1];
typedef char CnkNormalStream53Layout[(

    sizeof(CnkNormalStream53) == 1284 &&

    offsetof(CnkNormalStream53, header) == 0 &&

    offsetof(CnkNormalStream53, range) == 4 &&

    offsetof(CnkNormalStream53, vertices) == 8 &&

    offsetof(CnkNormalStream53, end) == 1280

) ? 1 : -1];
typedef char CnkNormalStream30Layout[(

    sizeof(CnkNormalStream30) == 732 &&

    offsetof(CnkNormalStream30, header) == 0 &&

    offsetof(CnkNormalStream30, range) == 4 &&

    offsetof(CnkNormalStream30, vertices) == 8 &&

    offsetof(CnkNormalStream30, end) == 728

) ? 1 : -1];
typedef char CnkNormalStream81Layout[(

    sizeof(CnkNormalStream81) == 1956 &&

    offsetof(CnkNormalStream81, header) == 0 &&

    offsetof(CnkNormalStream81, range) == 4 &&

    offsetof(CnkNormalStream81, vertices) == 8 &&

    offsetof(CnkNormalStream81, end) == 1952

) ? 1 : -1];
typedef char CnkNormalStream83Layout[(

    sizeof(CnkNormalStream83) == 2004 &&

    offsetof(CnkNormalStream83, header) == 0 &&

    offsetof(CnkNormalStream83, range) == 4 &&

    offsetof(CnkNormalStream83, vertices) == 8 &&

    offsetof(CnkNormalStream83, end) == 2000

) ? 1 : -1];
typedef char CnkNormalStream31Layout[(

    sizeof(CnkNormalStream31) == 756 &&

    offsetof(CnkNormalStream31, header) == 0 &&

    offsetof(CnkNormalStream31, range) == 4 &&

    offsetof(CnkNormalStream31, vertices) == 8 &&

    offsetof(CnkNormalStream31, end) == 752

) ? 1 : -1];
typedef char CnkNormalStream76Layout[(

    sizeof(CnkNormalStream76) == 1836 &&

    offsetof(CnkNormalStream76, header) == 0 &&

    offsetof(CnkNormalStream76, range) == 4 &&

    offsetof(CnkNormalStream76, vertices) == 8 &&

    offsetof(CnkNormalStream76, end) == 1832

) ? 1 : -1];
typedef char CnkNormalStream29Layout[(

    sizeof(CnkNormalStream29) == 708 &&

    offsetof(CnkNormalStream29, header) == 0 &&

    offsetof(CnkNormalStream29, range) == 4 &&

    offsetof(CnkNormalStream29, vertices) == 8 &&

    offsetof(CnkNormalStream29, end) == 704

) ? 1 : -1];
typedef char CnkNormalStream94Layout[(

    sizeof(CnkNormalStream94) == 2268 &&

    offsetof(CnkNormalStream94, header) == 0 &&

    offsetof(CnkNormalStream94, range) == 4 &&

    offsetof(CnkNormalStream94, vertices) == 8 &&

    offsetof(CnkNormalStream94, end) == 2264

) ? 1 : -1];
typedef char CnkNormalStream16Layout[(

    sizeof(CnkNormalStream16) == 396 &&

    offsetof(CnkNormalStream16, header) == 0 &&

    offsetof(CnkNormalStream16, range) == 4 &&

    offsetof(CnkNormalStream16, vertices) == 8 &&

    offsetof(CnkNormalStream16, end) == 392

) ? 1 : -1];
typedef char CnkNormalStream9Layout[(

    sizeof(CnkNormalStream9) == 228 &&

    offsetof(CnkNormalStream9, header) == 0 &&

    offsetof(CnkNormalStream9, range) == 4 &&

    offsetof(CnkNormalStream9, vertices) == 8 &&

    offsetof(CnkNormalStream9, end) == 224

) ? 1 : -1];
typedef char CnkNormalStream95Layout[(

    sizeof(CnkNormalStream95) == 2292 &&

    offsetof(CnkNormalStream95, header) == 0 &&

    offsetof(CnkNormalStream95, range) == 4 &&

    offsetof(CnkNormalStream95, vertices) == 8 &&

    offsetof(CnkNormalStream95, end) == 2288

) ? 1 : -1];
typedef char CnkNormalStream84Layout[(

    sizeof(CnkNormalStream84) == 2028 &&

    offsetof(CnkNormalStream84, header) == 0 &&

    offsetof(CnkNormalStream84, range) == 4 &&

    offsetof(CnkNormalStream84, vertices) == 8 &&

    offsetof(CnkNormalStream84, end) == 2024

) ? 1 : -1];
typedef char CnkNormalStream114Layout[(

    sizeof(CnkNormalStream114) == 2748 &&

    offsetof(CnkNormalStream114, header) == 0 &&

    offsetof(CnkNormalStream114, range) == 4 &&

    offsetof(CnkNormalStream114, vertices) == 8 &&

    offsetof(CnkNormalStream114, end) == 2744

) ? 1 : -1];
typedef char CnkNormalStream65Layout[(

    sizeof(CnkNormalStream65) == 1572 &&

    offsetof(CnkNormalStream65, header) == 0 &&

    offsetof(CnkNormalStream65, range) == 4 &&

    offsetof(CnkNormalStream65, vertices) == 8 &&

    offsetof(CnkNormalStream65, end) == 1568

) ? 1 : -1];
typedef char CnkNormalStream105Layout[(

    sizeof(CnkNormalStream105) == 2532 &&

    offsetof(CnkNormalStream105, header) == 0 &&

    offsetof(CnkNormalStream105, range) == 4 &&

    offsetof(CnkNormalStream105, vertices) == 8 &&

    offsetof(CnkNormalStream105, end) == 2528

) ? 1 : -1];
typedef char CnkNormalStream38Layout[(

    sizeof(CnkNormalStream38) == 924 &&

    offsetof(CnkNormalStream38, header) == 0 &&

    offsetof(CnkNormalStream38, range) == 4 &&

    offsetof(CnkNormalStream38, vertices) == 8 &&

    offsetof(CnkNormalStream38, end) == 920

) ? 1 : -1];
typedef char CnkNormalStream135Layout[(

    sizeof(CnkNormalStream135) == 3252 &&

    offsetof(CnkNormalStream135, header) == 0 &&

    offsetof(CnkNormalStream135, range) == 4 &&

    offsetof(CnkNormalStream135, vertices) == 8 &&

    offsetof(CnkNormalStream135, end) == 3248

) ? 1 : -1];
typedef char CnkNormalStream40Layout[(

    sizeof(CnkNormalStream40) == 972 &&

    offsetof(CnkNormalStream40, header) == 0 &&

    offsetof(CnkNormalStream40, range) == 4 &&

    offsetof(CnkNormalStream40, vertices) == 8 &&

    offsetof(CnkNormalStream40, end) == 968

) ? 1 : -1];
typedef char CnkNormalStream90Layout[(

    sizeof(CnkNormalStream90) == 2172 &&

    offsetof(CnkNormalStream90, header) == 0 &&

    offsetof(CnkNormalStream90, range) == 4 &&

    offsetof(CnkNormalStream90, vertices) == 8 &&

    offsetof(CnkNormalStream90, end) == 2168

) ? 1 : -1];
typedef char CnkNormalStream7Layout[(

    sizeof(CnkNormalStream7) == 180 &&

    offsetof(CnkNormalStream7, header) == 0 &&

    offsetof(CnkNormalStream7, range) == 4 &&

    offsetof(CnkNormalStream7, vertices) == 8 &&

    offsetof(CnkNormalStream7, end) == 176

) ? 1 : -1];
typedef char CnkNormalStream120Layout[(

    sizeof(CnkNormalStream120) == 2892 &&

    offsetof(CnkNormalStream120, header) == 0 &&

    offsetof(CnkNormalStream120, range) == 4 &&

    offsetof(CnkNormalStream120, vertices) == 8 &&

    offsetof(CnkNormalStream120, end) == 2888

) ? 1 : -1];
#include "src/chao/main/assets/neutral_shapes.inc"
#include "src/chao/main/assets/hero_shapes.inc"
#include "src/chao/main/assets/dark_shapes.inc"
#include "src/chao/main/assets/neutral_normal.inc"
#include "src/chao/main/assets/neutral_swim.inc"
#include "src/chao/main/assets/neutral_fly.inc"
#include "src/chao/main/assets/neutral_run.inc"
#include "src/chao/main/assets/neutral_power.inc"
#include "src/chao/main/assets/hero_normal.inc"
#include "src/chao/main/assets/hero_swim.inc"
#include "src/chao/main/assets/hero_fly.inc"
#include "src/chao/main/assets/hero_run.inc"
#include "src/chao/main/assets/hero_power.inc"
#include "src/chao/main/assets/dark_normal.inc"
#include "src/chao/main/assets/dark_swim.inc"
#include "src/chao/main/assets/dark_fly.inc"
#include "src/chao/main/assets/dark_run.inc"
#include "src/chao/main/assets/dark_power.inc"
#include "src/chao/main/assets/chaos_chao.inc"
#include "src/chao/main/assets/tails_knuckles_and_amy.inc"
#include "src/chao/main/assets/hero_halo.inc"
#include "src/chao/main/assets/low_detail_chao.inc"
#include "src/chao/main/assets/stream_types_and_head_items.inc"
#include "src/chao/main/assets/eggshell_chao_and_costumes.inc"
#include "src/chao/main/assets/omochao.inc"
#include "src/chao/main/assets/omochao_referee.inc"
#include "src/chao/main/assets/garden_actions.inc"
#include "src/chao/main/assets/extended_actions_ageru_to_daki.inc"
#include "src/chao/main/assets/extended_actions_dance_to_growingtree.inc"
#include "src/chao/main/assets/extended_actions_habatobi_to_huttobu.inc"
#include "src/chao/main/assets/obstacle_box.inc"
#include "src/chao/main/assets/rocking_horse.inc"
