#include "assets/ChaoStgRace/al_race_award_presenter.inc"

/* Award geometry referenced by the race UI. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <include/chao/shared/alo_ball_models.h>

typedef char ChunkModelIs24[sizeof(NJS_CNK_MODEL) == 24 ? 1 : -1];
typedef char ChunkObjectIs56[sizeof(NJS_CNK_OBJECT) == 56 ? 1 : -1];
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
        Sint16 strips[51];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[95];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[77];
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
} ChunkStream_lbl_76_data_118D8;
typedef char StreamSize_lbl_76_data_118D8[sizeof(ChunkStream_lbl_76_data_118D8) == 528 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[44];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_11AE8;
typedef char StreamSize_lbl_76_data_11AE8[sizeof(ChunkStream_lbl_76_data_11AE8) == 1068 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material0;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[19];
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[51];
    } strips5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[113];
    } strips7;
    Uint16 end;
} ChunkStream_lbl_76_data_11F64;
typedef char StreamSize_lbl_76_data_11F64[sizeof(ChunkStream_lbl_76_data_11F64) == 448 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[35];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_12124;
typedef char StreamSize_lbl_76_data_12124[sizeof(ChunkStream_lbl_76_data_12124) == 852 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[297];
    } strips2;
    Uint16 end;
} ChunkStream_lbl_76_data_124C8;
typedef char StreamSize_lbl_76_data_124C8[sizeof(ChunkStream_lbl_76_data_124C8) == 624 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[42];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_12738;
typedef char StreamSize_lbl_76_data_12738[sizeof(ChunkStream_lbl_76_data_12738) == 1020 ? 1 : -1];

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
        Sint16 strips[65];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[59];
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
        Sint16 strips[171];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[105];
    } strips10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[129];
    } strips12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[97];
    } strips14;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[33];
    } strips16;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material17;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[7];
    } strips18;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material19;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture20;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips21;
    Uint16 end;
} ChunkStream_lbl_76_data_12B84;
typedef char StreamSize_lbl_76_data_12B84[sizeof(ChunkStream_lbl_76_data_12B84) == 1576 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[80];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_131AC;
typedef char StreamSize_lbl_76_data_131AC[sizeof(ChunkStream_lbl_76_data_131AC) == 1932 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[127];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[95];
    } strips3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[139];
    } strips5;
    Uint16 end;
} ChunkStream_lbl_76_data_13988;
typedef char StreamSize_lbl_76_data_13988[sizeof(ChunkStream_lbl_76_data_13988) == 768 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[47];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_13C88;
typedef char StreamSize_lbl_76_data_13C88[sizeof(ChunkStream_lbl_76_data_13C88) == 1140 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[149];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[205];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1414C;
typedef char StreamSize_lbl_76_data_1414C[sizeof(ChunkStream_lbl_76_data_1414C) == 748 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[42];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_14438;
typedef char StreamSize_lbl_76_data_14438[sizeof(ChunkStream_lbl_76_data_14438) == 1020 ? 1 : -1];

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
        Sint16 strips[11];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[195];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[37];
    } strips10;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material11;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[89];
    } strips13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material14;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips16;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material17;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips18;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material19;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips20;
    Uint16 end;
} ChunkStream_lbl_76_data_14884;
typedef char StreamSize_lbl_76_data_14884[sizeof(ChunkStream_lbl_76_data_14884) == 1016 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[74];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_14C7C;
typedef char StreamSize_lbl_76_data_14C7C[sizeof(ChunkStream_lbl_76_data_14C7C) == 1788 ? 1 : -1];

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
        Sint16 strips[157];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[69];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[31];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[9];
    } strips12;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[35];
    } strips14;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[43];
    } strips16;
    Uint16 end;
} ChunkStream_lbl_76_data_153C8;
typedef char StreamSize_lbl_76_data_153C8[sizeof(ChunkStream_lbl_76_data_153C8) == 916 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[77];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1575C;
typedef char StreamSize_lbl_76_data_1575C[sizeof(ChunkStream_lbl_76_data_1575C) == 1860 ? 1 : -1];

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
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[31];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[217];
    } strips8;
    Uint16 end;
} ChunkStream_lbl_76_data_15EF0;
typedef char StreamSize_lbl_76_data_15EF0[sizeof(ChunkStream_lbl_76_data_15EF0) == 784 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[51];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_16200;
typedef char StreamSize_lbl_76_data_16200[sizeof(ChunkStream_lbl_76_data_16200) == 1236 ? 1 : -1];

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
        Sint16 strips[133];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[65];
    } strips4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[17];
    } strips6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material7;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[55];
    } strips9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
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
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[7];
    } strips14;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[5];
    } strips16;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material17;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture18;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips19;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture20;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips21;
    Uint16 end;
} ChunkStream_lbl_76_data_16724;
typedef char StreamSize_lbl_76_data_16724[sizeof(ChunkStream_lbl_76_data_16724) == 880 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[101];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_16A94;
typedef char StreamSize_lbl_76_data_16A94[sizeof(ChunkStream_lbl_76_data_16A94) == 2436 ? 1 : -1];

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
        Sint16 strips[367];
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
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 specular_ergb;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips7;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[11];
    } strips9;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture10;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips11;
    Uint16 end;
} ChunkStream_lbl_76_data_17468;
typedef char StreamSize_lbl_76_data_17468[sizeof(ChunkStream_lbl_76_data_17468) == 1068 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[65];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_17894;
typedef char StreamSize_lbl_76_data_17894[sizeof(ChunkStream_lbl_76_data_17894) == 1572 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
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
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[51];
    } strips4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[5];
    } strips6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material7;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[121];
    } strips9;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture10;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[53];
    } strips11;
    Uint16 end;
} ChunkStream_lbl_76_data_17F08;
typedef char StreamSize_lbl_76_data_17F08[sizeof(ChunkStream_lbl_76_data_17F08) == 860 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[62];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_18264;
typedef char StreamSize_lbl_76_data_18264[sizeof(ChunkStream_lbl_76_data_18264) == 1500 ? 1 : -1];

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
        Sint16 strips[27];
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
        Sint16 strips[39];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[143];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips14;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips16;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips18;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture19;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips20;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 specular_ergb;
    } material21;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture22;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[81];
    } strips23;
    Uint16 end;
} ChunkStream_lbl_76_data_18890;
typedef char StreamSize_lbl_76_data_18890[sizeof(ChunkStream_lbl_76_data_18890) == 936 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[80];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_18C38;
typedef char StreamSize_lbl_76_data_18C38[sizeof(ChunkStream_lbl_76_data_18C38) == 1932 ? 1 : -1];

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
        Sint16 strips[63];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[93];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[219];
    } strips8;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material9;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture10;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[41];
    } strips14;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips16;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[91];
    } strips17;
    Uint16 end;
} ChunkStream_lbl_76_data_19414;
typedef char StreamSize_lbl_76_data_19414[sizeof(ChunkStream_lbl_76_data_19414) == 1232 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[103];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_198E4;
typedef char StreamSize_lbl_76_data_198E4[sizeof(ChunkStream_lbl_76_data_198E4) == 2484 ? 1 : -1];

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
        Sint16 strips[221];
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
        Sint16 strips[27];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[33];
    } strips12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips14;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips16;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[21];
    } strips18;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture19;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[19];
    } strips20;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture21;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips22;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture23;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips24;
    Uint16 end;
} ChunkStream_lbl_76_data_1A2E8;
typedef char StreamSize_lbl_76_data_1A2E8[sizeof(ChunkStream_lbl_76_data_1A2E8) == 1064 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[66];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1A710;
typedef char StreamSize_lbl_76_data_1A710[sizeof(ChunkStream_lbl_76_data_1A710) == 1596 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[115];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[65];
    } strips4;
    Uint16 end;
} ChunkStream_lbl_76_data_1AD9C;
typedef char StreamSize_lbl_76_data_1AD9C[sizeof(ChunkStream_lbl_76_data_1AD9C) == 400 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[26];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1AF2C;
typedef char StreamSize_lbl_76_data_1AF2C[sizeof(ChunkStream_lbl_76_data_1AF2C) == 636 ? 1 : -1];

typedef struct {
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[73];
    } strips2;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
        Uint32 specular_ergb;
    } material3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture4;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[59];
    } strips5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material6;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[21];
    } strips7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material8;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[5];
    } strips9;
    Uint16 end;
} ChunkStream_lbl_76_data_1B1F8;
typedef char StreamSize_lbl_76_data_1B1F8[sizeof(ChunkStream_lbl_76_data_1B1F8) == 408 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[49];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1B390;
typedef char StreamSize_lbl_76_data_1B390[sizeof(ChunkStream_lbl_76_data_1B390) == 1188 ? 1 : -1];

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
        Sint16 strips[27];
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture3;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[77];
    } strips4;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips6;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[59];
    } strips8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[27];
    } strips10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[19];
    } strips12;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[35];
    } strips13;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture14;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[45];
    } strips15;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
    } material16;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[165];
    } strips18;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material19;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture20;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[13];
    } strips21;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material22;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture23;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[39];
    } strips24;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint32 diffuse_argb;
        Uint32 ambient_rgb;
    } material25;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture26;
    struct {
        Uint16 command;
        Uint16 payload_halfwords;
        Uint16 count_and_user_flags;
        Sint16 strips[25];
    } strips27;
    Uint16 end;
} ChunkStream_lbl_76_data_1B884;
typedef char StreamSize_lbl_76_data_1B884[sizeof(ChunkStream_lbl_76_data_1B884) == 1264 ? 1 : -1];

typedef struct {
    struct {
        Uint16 payload_words;
        Uint16 command;
        Uint16 vertex_count;
        Uint16 first_index;
        ChunkVertexNormal vertices[110];
    } vertices0;
    Uint32 end;
} ChunkStream_lbl_76_data_1BD74;
typedef char StreamSize_lbl_76_data_1BD74[sizeof(ChunkStream_lbl_76_data_1BD74) == 2652 ? 1 : -1];


ChunkStream_lbl_76_data_118D8 chaostgrace_al_race_award_presenter_polygons_01 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_01
};

ChunkStream_lbl_76_data_11AE8 chaostgrace_al_race_award_presenter_vertices_01 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_01
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_01 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_01.inc"
    ChaostgraceAlRaceAwardPresenterModel_01_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_01, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_01)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_01 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_01.inc"
    ChaostgraceAlRaceAwardPresenterObject_01_fields_0(&ChaostgraceAlRaceAwardPresenterModel_01, 0, 0)
};

ChunkStream_lbl_76_data_11F64 chaostgrace_al_race_award_presenter_polygons_02 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_02
};

ChunkStream_lbl_76_data_12124 chaostgrace_al_race_award_presenter_vertices_02 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_02
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_02 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_02.inc"
    ChaostgraceAlRaceAwardPresenterModel_02_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_02, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_02)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_02 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_02.inc"
    ChaostgraceAlRaceAwardPresenterObject_02_fields_0(&ChaostgraceAlRaceAwardPresenterModel_02, 0, 0)
};

ChunkStream_lbl_76_data_124C8 chaostgrace_al_race_award_presenter_polygons_03 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_03
};

ChunkStream_lbl_76_data_12738 chaostgrace_al_race_award_presenter_vertices_03 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_03
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_03 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_03.inc"
    ChaostgraceAlRaceAwardPresenterModel_03_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_03, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_03)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_03 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_03.inc"
    ChaostgraceAlRaceAwardPresenterObject_03_fields_0(&ChaostgraceAlRaceAwardPresenterModel_03, 0, 0)
};

ChunkStream_lbl_76_data_12B84 chaostgrace_al_race_award_presenter_polygons_04 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_04
};

ChunkStream_lbl_76_data_131AC chaostgrace_al_race_award_presenter_vertices_04 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_04
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_04 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_04.inc"
    ChaostgraceAlRaceAwardPresenterModel_04_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_04, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_04)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_04 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_04.inc"
    ChaostgraceAlRaceAwardPresenterObject_04_fields_0(&ChaostgraceAlRaceAwardPresenterModel_04, 0, 0)
};

ChunkStream_lbl_76_data_13988 chaostgrace_al_race_award_presenter_polygons_05 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_05
};

ChunkStream_lbl_76_data_13C88 chaostgrace_al_race_award_presenter_vertices_05 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_05
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_05 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_05.inc"
    ChaostgraceAlRaceAwardPresenterModel_05_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_05, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_05)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_05 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_05.inc"
    ChaostgraceAlRaceAwardPresenterObject_05_fields_0(&ChaostgraceAlRaceAwardPresenterModel_05, 0, 0)
};

ChunkStream_lbl_76_data_1414C chaostgrace_al_race_award_presenter_polygons_06 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_06
};

ChunkStream_lbl_76_data_14438 chaostgrace_al_race_award_presenter_vertices_06 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_06
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_06 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_06.inc"
    ChaostgraceAlRaceAwardPresenterModel_06_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_06, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_06)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_06 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_06.inc"
    ChaostgraceAlRaceAwardPresenterObject_06_fields_0(&ChaostgraceAlRaceAwardPresenterModel_06, 0, 0)
};

ChunkStream_lbl_76_data_14884 chaostgrace_al_race_award_presenter_polygons_07 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_07
};

ChunkStream_lbl_76_data_14C7C chaostgrace_al_race_award_presenter_vertices_07 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_07
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_07 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_07.inc"
    ChaostgraceAlRaceAwardPresenterModel_07_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_07, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_07)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_07 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_07.inc"
    ChaostgraceAlRaceAwardPresenterObject_07_fields_0(&ChaostgraceAlRaceAwardPresenterModel_07, 0, 0)
};

ChunkStream_lbl_76_data_153C8 chaostgrace_al_race_award_presenter_polygons_08 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_08
};

ChunkStream_lbl_76_data_1575C chaostgrace_al_race_award_presenter_vertices_08 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_08
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_08 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_08.inc"
    ChaostgraceAlRaceAwardPresenterModel_08_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_08, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_08)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_08 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_08.inc"
    ChaostgraceAlRaceAwardPresenterObject_08_fields_0(&ChaostgraceAlRaceAwardPresenterModel_08, 0, 0)
};

ChunkStream_lbl_76_data_15EF0 chaostgrace_al_race_award_presenter_polygons_09 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_09
};

ChunkStream_lbl_76_data_16200 chaostgrace_al_race_award_presenter_vertices_09 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_09
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_09 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_09.inc"
    ChaostgraceAlRaceAwardPresenterModel_09_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_09, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_09)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_09 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_09.inc"
    ChaostgraceAlRaceAwardPresenterObject_09_fields_0(&ChaostgraceAlRaceAwardPresenterModel_09, 0, 0)
};

ChunkStream_lbl_76_data_16724 chaostgrace_al_race_award_presenter_polygons_10 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_10
};

ChunkStream_lbl_76_data_16A94 chaostgrace_al_race_award_presenter_vertices_10 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_10
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_10 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_10.inc"
    ChaostgraceAlRaceAwardPresenterModel_10_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_10, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_10)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_10 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_10.inc"
    ChaostgraceAlRaceAwardPresenterObject_10_fields_0(&ChaostgraceAlRaceAwardPresenterModel_10, 0, 0)
};

ChunkStream_lbl_76_data_17468 chaostgrace_al_race_award_presenter_polygons_11 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_11
};

ChunkStream_lbl_76_data_17894 chaostgrace_al_race_award_presenter_vertices_11 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_11
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_11 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_11.inc"
    ChaostgraceAlRaceAwardPresenterModel_11_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_11, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_11)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_11 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_11.inc"
    ChaostgraceAlRaceAwardPresenterObject_11_fields_0(&ChaostgraceAlRaceAwardPresenterModel_11, 0, 0)
};

ChunkStream_lbl_76_data_17F08 chaostgrace_al_race_award_presenter_polygons_12 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_12
};

ChunkStream_lbl_76_data_18264 chaostgrace_al_race_award_presenter_vertices_12 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_12
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_12 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_12.inc"
    ChaostgraceAlRaceAwardPresenterModel_12_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_12, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_12)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_12 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_12.inc"
    ChaostgraceAlRaceAwardPresenterObject_12_fields_0(&ChaostgraceAlRaceAwardPresenterModel_12, 0, 0)
};

ChunkStream_lbl_76_data_18890 chaostgrace_al_race_award_presenter_polygons_13 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_13
};

ChunkStream_lbl_76_data_18C38 chaostgrace_al_race_award_presenter_vertices_13 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_13
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_13 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_13.inc"
    ChaostgraceAlRaceAwardPresenterModel_13_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_13, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_13)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_13 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_13.inc"
    ChaostgraceAlRaceAwardPresenterObject_13_fields_0(&ChaostgraceAlRaceAwardPresenterModel_13, 0, 0)
};

ChunkStream_lbl_76_data_19414 chaostgrace_al_race_award_presenter_polygons_14 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_14
};

ChunkStream_lbl_76_data_198E4 chaostgrace_al_race_award_presenter_vertices_14 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_14
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_14 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_14.inc"
    ChaostgraceAlRaceAwardPresenterModel_14_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_14, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_14)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_14 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_14.inc"
    ChaostgraceAlRaceAwardPresenterObject_14_fields_0(&ChaostgraceAlRaceAwardPresenterModel_14, 0, 0)
};

ChunkStream_lbl_76_data_1A2E8 chaostgrace_al_race_award_presenter_polygons_15 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_15
};

ChunkStream_lbl_76_data_1A710 chaostgrace_al_race_award_presenter_vertices_15 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_15
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_15 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_15.inc"
    ChaostgraceAlRaceAwardPresenterModel_15_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_15, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_15)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_15 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_15.inc"
    ChaostgraceAlRaceAwardPresenterObject_15_fields_0(&ChaostgraceAlRaceAwardPresenterModel_15, 0, 0)
};

ChunkStream_lbl_76_data_1AD9C chaostgrace_al_race_award_presenter_polygons_16 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_16
};

ChunkStream_lbl_76_data_1AF2C chaostgrace_al_race_award_presenter_vertices_16 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_16
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_16 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_16.inc"
    ChaostgraceAlRaceAwardPresenterModel_16_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_16, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_16)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_16 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_16.inc"
    ChaostgraceAlRaceAwardPresenterObject_16_fields_0(&ChaostgraceAlRaceAwardPresenterModel_16, 0, 0)
};

ChunkStream_lbl_76_data_1B1F8 chaostgrace_al_race_award_presenter_polygons_17 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_17
};

ChunkStream_lbl_76_data_1B390 chaostgrace_al_race_award_presenter_vertices_17 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_17
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_17 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_17.inc"
    ChaostgraceAlRaceAwardPresenterModel_17_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_17, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_17)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_17 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_17.inc"
    ChaostgraceAlRaceAwardPresenterObject_17_fields_0(&ChaostgraceAlRaceAwardPresenterModel_17, 0, 0)
};

ChunkStream_lbl_76_data_1B884 chaostgrace_al_race_award_presenter_polygons_18 = {
ASSET_chaostgrace_al_race_award_presenter_polygons_18
};

ChunkStream_lbl_76_data_1BD74 chaostgrace_al_race_award_presenter_vertices_18 = {
ASSET_chaostgrace_al_race_award_presenter_vertices_18
};

NJS_CNK_MODEL ChaostgraceAlRaceAwardPresenterModel_18 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterModel_18.inc"
    ChaostgraceAlRaceAwardPresenterModel_18_fields_0((Sint32 *)&chaostgrace_al_race_award_presenter_vertices_18, (Sint16 *)&chaostgrace_al_race_award_presenter_polygons_18)
};

NJS_CNK_OBJECT ChaostgraceAlRaceAwardPresenterObject_18 = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceAwardPresenterObject_18.inc"
    ChaostgraceAlRaceAwardPresenterObject_18_fields_0(&ChaostgraceAlRaceAwardPresenterModel_18, 0, 0)
};


extern NJS_CNK_OBJECT al_race_prize_toy_7_objects[];
extern NJS_CNK_OBJECT al_race_prize_toy_8_objects[2];
extern NJS_CNK_OBJECT al_race_prize_toy_9_objects[2];

NJS_CNK_OBJECT *ChaostgraceAlRaceAwardPresenterObjectPointers[12] = {
    &ChaostgraceAlRaceAwardPresenterObject_18,
    &ChaostgraceAlRaceAwardPresenterObject_15,
    &ChaostgraceAlRaceAwardPresenterObject_10,
    &ball_garden_models.neutral.draw.object,
    &ChaostgraceAlRaceAwardPresenterObject_06,
    &ChaostgraceAlRaceAwardPresenterObject_03,
    &ChaostgraceAlRaceAwardPresenterObject_08,
    &al_race_prize_toy_7_objects[1],
    &al_race_prize_toy_8_objects[1],
    &al_race_prize_toy_9_objects[1],
    &ChaostgraceAlRaceAwardPresenterObject_14,
    &ChaostgraceAlRaceAwardPresenterObject_13,
};

#include <chao/race/race_notice_private.h>

void ToyPresenterExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        work->wtimer++;
        if (work->wtimer > 570)
            {
            work->mode++;
            work->smode = 0;
        }
        break;

    case 1:
        work->scl.x += 0.08f;
        if (work->scl.x > 1.0f)
            {
            work->scl.x = 1.0f;
            work->mode++;
            work->smode = 0;
            work->wtimer = 0;
        }
        break;

    case 2:
        if (work->wtimer == 30)
            BGM_ReplaceAndRestart(chao_stg_race_chao_r_item_get_adx_name);
        if ((work->wtimer++) > 330)
            {
            work->mode++;
            work->smode = 0;
            work->wtimer = 0;
        }
        break;

    case 3:
        work->scl.x -= 0.08f;
        if (work->scl.x < 0.0f)
            {
            work->scl.x = 0.0f;
            work->mode++;
            work->smode = 0;
        }
        break;

    }

    work->ang.y += 512;
}



void ToyPresenterDisplay(task *tp)
{
    register taskwk *work = tp->twp;
    register const camposwk *camera = pCameraLocations[CurrentCameraNumber];
    const NJS_POINT3 *position = &camera->pos;
    float scale;
    switch (work->mode)
    {
    case 0:
        return;

    }

    if ((AL_RaceGetControllerPhase() < 10) && (!(work->scl.x <= 0.001f)))
    {
        ApplyIndexedLight(playerActiveStageLightIndex);
        njSetTexture(&texlist_al_toy);
        njPushMatrixEx();
        njTranslateEx(position);
        njRotateY(0, camera->ang.y);
        njRotateX(0, camera->ang.x);
        njTranslate(0, 0.0f, -3.8f, -20.0f);
        njRotateY(0, work->ang.y);
        scale = 0.8f * work->scl.x;
        njScale(0, scale, scale, scale);
        if (work->ang.z == 0)
            njCnkDrawCachedObject(RaceAwardObject(work->ang.x)->model);
        else
            njCnkDrawCachedObject(ChaostgraceAlRaceAwardPresenterObjectPointers[work->ang.x]);
        njPopMatrixEx();
        if (work->scl.x < 1.0f)
        {
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}



void ToyPresenterDest(task *tp)
{
}



void AL_RaceCreateToyPresenter(int index, int kind)
{
    task *tp = CreateElementalTask(2, 2, ToyPresenterExecutor, ToyPresenterExecutorTaskName);
    tp->disp = ToyPresenterDisplay;
    tp->dest = ToyPresenterDest;
    tp->twp->ang.x = index;
    tp->twp->ang.z = kind;
}

#include <chao/race/race_notice_private.h>

extern NJS_CNK_OBJECT al_firework_root;

RaceAwardModel chao_stg_race_toy_presenter_display_pointer_table[12][2] = {
    {{&ChaostgraceAlRaceAwardPresenterObject_05}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_12}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_01}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_16}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_04}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_09}, {NULL}},
    {{&al_firework_root}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_07}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_02}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_17}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_16}, {NULL}},
    {{&ChaostgraceAlRaceAwardPresenterObject_11}, {NULL}},
};

char chao_stg_race_chao_r_item_get_adx_name[20] = {
ASSET_chao_stg_race_chao_r_item_get_adx_name
};
char ToyPresenterExecutorTaskName[21] = {
ASSET_ToyPresenterExecutorTaskName
};
