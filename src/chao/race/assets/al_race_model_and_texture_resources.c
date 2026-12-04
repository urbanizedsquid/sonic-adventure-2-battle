#include "assets/ChaoStgRace/al_race_moving_object_models.inc"

/* Chunk models referenced by the moving course objects. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL)==24?1:-1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT)==56?1:-1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse_argb;
} ChunkVertexColor;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} ChunkVertexNormal;
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Uint32 ninja_flags;
} ChunkVertexNormalFlags;

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[33];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1CD70;
typedef char StreamSize_lbl_76_data_1CD70[sizeof(ChunkStream_lbl_76_data_1CD70)==128?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[6];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1CDF0;
typedef char StreamSize_lbl_76_data_1CDF0[sizeof(ChunkStream_lbl_76_data_1CDF0)==156?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[57];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1CEDC;
typedef char StreamSize_lbl_76_data_1CEDC[sizeof(ChunkStream_lbl_76_data_1CEDC)==176?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[9];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1CF8C;
typedef char StreamSize_lbl_76_data_1CF8C[sizeof(ChunkStream_lbl_76_data_1CF8C)==228?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_1D0C0;
typedef char StreamSize_lbl_76_data_1D0C0[sizeof(ChunkStream_lbl_76_data_1D0C0)==76?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[5];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1D10C;
typedef char StreamSize_lbl_76_data_1D10C[sizeof(ChunkStream_lbl_76_data_1D10C)==132?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_1D1E0;
typedef char StreamSize_lbl_76_data_1D1E0[sizeof(ChunkStream_lbl_76_data_1D1E0)==76?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[5];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1D22C;
typedef char StreamSize_lbl_76_data_1D22C[sizeof(ChunkStream_lbl_76_data_1D22C)==132?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[101];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1D300;
typedef char StreamSize_lbl_76_data_1D300[sizeof(ChunkStream_lbl_76_data_1D300)==344?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[18];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1D458;
typedef char StreamSize_lbl_76_data_1D458[sizeof(ChunkStream_lbl_76_data_1D458)==444?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[107];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1D664;
typedef char StreamSize_lbl_76_data_1D664[sizeof(ChunkStream_lbl_76_data_1D664)==340?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[18];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1D7B8;
typedef char StreamSize_lbl_76_data_1D7B8[sizeof(ChunkStream_lbl_76_data_1D7B8)==444?1:-1];

typedef struct {
    Uint16 command0;
    Uint16 end;
} ChunkStream_lbl_76_data_1D9FC;
typedef char StreamSize_lbl_76_data_1D9FC[sizeof(ChunkStream_lbl_76_data_1D9FC)==4?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[17];
    } vertices0;
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormalFlags vertices[19];
    } vertices1;
    Uint32 end;
} ChunkStream_lbl_76_data_1DA00;
typedef char StreamSize_lbl_76_data_1DA00[sizeof(ChunkStream_lbl_76_data_1DA00)==960?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[18];
    } vertices0;
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormalFlags vertices[11];
    } vertices1;
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormalFlags vertices[8];
    } vertices2;
    Uint32 end;
} ChunkStream_lbl_76_data_1DE80;
typedef char StreamSize_lbl_76_data_1DE80[sizeof(ChunkStream_lbl_76_data_1DE80)==992?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[33];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1E2E8;
typedef char StreamSize_lbl_76_data_1E2E8[sizeof(ChunkStream_lbl_76_data_1E2E8)==128?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[6];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1E368;
typedef char StreamSize_lbl_76_data_1E368[sizeof(ChunkStream_lbl_76_data_1E368)==156?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[57];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1E454;
typedef char StreamSize_lbl_76_data_1E454[sizeof(ChunkStream_lbl_76_data_1E454)==176?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[9];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1E504;
typedef char StreamSize_lbl_76_data_1E504[sizeof(ChunkStream_lbl_76_data_1E504)==228?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_1E638;
typedef char StreamSize_lbl_76_data_1E638[sizeof(ChunkStream_lbl_76_data_1E638)==76?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[5];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1E684;
typedef char StreamSize_lbl_76_data_1E684[sizeof(ChunkStream_lbl_76_data_1E684)==132?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_1E758;
typedef char StreamSize_lbl_76_data_1E758[sizeof(ChunkStream_lbl_76_data_1E758)==76?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[5];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1E7A4;
typedef char StreamSize_lbl_76_data_1E7A4[sizeof(ChunkStream_lbl_76_data_1E7A4)==132?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormalFlags vertices[8];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1E878;
typedef char StreamSize_lbl_76_data_1E878[sizeof(ChunkStream_lbl_76_data_1E878)==236?1:-1];

typedef struct {
    Uint16 command0;
    Uint16 command1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[221];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips14;
    Uint16 end;
} ChunkStream_lbl_76_data_1E9B4;
typedef char StreamSize_lbl_76_data_1E9B4[sizeof(ChunkStream_lbl_76_data_1E9B4)==820?1:-1];


ChunkStream_lbl_76_data_1CD70 chaostgrace_al_race_moving_object_models_polygons_01 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_01
};

ChunkStream_lbl_76_data_1CDF0 chaostgrace_al_race_moving_object_models_vertices_01 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_01
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_01_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_01_model.inc"
    chaostgrace_al_race_moving_object_models_01_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_01, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_01)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_01 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_01.inc"
    chaostgrace_al_race_moving_object_models_object_01_fields_0(&chaostgrace_al_race_moving_object_models_01_model)
};

ChunkStream_lbl_76_data_1CEDC chaostgrace_al_race_moving_object_models_polygons_02 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_02
};

ChunkStream_lbl_76_data_1CF8C chaostgrace_al_race_moving_object_models_vertices_02 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_02
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_02_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_02_model.inc"
    chaostgrace_al_race_moving_object_models_02_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_02, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_02)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_02 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_02.inc"
    chaostgrace_al_race_moving_object_models_object_02_fields_0(&chaostgrace_al_race_moving_object_models_02_model, &chaostgrace_al_race_moving_object_models_object_01)
};

ChunkStream_lbl_76_data_1D0C0 chaostgrace_al_race_moving_object_models_polygons_03 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_03
};

ChunkStream_lbl_76_data_1D10C chaostgrace_al_race_moving_object_models_vertices_03 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_03
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_03_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_03_model.inc"
    chaostgrace_al_race_moving_object_models_03_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_03, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_03)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_03 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_03.inc"
    chaostgrace_al_race_moving_object_models_object_03_fields_0(&chaostgrace_al_race_moving_object_models_03_model, &chaostgrace_al_race_moving_object_models_object_02)
};

ChunkStream_lbl_76_data_1D1E0 chaostgrace_al_race_moving_object_models_polygons_04 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_04
};

ChunkStream_lbl_76_data_1D22C chaostgrace_al_race_moving_object_models_vertices_04 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_04
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_04_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_04_model.inc"
    chaostgrace_al_race_moving_object_models_04_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_04, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_04)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_04 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_04.inc"
    chaostgrace_al_race_moving_object_models_object_04_fields_0(&chaostgrace_al_race_moving_object_models_04_model, &chaostgrace_al_race_moving_object_models_object_03)
};

ChunkStream_lbl_76_data_1D300 chaostgrace_al_race_moving_object_models_polygons_05 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_05
};

ChunkStream_lbl_76_data_1D458 chaostgrace_al_race_moving_object_models_vertices_05 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_05
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_05_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_05_model.inc"
    chaostgrace_al_race_moving_object_models_05_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_05, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_05)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_05 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_05.inc"
    chaostgrace_al_race_moving_object_models_object_05_fields_0(&chaostgrace_al_race_moving_object_models_05_model)
};

ChunkStream_lbl_76_data_1D664 chaostgrace_al_race_moving_object_models_polygons_06 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_06
};

ChunkStream_lbl_76_data_1D7B8 chaostgrace_al_race_moving_object_models_vertices_06 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_06
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_06_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_06_model.inc"
    chaostgrace_al_race_moving_object_models_06_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_06, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_06)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_06 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_06.inc"
    chaostgrace_al_race_moving_object_models_object_06_fields_0(&chaostgrace_al_race_moving_object_models_06_model, &chaostgrace_al_race_moving_object_models_object_05)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_07 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_07.inc"
    chaostgrace_al_race_moving_object_models_object_07_fields_0(0, &chaostgrace_al_race_moving_object_models_object_06, 0)
};

ChunkStream_lbl_76_data_1D9FC chaostgrace_al_race_moving_object_models_polygons_07 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_07
};

ChunkStream_lbl_76_data_1DA00 chaostgrace_al_race_moving_object_models_vertices_07 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_07
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_08_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_08_model.inc"
    chaostgrace_al_race_moving_object_models_08_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_07, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_07)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_08 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_08.inc"
    chaostgrace_al_race_moving_object_models_object_08_fields_0(&chaostgrace_al_race_moving_object_models_08_model, &chaostgrace_al_race_moving_object_models_object_07)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_09 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_09.inc"
    chaostgrace_al_race_moving_object_models_object_09_fields_0(&chaostgrace_al_race_moving_object_models_object_08, &chaostgrace_al_race_moving_object_models_object_04)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_10 = {
ASSET_chaostgrace_al_race_moving_object_models_object_10
};

ChunkStream_lbl_76_data_1DE80 chaostgrace_al_race_moving_object_models_vertices_08 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_08
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_11_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_11_model.inc"
    chaostgrace_al_race_moving_object_models_11_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_08, 0)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_11 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_11.inc"
    chaostgrace_al_race_moving_object_models_object_11_fields_0(&chaostgrace_al_race_moving_object_models_11_model, &chaostgrace_al_race_moving_object_models_object_10)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_12 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_12.inc"
    chaostgrace_al_race_moving_object_models_object_12_fields_0(&chaostgrace_al_race_moving_object_models_object_11, &chaostgrace_al_race_moving_object_models_object_09)
};

ChunkStream_lbl_76_data_1E2E8 chaostgrace_al_race_moving_object_models_polygons_08 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_08
};

ChunkStream_lbl_76_data_1E368 chaostgrace_al_race_moving_object_models_vertices_09 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_09
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_13_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_13_model.inc"
    chaostgrace_al_race_moving_object_models_13_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_09, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_08)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_13 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_13.inc"
    chaostgrace_al_race_moving_object_models_object_13_fields_0(&chaostgrace_al_race_moving_object_models_13_model)
};

ChunkStream_lbl_76_data_1E454 chaostgrace_al_race_moving_object_models_polygons_09 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_09
};

ChunkStream_lbl_76_data_1E504 chaostgrace_al_race_moving_object_models_vertices_10 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_10
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_14_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_14_model.inc"
    chaostgrace_al_race_moving_object_models_14_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_10, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_09)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_14 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_14.inc"
    chaostgrace_al_race_moving_object_models_object_14_fields_0(&chaostgrace_al_race_moving_object_models_14_model, &chaostgrace_al_race_moving_object_models_object_13, &chaostgrace_al_race_moving_object_models_object_12)
};

ChunkStream_lbl_76_data_1E638 chaostgrace_al_race_moving_object_models_polygons_10 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_10
};

ChunkStream_lbl_76_data_1E684 chaostgrace_al_race_moving_object_models_vertices_11 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_11
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_15_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_15_model.inc"
    chaostgrace_al_race_moving_object_models_15_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_11, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_10)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_15 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_15.inc"
    chaostgrace_al_race_moving_object_models_object_15_fields_0(&chaostgrace_al_race_moving_object_models_15_model, &chaostgrace_al_race_moving_object_models_object_14)
};

ChunkStream_lbl_76_data_1E758 chaostgrace_al_race_moving_object_models_polygons_11 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_11
};

ChunkStream_lbl_76_data_1E7A4 chaostgrace_al_race_moving_object_models_vertices_12 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_12
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_16_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_16_model.inc"
    chaostgrace_al_race_moving_object_models_16_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_12, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_11)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_16 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_16.inc"
    chaostgrace_al_race_moving_object_models_object_16_fields_0(&chaostgrace_al_race_moving_object_models_16_model, &chaostgrace_al_race_moving_object_models_object_15)
};

ChunkStream_lbl_76_data_1E878 chaostgrace_al_race_moving_object_models_vertices_13 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_13
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_17_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_17_model.inc"
    chaostgrace_al_race_moving_object_models_17_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_13, 0)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_17 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_17.inc"
    chaostgrace_al_race_moving_object_models_object_17_fields_0(&chaostgrace_al_race_moving_object_models_17_model, &chaostgrace_al_race_moving_object_models_object_16)
};

ChunkStream_lbl_76_data_1E9B4 chaostgrace_al_race_moving_object_models_polygons_12 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_12
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_18_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_18_model.inc"
    chaostgrace_al_race_moving_object_models_18_model_fields_0(0, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_12)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_18 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_18.inc"
    chaostgrace_al_race_moving_object_models_object_18_fields_0(&chaostgrace_al_race_moving_object_models_18_model, &chaostgrace_al_race_moving_object_models_object_17)
};

/* Course object motion keys and models used by the fruit tree and spring tasks. */
#include <samt/ninja/njmotion.h>

/* Editable SDK position/angle motion keys and their actual factor-count graphs. */

typedef char MotionSize12[sizeof(NJS_MOTION)==12?1:-1];
typedef char FactorSize16[sizeof(NJS_MDATA2)==16?1:-1];
typedef char FloatKeySize16[sizeof(NJS_MKEY_F)==16?1:-1];
typedef char AngleKeySize16[sizeof(NJS_MKEY_A)==16?1:-1];


NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_01[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_01
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_02[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_02
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_03[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_03
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_04[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_04
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_05[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_05
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_06[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_06
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_07[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_07
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_08[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_08
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_09[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_09
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_10[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_10
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_11[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_11
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_12[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_12
};

NJS_MDATA2 chaostgrace_al_race_moving_object_models_01_motion_tracks[18] = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_01_motion_tracks.inc"
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_0(0, 0) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_1(0, 0) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_2(0, chaostgrace_al_race_moving_object_models_angle_keys_01) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_3(0, chaostgrace_al_race_moving_object_models_angle_keys_02) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_4(0, chaostgrace_al_race_moving_object_models_angle_keys_03) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_5(0, chaostgrace_al_race_moving_object_models_angle_keys_04) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_6(0, 0) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_7(0, chaostgrace_al_race_moving_object_models_angle_keys_05) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_8(0, 0) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_9(0, 0) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_10(0, chaostgrace_al_race_moving_object_models_angle_keys_06) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_11(0, 0) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_12(0, chaostgrace_al_race_moving_object_models_angle_keys_07) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_13(0, chaostgrace_al_race_moving_object_models_angle_keys_08) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_14(0, chaostgrace_al_race_moving_object_models_angle_keys_09) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_15(0, chaostgrace_al_race_moving_object_models_angle_keys_10) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_16(0, chaostgrace_al_race_moving_object_models_angle_keys_11) },
    { chaostgrace_al_race_moving_object_models_01_motion_tracks_fields_17(0, chaostgrace_al_race_moving_object_models_angle_keys_12) },
};

NJS_MOTION chaostgrace_al_race_moving_object_models_motion_01 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_motion_01.inc"
    chaostgrace_al_race_moving_object_models_motion_01_fields_0(chaostgrace_al_race_moving_object_models_01_motion_tracks)
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_13[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_13
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_14[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_14
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_15[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_15
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_16[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_16
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_17[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_17
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_18[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_18
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_19[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_19
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_20[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_20
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_21[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_21
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_22[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_22
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_23[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_23
};

NJS_MDATA2 chaostgrace_al_race_moving_object_models_02_motion_tracks[18] = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_02_motion_tracks.inc"
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_0(0, chaostgrace_al_race_moving_object_models_angle_keys_13) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_1(0, 0) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_2(0, chaostgrace_al_race_moving_object_models_angle_keys_14) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_3(0, 0) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_4(0, chaostgrace_al_race_moving_object_models_angle_keys_15) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_5(0, chaostgrace_al_race_moving_object_models_angle_keys_16) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_6(0, 0) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_7(0, chaostgrace_al_race_moving_object_models_angle_keys_17) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_8(0, 0) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_9(0, 0) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_10(0, chaostgrace_al_race_moving_object_models_angle_keys_18) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_11(0, 0) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_12(0, chaostgrace_al_race_moving_object_models_angle_keys_19) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_13(0, chaostgrace_al_race_moving_object_models_angle_keys_20) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_14(0, chaostgrace_al_race_moving_object_models_angle_keys_21) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_15(0, 0) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_16(0, chaostgrace_al_race_moving_object_models_angle_keys_22) },
    { chaostgrace_al_race_moving_object_models_02_motion_tracks_fields_17(0, chaostgrace_al_race_moving_object_models_angle_keys_23) },
};

NJS_MOTION chaostgrace_al_race_moving_object_models_motion_02 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_motion_02.inc"
    chaostgrace_al_race_moving_object_models_motion_02_fields_0(chaostgrace_al_race_moving_object_models_02_motion_tracks)
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_24[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_24
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_25[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_25
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_26[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_26
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_27[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_27
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_28[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_28
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_29[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_29
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_30[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_30
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_31[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_31
};

NJS_MKEY_A chaostgrace_al_race_moving_object_models_angle_keys_32[8] = {
ASSET_chaostgrace_al_race_moving_object_models_angle_keys_32
};

NJS_MDATA2 chaostgrace_al_race_moving_object_models_03_motion_tracks[18] = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_03_motion_tracks.inc"
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_0(0, chaostgrace_al_race_moving_object_models_angle_keys_24) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_1(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_2(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_3(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_4(0, chaostgrace_al_race_moving_object_models_angle_keys_25) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_5(0, chaostgrace_al_race_moving_object_models_angle_keys_26) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_6(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_7(0, chaostgrace_al_race_moving_object_models_angle_keys_27) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_8(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_9(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_10(0, chaostgrace_al_race_moving_object_models_angle_keys_28) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_11(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_12(0, chaostgrace_al_race_moving_object_models_angle_keys_29) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_13(0, chaostgrace_al_race_moving_object_models_angle_keys_30) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_14(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_15(0, 0) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_16(0, chaostgrace_al_race_moving_object_models_angle_keys_31) },
    { chaostgrace_al_race_moving_object_models_03_motion_tracks_fields_17(0, chaostgrace_al_race_moving_object_models_angle_keys_32) },
};

NJS_MOTION chaostgrace_al_race_moving_object_models_motion_03 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_motion_03.inc"
    chaostgrace_al_race_moving_object_models_motion_03_fields_0(chaostgrace_al_race_moving_object_models_03_motion_tracks)
};

/* Generated from verified original SDK chunk framing, not an opaque binary array.
 * Vertex coordinates/normals are editable floats; strip entries are vertex index/U/V.
 * Uint32 material colors impose their genuine4-byte alignment; final struct padding
 * after the16-bit end command is implicit compiler alignment, with no fake field.
 * Resource pointer paths and per-command framing are retained in the adjacent manifest. */

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL)==24?1:-1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT)==56?1:-1];




typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_20164;
typedef char StreamSize_lbl_76_data_20164[sizeof(ChunkStream_lbl_76_data_20164)==116?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[10];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_201D8;
typedef char StreamSize_lbl_76_data_201D8[sizeof(ChunkStream_lbl_76_data_201D8)==252?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_20324;
typedef char StreamSize_lbl_76_data_20324[sizeof(ChunkStream_lbl_76_data_20324)==116?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[10];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_20398;
typedef char StreamSize_lbl_76_data_20398[sizeof(ChunkStream_lbl_76_data_20398)==252?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_204E4;
typedef char StreamSize_lbl_76_data_204E4[sizeof(ChunkStream_lbl_76_data_204E4)==116?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[10];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_20558;
typedef char StreamSize_lbl_76_data_20558[sizeof(ChunkStream_lbl_76_data_20558)==252?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_206A4;
typedef char StreamSize_lbl_76_data_206A4[sizeof(ChunkStream_lbl_76_data_206A4)==116?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[10];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_20718;
typedef char StreamSize_lbl_76_data_20718[sizeof(ChunkStream_lbl_76_data_20718)==252?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[71];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[63];
    } strips5;
    Uint16 end;
} ChunkStream_lbl_76_data_20864;
typedef char StreamSize_lbl_76_data_20864[sizeof(ChunkStream_lbl_76_data_20864)==316?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[17];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_209A0;
typedef char StreamSize_lbl_76_data_209A0[sizeof(ChunkStream_lbl_76_data_209A0)==420?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[151];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_20B94;
typedef char StreamSize_lbl_76_data_20B94[sizeof(ChunkStream_lbl_76_data_20B94)==328?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[20];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_20CDC;
typedef char StreamSize_lbl_76_data_20CDC[sizeof(ChunkStream_lbl_76_data_20CDC)==492?1:-1];


NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_19 = {
ASSET_chaostgrace_al_race_moving_object_models_object_19
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_20 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_20.inc"
    chaostgrace_al_race_moving_object_models_object_20_fields_0(&chaostgrace_al_race_moving_object_models_object_19)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_21 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_21.inc"
    chaostgrace_al_race_moving_object_models_object_21_fields_0(0, 0, &chaostgrace_al_race_moving_object_models_object_20)
};

ChunkStream_lbl_76_data_20164 chaostgrace_al_race_moving_object_models_polygons_13 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_13
};

ChunkStream_lbl_76_data_201D8 chaostgrace_al_race_moving_object_models_vertices_14 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_14
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_22_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_22_model.inc"
    chaostgrace_al_race_moving_object_models_22_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_14, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_13)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_22 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_22.inc"
    chaostgrace_al_race_moving_object_models_object_22_fields_0(&chaostgrace_al_race_moving_object_models_22_model, &chaostgrace_al_race_moving_object_models_object_21)
};

ChunkStream_lbl_76_data_20324 chaostgrace_al_race_moving_object_models_polygons_14 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_14
};

ChunkStream_lbl_76_data_20398 chaostgrace_al_race_moving_object_models_vertices_15 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_15
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_23_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_23_model.inc"
    chaostgrace_al_race_moving_object_models_23_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_15, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_14)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_23 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_23.inc"
    chaostgrace_al_race_moving_object_models_object_23_fields_0(&chaostgrace_al_race_moving_object_models_23_model, &chaostgrace_al_race_moving_object_models_object_22)
};

ChunkStream_lbl_76_data_204E4 chaostgrace_al_race_moving_object_models_polygons_15 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_15
};

ChunkStream_lbl_76_data_20558 chaostgrace_al_race_moving_object_models_vertices_16 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_16
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_24_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_24_model.inc"
    chaostgrace_al_race_moving_object_models_24_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_16, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_15)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_24 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_24.inc"
    chaostgrace_al_race_moving_object_models_object_24_fields_0(&chaostgrace_al_race_moving_object_models_24_model, &chaostgrace_al_race_moving_object_models_object_23)
};

ChunkStream_lbl_76_data_206A4 chaostgrace_al_race_moving_object_models_polygons_16 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_16
};

ChunkStream_lbl_76_data_20718 chaostgrace_al_race_moving_object_models_vertices_17 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_17
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_25_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_25_model.inc"
    chaostgrace_al_race_moving_object_models_25_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_17, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_16)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_25 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_25.inc"
    chaostgrace_al_race_moving_object_models_object_25_fields_0(&chaostgrace_al_race_moving_object_models_25_model, &chaostgrace_al_race_moving_object_models_object_24)
};

ChunkStream_lbl_76_data_20864 chaostgrace_al_race_moving_object_models_polygons_17 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_17
};

ChunkStream_lbl_76_data_209A0 chaostgrace_al_race_moving_object_models_vertices_18 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_18
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_26_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_26_model.inc"
    chaostgrace_al_race_moving_object_models_26_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_18, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_17)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_26 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_26.inc"
    chaostgrace_al_race_moving_object_models_object_26_fields_0(&chaostgrace_al_race_moving_object_models_26_model, &chaostgrace_al_race_moving_object_models_object_25, 0)
};

ChunkStream_lbl_76_data_20B94 chaostgrace_al_race_moving_object_models_polygons_18 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_18
};

ChunkStream_lbl_76_data_20CDC chaostgrace_al_race_moving_object_models_vertices_19 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_19
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_27_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_27_model.inc"
    chaostgrace_al_race_moving_object_models_27_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_19, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_18)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_27 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_27.inc"
    chaostgrace_al_race_moving_object_models_object_27_fields_0(&chaostgrace_al_race_moving_object_models_27_model, 0, 0)
};

/* The course renderer selects a model set and an object within it. */

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL)==24?1:-1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT)==56?1:-1];




typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[355];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[33];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[155];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips8;
    Uint16 end;
} ChunkStream_lbl_76_data_20F18;
typedef char StreamSize_lbl_76_data_20F18[sizeof(ChunkStream_lbl_76_data_20F18)==1168?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[101];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_213A8;
typedef char StreamSize_lbl_76_data_213A8[sizeof(ChunkStream_lbl_76_data_213A8)==1628?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[409];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[43];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips8;
    Uint16 end;
} ChunkStream_lbl_76_data_21A54;
typedef char StreamSize_lbl_76_data_21A54[sizeof(ChunkStream_lbl_76_data_21A54)==1148?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[98];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_21ED0;
typedef char StreamSize_lbl_76_data_21ED0[sizeof(ChunkStream_lbl_76_data_21ED0)==1580?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[363];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[75];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips8;
    Uint16 end;
} ChunkStream_lbl_76_data_2254C;
typedef char StreamSize_lbl_76_data_2254C[sizeof(ChunkStream_lbl_76_data_2254C)==1020?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[89];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_22948;
typedef char StreamSize_lbl_76_data_22948[sizeof(ChunkStream_lbl_76_data_22948)==1436?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[355];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[33];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[155];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips8;
    Uint16 end;
} ChunkStream_lbl_76_data_22F34;
typedef char StreamSize_lbl_76_data_22F34[sizeof(ChunkStream_lbl_76_data_22F34)==1168?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[101];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_233C4;
typedef char StreamSize_lbl_76_data_233C4[sizeof(ChunkStream_lbl_76_data_233C4)==1628?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[409];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[43];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips8;
    Uint16 end;
} ChunkStream_lbl_76_data_23A70;
typedef char StreamSize_lbl_76_data_23A70[sizeof(ChunkStream_lbl_76_data_23A70)==1148?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[98];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_23EEC;
typedef char StreamSize_lbl_76_data_23EEC[sizeof(ChunkStream_lbl_76_data_23EEC)==1580?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[363];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[75];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips8;
    Uint16 end;
} ChunkStream_lbl_76_data_24568;
typedef char StreamSize_lbl_76_data_24568[sizeof(ChunkStream_lbl_76_data_24568)==1020?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[89];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_24964;
typedef char StreamSize_lbl_76_data_24964[sizeof(ChunkStream_lbl_76_data_24964)==1436?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[355];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[33];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[155];
    } strips6;
    Uint16 end;
} ChunkStream_lbl_76_data_24F50;
typedef char StreamSize_lbl_76_data_24F50[sizeof(ChunkStream_lbl_76_data_24F50)==1132?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[97];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_253BC;
typedef char StreamSize_lbl_76_data_253BC[sizeof(ChunkStream_lbl_76_data_253BC)==1564?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[387];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[43];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips6;
    Uint16 end;
} ChunkStream_lbl_76_data_25A28;
typedef char StreamSize_lbl_76_data_25A28[sizeof(ChunkStream_lbl_76_data_25A28)==1068?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[88];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_25E54;
typedef char StreamSize_lbl_76_data_25E54[sizeof(ChunkStream_lbl_76_data_25E54)==1420?1:-1];


ChunkStream_lbl_76_data_20F18 chaostgrace_al_race_moving_object_models_polygons_19 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_19
};

ChunkStream_lbl_76_data_213A8 chaostgrace_al_race_moving_object_models_vertices_20 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_20
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_28_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_28_model.inc"
    chaostgrace_al_race_moving_object_models_28_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_20, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_19)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_28 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_28.inc"
    chaostgrace_al_race_moving_object_models_object_28_fields_0(&chaostgrace_al_race_moving_object_models_28_model, 0, 0)
};

ChunkStream_lbl_76_data_21A54 chaostgrace_al_race_moving_object_models_polygons_20 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_20
};

ChunkStream_lbl_76_data_21ED0 chaostgrace_al_race_moving_object_models_vertices_21 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_21
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_29_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_29_model.inc"
    chaostgrace_al_race_moving_object_models_29_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_21, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_20)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_29 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_29.inc"
    chaostgrace_al_race_moving_object_models_object_29_fields_0(&chaostgrace_al_race_moving_object_models_29_model, 0, 0)
};

ChunkStream_lbl_76_data_2254C chaostgrace_al_race_moving_object_models_polygons_21 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_21
};

ChunkStream_lbl_76_data_22948 chaostgrace_al_race_moving_object_models_vertices_22 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_22
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_30_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_30_model.inc"
    chaostgrace_al_race_moving_object_models_30_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_22, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_21)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_30 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_30.inc"
    chaostgrace_al_race_moving_object_models_object_30_fields_0(&chaostgrace_al_race_moving_object_models_30_model, 0, 0)
};

ChunkStream_lbl_76_data_22F34 chaostgrace_al_race_moving_object_models_polygons_22 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_22
};

ChunkStream_lbl_76_data_233C4 chaostgrace_al_race_moving_object_models_vertices_23 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_23
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_31_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_31_model.inc"
    chaostgrace_al_race_moving_object_models_31_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_23, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_22)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_31 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_31.inc"
    chaostgrace_al_race_moving_object_models_object_31_fields_0(&chaostgrace_al_race_moving_object_models_31_model, 0, 0)
};

ChunkStream_lbl_76_data_23A70 chaostgrace_al_race_moving_object_models_polygons_23 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_23
};

ChunkStream_lbl_76_data_23EEC chaostgrace_al_race_moving_object_models_vertices_24 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_24
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_32_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_32_model.inc"
    chaostgrace_al_race_moving_object_models_32_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_24, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_23)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_32 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_32.inc"
    chaostgrace_al_race_moving_object_models_object_32_fields_0(&chaostgrace_al_race_moving_object_models_32_model, 0, 0)
};

ChunkStream_lbl_76_data_24568 chaostgrace_al_race_moving_object_models_polygons_24 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_24
};

ChunkStream_lbl_76_data_24964 chaostgrace_al_race_moving_object_models_vertices_25 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_25
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_33_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_33_model.inc"
    chaostgrace_al_race_moving_object_models_33_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_25, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_24)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_33 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_33.inc"
    chaostgrace_al_race_moving_object_models_object_33_fields_0(&chaostgrace_al_race_moving_object_models_33_model, 0, 0)
};

ChunkStream_lbl_76_data_24F50 chaostgrace_al_race_moving_object_models_polygons_25 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_25
};

ChunkStream_lbl_76_data_253BC chaostgrace_al_race_moving_object_models_vertices_26 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_26
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_34_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_34_model.inc"
    chaostgrace_al_race_moving_object_models_34_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_26, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_25)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_34 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_34.inc"
    chaostgrace_al_race_moving_object_models_object_34_fields_0(&chaostgrace_al_race_moving_object_models_34_model, 0, 0)
};

ChunkStream_lbl_76_data_25A28 chaostgrace_al_race_moving_object_models_polygons_26 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_26
};

ChunkStream_lbl_76_data_25E54 chaostgrace_al_race_moving_object_models_vertices_27 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_27
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_35_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_35_model.inc"
    chaostgrace_al_race_moving_object_models_35_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_27, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_26)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_35 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_35.inc"
    chaostgrace_al_race_moving_object_models_object_35_fields_0(&chaostgrace_al_race_moving_object_models_35_model, 0, 0)
};

#include <samt/ninja/njtexture.h>

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[349];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[75];
    } strips6;
    Uint16 end;
} ChunkStream_lbl_76_data_26430;
typedef char StreamSize_lbl_76_data_26430[sizeof(ChunkStream_lbl_76_data_26430)==928?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[75];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_267D0;
typedef char StreamSize_lbl_76_data_267D0[sizeof(ChunkStream_lbl_76_data_267D0)==1212?1:-1];


ChunkStream_lbl_76_data_26430 chaostgrace_al_race_moving_object_models_polygons_27 = {
ASSET_chaostgrace_al_race_moving_object_models_polygons_27
};

ChunkStream_lbl_76_data_267D0 chaostgrace_al_race_moving_object_models_vertices_28 = {
ASSET_chaostgrace_al_race_moving_object_models_vertices_28
};

NJS_CNK_MODEL chaostgrace_al_race_moving_object_models_36_model = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_36_model.inc"
    chaostgrace_al_race_moving_object_models_36_model_fields_0((Sint32*)&chaostgrace_al_race_moving_object_models_vertices_28, (Sint16*)&chaostgrace_al_race_moving_object_models_polygons_27)
};

NJS_CNK_OBJECT chaostgrace_al_race_moving_object_models_object_36 = {
#include "assets/ChaoStgRace/chaostgrace_al_race_moving_object_models_object_36.inc"
    chaostgrace_al_race_moving_object_models_object_36_fields_0(&chaostgrace_al_race_moving_object_models_36_model, 0, 0)
};

#include "assets/ChaoStgRace/al_race_texture_lists.inc"

/* Texture name work arrays and their native texture list descriptors. */
typedef char TextureNameIs12[sizeof(NJS_TEXNAME)==12?1:-1];
typedef char TextureListIs8[sizeof(NJS_TEXLIST)==8?1:-1];

/* 13 texture slots, referenced by the actual SDK texture-list count. */
NJS_TEXNAME texname_al_race_adv_tex[13] __attribute__((aligned(8))) = {
#include "assets/ChaoStgRace/texname_al_race_adv_tex.inc"
    { texname_al_race_adv_tex_fields_0(0) },
    { texname_al_race_adv_tex_fields_1(0) },
    { texname_al_race_adv_tex_fields_2(0) },
    { texname_al_race_adv_tex_fields_3(0) },
    { texname_al_race_adv_tex_fields_4(0) },
    { texname_al_race_adv_tex_fields_5(0) },
    { texname_al_race_adv_tex_fields_6(0) },
    { texname_al_race_adv_tex_fields_7(0) },
    { texname_al_race_adv_tex_fields_8(0) },
    { texname_al_race_adv_tex_fields_9(0) },
    { texname_al_race_adv_tex_fields_10(0) },
    { texname_al_race_adv_tex_fields_11(0) },
    { texname_al_race_adv_tex_fields_12(0) },
};
NJS_TEXLIST texlist_al_race_adv_tex = {
#include "assets/ChaoStgRace/texlist_al_race_adv_tex.inc"
    texlist_al_race_adv_tex_fields_0(texname_al_race_adv_tex)
};

/* 27 texture slots, referenced by the actual SDK texture-list count. */
NJS_TEXNAME texname_al_race_obj_c_tex[27] = {
#include "assets/ChaoStgRace/texname_al_race_obj_c_tex.inc"
    { texname_al_race_obj_c_tex_fields_0(0) },
    { texname_al_race_obj_c_tex_fields_1(0) },
    { texname_al_race_obj_c_tex_fields_2(0) },
    { texname_al_race_obj_c_tex_fields_3(0) },
    { texname_al_race_obj_c_tex_fields_4(0) },
    { texname_al_race_obj_c_tex_fields_5(0) },
    { texname_al_race_obj_c_tex_fields_6(0) },
    { texname_al_race_obj_c_tex_fields_7(0) },
    { texname_al_race_obj_c_tex_fields_8(0) },
    { texname_al_race_obj_c_tex_fields_9(0) },
    { texname_al_race_obj_c_tex_fields_10(0) },
    { texname_al_race_obj_c_tex_fields_11(0) },
    { texname_al_race_obj_c_tex_fields_12(0) },
    { texname_al_race_obj_c_tex_fields_13(0) },
    { texname_al_race_obj_c_tex_fields_14(0) },
    { texname_al_race_obj_c_tex_fields_15(0) },
    { texname_al_race_obj_c_tex_fields_16(0) },
    { texname_al_race_obj_c_tex_fields_17(0) },
    { texname_al_race_obj_c_tex_fields_18(0) },
    { texname_al_race_obj_c_tex_fields_19(0) },
    { texname_al_race_obj_c_tex_fields_20(0) },
    { texname_al_race_obj_c_tex_fields_21(0) },
    { texname_al_race_obj_c_tex_fields_22(0) },
    { texname_al_race_obj_c_tex_fields_23(0) },
    { texname_al_race_obj_c_tex_fields_24(0) },
    { texname_al_race_obj_c_tex_fields_25(0) },
    { texname_al_race_obj_c_tex_fields_26(0) },
};
NJS_TEXLIST texlist_al_race_obj_c_tex = {
#include "assets/ChaoStgRace/texlist_al_race_obj_c_tex.inc"
    texlist_al_race_obj_c_tex_fields_0(texname_al_race_obj_c_tex)
};

/* 16 texture slots, referenced by the actual SDK texture-list count. */
NJS_TEXNAME texname_al_race_obj_n_tex[16] = {
#include "assets/ChaoStgRace/texname_al_race_obj_n_tex.inc"
    { texname_al_race_obj_n_tex_fields_0(0) },
    { texname_al_race_obj_n_tex_fields_1(0) },
    { texname_al_race_obj_n_tex_fields_2(0) },
    { texname_al_race_obj_n_tex_fields_3(0) },
    { texname_al_race_obj_n_tex_fields_4(0) },
    { texname_al_race_obj_n_tex_fields_5(0) },
    { texname_al_race_obj_n_tex_fields_6(0) },
    { texname_al_race_obj_n_tex_fields_7(0) },
    { texname_al_race_obj_n_tex_fields_8(0) },
    { texname_al_race_obj_n_tex_fields_9(0) },
    { texname_al_race_obj_n_tex_fields_10(0) },
    { texname_al_race_obj_n_tex_fields_11(0) },
    { texname_al_race_obj_n_tex_fields_12(0) },
    { texname_al_race_obj_n_tex_fields_13(0) },
    { texname_al_race_obj_n_tex_fields_14(0) },
    { texname_al_race_obj_n_tex_fields_15(0) },
};
NJS_TEXLIST texlist_al_race_obj_n_tex = {
#include "assets/ChaoStgRace/texlist_al_race_obj_n_tex.inc"
    texlist_al_race_obj_n_tex_fields_0(texname_al_race_obj_n_tex)
};

/* 15 texture slots, referenced by the actual SDK texture-list count. */
NJS_TEXNAME texname_al_race_obj_h_tex[15] = {
#include "assets/ChaoStgRace/texname_al_race_obj_h_tex.inc"
    { texname_al_race_obj_h_tex_fields_0(0) },
    { texname_al_race_obj_h_tex_fields_1(0) },
    { texname_al_race_obj_h_tex_fields_2(0) },
    { texname_al_race_obj_h_tex_fields_3(0) },
    { texname_al_race_obj_h_tex_fields_4(0) },
    { texname_al_race_obj_h_tex_fields_5(0) },
    { texname_al_race_obj_h_tex_fields_6(0) },
    { texname_al_race_obj_h_tex_fields_7(0) },
    { texname_al_race_obj_h_tex_fields_8(0) },
    { texname_al_race_obj_h_tex_fields_9(0) },
    { texname_al_race_obj_h_tex_fields_10(0) },
    { texname_al_race_obj_h_tex_fields_11(0) },
    { texname_al_race_obj_h_tex_fields_12(0) },
    { texname_al_race_obj_h_tex_fields_13(0) },
    { texname_al_race_obj_h_tex_fields_14(0) },
};
NJS_TEXLIST texlist_al_race_obj_h_tex = {
#include "assets/ChaoStgRace/texlist_al_race_obj_h_tex.inc"
    texlist_al_race_obj_h_tex_fields_0(texname_al_race_obj_h_tex)
};

/* 12 texture slots, referenced by the actual SDK texture-list count. */
NJS_TEXNAME texname_al_race_obj_d_tex[12] = {
#include "assets/ChaoStgRace/texname_al_race_obj_d_tex.inc"
    { texname_al_race_obj_d_tex_fields_0(0) },
    { texname_al_race_obj_d_tex_fields_1(0) },
    { texname_al_race_obj_d_tex_fields_2(0) },
    { texname_al_race_obj_d_tex_fields_3(0) },
    { texname_al_race_obj_d_tex_fields_4(0) },
    { texname_al_race_obj_d_tex_fields_5(0) },
    { texname_al_race_obj_d_tex_fields_6(0) },
    { texname_al_race_obj_d_tex_fields_7(0) },
    { texname_al_race_obj_d_tex_fields_8(0) },
    { texname_al_race_obj_d_tex_fields_9(0) },
    { texname_al_race_obj_d_tex_fields_10(0) },
    { texname_al_race_obj_d_tex_fields_11(0) },
};
NJS_TEXLIST texlist_al_race_obj_d_tex = {
#include "assets/ChaoStgRace/texlist_al_race_obj_d_tex.inc"
    texlist_al_race_obj_d_tex_fields_0(texname_al_race_obj_d_tex)
};

/* 23 texture slots, referenced by the actual SDK texture-list count. */
NJS_TEXNAME al_race_al_race_texture_lists_texture_names[23] = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_texture_names.inc"
    { al_race_al_race_texture_lists_texture_names_fields_0(0) },
    { al_race_al_race_texture_lists_texture_names_fields_1(0) },
    { al_race_al_race_texture_lists_texture_names_fields_2(0) },
    { al_race_al_race_texture_lists_texture_names_fields_3(0) },
    { al_race_al_race_texture_lists_texture_names_fields_4(0) },
    { al_race_al_race_texture_lists_texture_names_fields_5(0) },
    { al_race_al_race_texture_lists_texture_names_fields_6(0) },
    { al_race_al_race_texture_lists_texture_names_fields_7(0) },
    { al_race_al_race_texture_lists_texture_names_fields_8(0) },
    { al_race_al_race_texture_lists_texture_names_fields_9(0) },
    { al_race_al_race_texture_lists_texture_names_fields_10(0) },
    { al_race_al_race_texture_lists_texture_names_fields_11(0) },
    { al_race_al_race_texture_lists_texture_names_fields_12(0) },
    { al_race_al_race_texture_lists_texture_names_fields_13(0) },
    { al_race_al_race_texture_lists_texture_names_fields_14(0) },
    { al_race_al_race_texture_lists_texture_names_fields_15(0) },
    { al_race_al_race_texture_lists_texture_names_fields_16(0) },
    { al_race_al_race_texture_lists_texture_names_fields_17(0) },
    { al_race_al_race_texture_lists_texture_names_fields_18(0) },
    { al_race_al_race_texture_lists_texture_names_fields_19(0) },
    { al_race_al_race_texture_lists_texture_names_fields_20(0) },
    { al_race_al_race_texture_lists_texture_names_fields_21(0) },
    { al_race_al_race_texture_lists_texture_names_fields_22(0) },
};
NJS_TEXLIST chaostgrace_al_race_texture_lists_texture_list = {
#include "assets/ChaoStgRace/chaostgrace_al_race_texture_lists_texture_list.inc"
    chaostgrace_al_race_texture_lists_texture_list_fields_0(al_race_al_race_texture_lists_texture_names)
};

/* Race Chao models, their model roots and corresponding textures. */

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL)==24?1:-1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT)==56?1:-1];




typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[631];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_27208;
typedef char StreamSize_lbl_76_data_27208[sizeof(ChunkStream_lbl_76_data_27208)==1288?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[100];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_27710;
typedef char StreamSize_lbl_76_data_27710[sizeof(ChunkStream_lbl_76_data_27710)==1612?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[823];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_27DAC;
typedef char StreamSize_lbl_76_data_27DAC[sizeof(ChunkStream_lbl_76_data_27DAC)==1672?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[193];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_28434;
typedef char StreamSize_lbl_76_data_28434[sizeof(ChunkStream_lbl_76_data_28434)==3100?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[601];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_290A0;
typedef char StreamSize_lbl_76_data_290A0[sizeof(ChunkStream_lbl_76_data_290A0)==1228?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[126];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2956C;
typedef char StreamSize_lbl_76_data_2956C[sizeof(ChunkStream_lbl_76_data_2956C)==2028?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[519];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_29DA8;
typedef char StreamSize_lbl_76_data_29DA8[sizeof(ChunkStream_lbl_76_data_29DA8)==1064?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[114];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2A1D0;
typedef char StreamSize_lbl_76_data_2A1D0[sizeof(ChunkStream_lbl_76_data_2A1D0)==1836?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[645];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2A94C;
typedef char StreamSize_lbl_76_data_2A94C[sizeof(ChunkStream_lbl_76_data_2A94C)==1316?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[141];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2AE70;
typedef char StreamSize_lbl_76_data_2AE70[sizeof(ChunkStream_lbl_76_data_2AE70)==2268?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[277];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2B79C;
typedef char StreamSize_lbl_76_data_2B79C[sizeof(ChunkStream_lbl_76_data_2B79C)==580?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[50];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2B9E0;
typedef char StreamSize_lbl_76_data_2B9E0[sizeof(ChunkStream_lbl_76_data_2B9E0)==812?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[161];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2BD5C;
typedef char StreamSize_lbl_76_data_2BD5C[sizeof(ChunkStream_lbl_76_data_2BD5C)==348?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[32];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2BEB8;
typedef char StreamSize_lbl_76_data_2BEB8[sizeof(ChunkStream_lbl_76_data_2BEB8)==524?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[37];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2C114;
typedef char StreamSize_lbl_76_data_2C114[sizeof(ChunkStream_lbl_76_data_2C114)==100?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[12];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2C178;
typedef char StreamSize_lbl_76_data_2C178[sizeof(ChunkStream_lbl_76_data_2C178)==204?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[227];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2C294;
typedef char StreamSize_lbl_76_data_2C294[sizeof(ChunkStream_lbl_76_data_2C294)==480?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[39];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2C474;
typedef char StreamSize_lbl_76_data_2C474[sizeof(ChunkStream_lbl_76_data_2C474)==636?1:-1];


ChunkStream_lbl_76_data_27208 al_race_al_race_texture_lists_01_model_polygons = {
ASSET_al_race_al_race_texture_lists_01_model_polygons
};

ChunkStream_lbl_76_data_27710 al_race_al_race_texture_lists_01_model_vertices = {
ASSET_al_race_al_race_texture_lists_01_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_01_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_01_model.inc"
    al_race_al_race_texture_lists_01_model_fields_0((Sint32*)&al_race_al_race_texture_lists_01_model_vertices, (Sint16*)&al_race_al_race_texture_lists_01_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_01 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_01.inc"
    al_race_al_race_texture_lists_object_01_fields_0(&al_race_al_race_texture_lists_01_model, 0, 0)
};

ChunkStream_lbl_76_data_27DAC al_race_al_race_texture_lists_02_model_polygons = {
ASSET_al_race_al_race_texture_lists_02_model_polygons
};

ChunkStream_lbl_76_data_28434 al_race_al_race_texture_lists_02_model_vertices = {
ASSET_al_race_al_race_texture_lists_02_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_02_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_02_model.inc"
    al_race_al_race_texture_lists_02_model_fields_0((Sint32*)&al_race_al_race_texture_lists_02_model_vertices, (Sint16*)&al_race_al_race_texture_lists_02_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_02 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_02.inc"
    al_race_al_race_texture_lists_object_02_fields_0(&al_race_al_race_texture_lists_02_model, 0, 0)
};

ChunkStream_lbl_76_data_290A0 al_race_al_race_texture_lists_03_model_polygons = {
ASSET_al_race_al_race_texture_lists_03_model_polygons
};

ChunkStream_lbl_76_data_2956C al_race_al_race_texture_lists_03_model_vertices = {
ASSET_al_race_al_race_texture_lists_03_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_03_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_03_model.inc"
    al_race_al_race_texture_lists_03_model_fields_0((Sint32*)&al_race_al_race_texture_lists_03_model_vertices, (Sint16*)&al_race_al_race_texture_lists_03_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_03 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_03.inc"
    al_race_al_race_texture_lists_object_03_fields_0(&al_race_al_race_texture_lists_03_model)
};

ChunkStream_lbl_76_data_29DA8 al_race_al_race_texture_lists_04_model_polygons = {
ASSET_al_race_al_race_texture_lists_04_model_polygons
};

ChunkStream_lbl_76_data_2A1D0 al_race_al_race_texture_lists_04_model_vertices = {
ASSET_al_race_al_race_texture_lists_04_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_04_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_04_model.inc"
    al_race_al_race_texture_lists_04_model_fields_0((Sint32*)&al_race_al_race_texture_lists_04_model_vertices, (Sint16*)&al_race_al_race_texture_lists_04_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_04 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_04.inc"
    al_race_al_race_texture_lists_object_04_fields_0(&al_race_al_race_texture_lists_04_model)
};

ChunkStream_lbl_76_data_2A94C al_race_al_race_texture_lists_05_model_polygons = {
ASSET_al_race_al_race_texture_lists_05_model_polygons
};

ChunkStream_lbl_76_data_2AE70 al_race_al_race_texture_lists_05_model_vertices = {
ASSET_al_race_al_race_texture_lists_05_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_05_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_05_model.inc"
    al_race_al_race_texture_lists_05_model_fields_0((Sint32*)&al_race_al_race_texture_lists_05_model_vertices, (Sint16*)&al_race_al_race_texture_lists_05_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_05 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_05.inc"
    al_race_al_race_texture_lists_object_05_fields_0(&al_race_al_race_texture_lists_05_model)
};

ChunkStream_lbl_76_data_2B79C al_race_al_race_texture_lists_06_model_polygons = {
ASSET_al_race_al_race_texture_lists_06_model_polygons
};

ChunkStream_lbl_76_data_2B9E0 al_race_al_race_texture_lists_06_model_vertices = {
ASSET_al_race_al_race_texture_lists_06_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_06_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_06_model.inc"
    al_race_al_race_texture_lists_06_model_fields_0((Sint32*)&al_race_al_race_texture_lists_06_model_vertices, (Sint16*)&al_race_al_race_texture_lists_06_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_06 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_06.inc"
    al_race_al_race_texture_lists_object_06_fields_0(&al_race_al_race_texture_lists_06_model, 0, 0)
};

ChunkStream_lbl_76_data_2BD5C al_race_al_race_texture_lists_07_model_polygons = {
ASSET_al_race_al_race_texture_lists_07_model_polygons
};

ChunkStream_lbl_76_data_2BEB8 al_race_al_race_texture_lists_07_model_vertices = {
ASSET_al_race_al_race_texture_lists_07_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_07_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_07_model.inc"
    al_race_al_race_texture_lists_07_model_fields_0((Sint32*)&al_race_al_race_texture_lists_07_model_vertices, (Sint16*)&al_race_al_race_texture_lists_07_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_07 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_07.inc"
    al_race_al_race_texture_lists_object_07_fields_0(&al_race_al_race_texture_lists_07_model, 0, 0)
};

ChunkStream_lbl_76_data_2C114 al_race_al_race_texture_lists_08_model_polygons = {
ASSET_al_race_al_race_texture_lists_08_model_polygons
};

ChunkStream_lbl_76_data_2C178 al_race_al_race_texture_lists_08_model_vertices = {
ASSET_al_race_al_race_texture_lists_08_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_08_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_08_model.inc"
    al_race_al_race_texture_lists_08_model_fields_0((Sint32*)&al_race_al_race_texture_lists_08_model_vertices, (Sint16*)&al_race_al_race_texture_lists_08_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_08 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_08.inc"
    al_race_al_race_texture_lists_object_08_fields_0(&al_race_al_race_texture_lists_08_model)
};

ChunkStream_lbl_76_data_2C294 al_race_al_race_texture_lists_09_model_polygons = {
ASSET_al_race_al_race_texture_lists_09_model_polygons
};

ChunkStream_lbl_76_data_2C474 al_race_al_race_texture_lists_09_model_vertices = {
ASSET_al_race_al_race_texture_lists_09_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_09_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_09_model.inc"
    al_race_al_race_texture_lists_09_model_fields_0((Sint32*)&al_race_al_race_texture_lists_09_model_vertices, (Sint16*)&al_race_al_race_texture_lists_09_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_09 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_09.inc"
    al_race_al_race_texture_lists_object_09_fields_0(&al_race_al_race_texture_lists_09_model, 0, 0)
};

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[219];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2C740;
typedef char StreamSize_lbl_76_data_2C740[sizeof(ChunkStream_lbl_76_data_2C740)==464?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[35];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2C910;
typedef char StreamSize_lbl_76_data_2C910[sizeof(ChunkStream_lbl_76_data_2C910)==572?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[177];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2CB9C;
typedef char StreamSize_lbl_76_data_2CB9C[sizeof(ChunkStream_lbl_76_data_2CB9C)==380?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[34];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2CD18;
typedef char StreamSize_lbl_76_data_2CD18[sizeof(ChunkStream_lbl_76_data_2CD18)==556?1:-1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[93];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_2CF94;
typedef char StreamSize_lbl_76_data_2CF94[sizeof(ChunkStream_lbl_76_data_2CF94)==212?1:-1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexColor vertices[19];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_2D068;
typedef char StreamSize_lbl_76_data_2D068[sizeof(ChunkStream_lbl_76_data_2D068)==316?1:-1];


ChunkStream_lbl_76_data_2C740 al_race_al_race_texture_lists_10_model_polygons = {
ASSET_al_race_al_race_texture_lists_10_model_polygons
};

ChunkStream_lbl_76_data_2C910 al_race_al_race_texture_lists_10_model_vertices = {
ASSET_al_race_al_race_texture_lists_10_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_10_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_10_model.inc"
    al_race_al_race_texture_lists_10_model_fields_0((Sint32*)&al_race_al_race_texture_lists_10_model_vertices, (Sint16*)&al_race_al_race_texture_lists_10_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_10 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_10.inc"
    al_race_al_race_texture_lists_object_10_fields_0(&al_race_al_race_texture_lists_10_model, 0, 0)
};

ChunkStream_lbl_76_data_2CB9C al_race_al_race_texture_lists_11_model_polygons = {
ASSET_al_race_al_race_texture_lists_11_model_polygons
};

ChunkStream_lbl_76_data_2CD18 al_race_al_race_texture_lists_11_model_vertices = {
ASSET_al_race_al_race_texture_lists_11_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_11_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_11_model.inc"
    al_race_al_race_texture_lists_11_model_fields_0((Sint32*)&al_race_al_race_texture_lists_11_model_vertices, (Sint16*)&al_race_al_race_texture_lists_11_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_11 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_11.inc"
    al_race_al_race_texture_lists_object_11_fields_0(&al_race_al_race_texture_lists_11_model, 0, 0)
};

ChunkStream_lbl_76_data_2CF94 al_race_al_race_texture_lists_12_model_polygons = {
ASSET_al_race_al_race_texture_lists_12_model_polygons
};

ChunkStream_lbl_76_data_2D068 al_race_al_race_texture_lists_12_model_vertices = {
ASSET_al_race_al_race_texture_lists_12_model_vertices
};

NJS_CNK_MODEL al_race_al_race_texture_lists_12_model = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_12_model.inc"
    al_race_al_race_texture_lists_12_model_fields_0((Sint32*)&al_race_al_race_texture_lists_12_model_vertices, (Sint16*)&al_race_al_race_texture_lists_12_model_polygons)
};

NJS_CNK_OBJECT al_race_al_race_texture_lists_object_12 = {
#include "assets/ChaoStgRace/al_race_al_race_texture_lists_object_12.inc"
    al_race_al_race_texture_lists_object_12_fields_0(&al_race_al_race_texture_lists_12_model, 0, 0)
};

/* Exact40B texture-animation format consumed by fn_60_28D10.
 * The thirteenth record is the actual null-object terminator. */
typedef struct TextureAnimation {
    NJS_CNK_OBJECT *object;
    NJS_TEXLIST *textures;
    int first;
    int count;
    float offset;
    float frame;
    float speed;
    int scroll;
    float stepX;
    float stepY;
} TextureAnimation;
typedef char TextureAnimationIs40[sizeof(TextureAnimation)==40?1:-1];

TextureAnimation chaostgrace_al_race_texture_lists_texture_animation_values[13] = {
#include "assets/ChaoStgRace/chaostgrace_al_race_texture_lists_texture_animation_values.inc"
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_0(&al_race_al_race_texture_lists_object_02, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_1(&al_race_al_race_texture_lists_object_03, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_2(&al_race_al_race_texture_lists_object_04, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_3(&al_race_al_race_texture_lists_object_05, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_4(&al_race_al_race_texture_lists_object_06, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_5(&al_race_al_race_texture_lists_object_07, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_6(&al_race_al_race_texture_lists_object_08, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_7(&al_race_al_race_texture_lists_object_01, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_8(&al_race_al_race_texture_lists_object_09, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_9(&al_race_al_race_texture_lists_object_10, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_10(&al_race_al_race_texture_lists_object_11, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_11(&al_race_al_race_texture_lists_object_12, &chaostgrace_al_race_texture_lists_texture_list) },
    { chaostgrace_al_race_texture_lists_texture_animation_values_fields_12(0, 0) },
};
