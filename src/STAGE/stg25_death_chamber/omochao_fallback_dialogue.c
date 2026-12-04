

/* Shared stage-volume implementation; actual module symbol bindings. */

/* Existing volume/trigger/file-cache bodies; shared without profile changes. */
/* Shared implementation of the existing light-volume family. */
#include <include/MAIN/set_manager.h>
#include <MAIN/lighting_local.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/c_colli_local.h>
typedef struct LightVolumeState {
    signed char inside[2];
    signed char previous[2];
} LightVolumeState;
size_assert(LightVolumeState, 4);
static_assert(OFFSET_OF(LightVolumeState,inside[0])==0);
static_assert(OFFSET_OF(LightVolumeState,inside[1])==1);
static_assert(OFFSET_OF(LightVolumeState,previous[0])==2);
static_assert(OFFSET_OF(LightVolumeState,previous[1])==3);
extern float sqrtf(float);
void SetPlayerLightIndex(s32 index,s32 player);
extern taskwk *playertwp[];
void ObjectLightSw(task *);
void LightVolumeDisp(task *);
void LightVolumeDest(task *);
void LightVolumeExec(task *);
int LightVolumeContainsPlayer(taskwk *,int);

#include <common/stage_interaction.h>
void CreateTechniqueScoreDisplay(s32 score);
void *OpenStageOffsetFile(const char *, s32 *);
extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_07[];
extern char death_chamber_mhsys_text[];
extern CCL_INFO green_forest_MeteorHerdStageServicesCollisionShapes_01[2];
extern signed char green_forest_stage_services_byte_data;
extern short green_forest_stage_services_signed_halfwords[];
void StageSequenceTriggerInit(task *);
void StageSequenceTriggerDisp(task *);
void StageSequenceTriggerDest(task *);
void StageSequenceTriggerExec(task *);
const s32 *GetStageUpgradeMessageTable(void);
void FreeStageDialogBanks(void);
void SetRelLocal(s32, s32);
int LoadStageDialogBanks(const char *);



#include <common/stage_dialog_bank.h>






void ObjectLightSw(task *tp) {
    taskwk *work=tp->twp;
    if (!CheckRangeOut(tp)) {
        LightVolumeState *state=syCalloc(1, 4);
        if (state) {
            tp->awp=(anywk *)state;
            work->btimer=work->ang.x&255;
            work->smode=work->ang.y&255;
            if (work->smode>=3)work->smode=0;
            if (work->smode<0)work->smode=0;
            work->wtimer=work->ang.z&3;
            work->ang.x=0;
            work->ang.y&=~255;
            work->ang.z&=~255;
            state->inside[0]=state->inside[1]=0;
            tp->exec=LightVolumeExec;
            tp->disp=LightVolumeDisp;
            tp->dest=LightVolumeDest;
        }
    }
}

void LightVolumeDisp(task *tp) {
}

void LightVolumeDest(task *tp) {
}

int LightVolumeContainsPlayer(taskwk *volume, int player) {
    taskwk *work=playertwp[player];
    colliwk *collision;
    CCL_INFO *info;
    float radius;
    if (!work)return 0;
    collision=work->cwp;
    if (!collision||!(info=collision->info))return 0;
    switch (volume->wtimer) {
        case 0:radius=njScalor(&volume->scl);
        break;
        case 1:radius=volume->scl.x;
        break;
        case 2:radius=sqrtf(volume->scl.x*volume->scl.x+volume->scl.y*volume->scl.y);
        break;
        default:return 0;
    }
    if (njDistanceP2P(&info->center, &volume->pos)>radius+info->a)return 0;
    switch (volume->wtimer) {
        case 0: {
            NJS_POINT3 point;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&volume->pos);
            njRotateY(0, volume->ang.y);
            njRotateZ(0, volume->ang.z);
            njInvertMatrix(0);
            njCalcPoint(0, &info->center, &point);
            njPopMatrixEx();
            if (point.x>volume->scl.x+info->a||point.x< -volume->scl.x-info->a||  point.y>volume->scl.y+info->a||point.y< -volume->scl.y-info->a||  point.z>volume->scl.z+info->a||point.z< -volume->scl.z-info->a)return 0;
            break;
        }
        case 1:break;
        case 2: {
            NJS_POINT3 point;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&volume->pos);
            njRotateY(0, volume->ang.y);
            njRotateX(0, volume->ang.x);
            njRotateZ(0, volume->ang.z);
            njInvertMatrix(0);
            njCalcPoint(0, &info->center, &point);
            njPopMatrixEx();
            if (point.y>volume->scl.y+info->b||point.y< -volume->scl.y-info->b)return 0;
            if (info->a+sqrtf(point.x*point.x+point.z*point.z)>volume->scl.x)return 0;
            break;
        }
        default:return 0;
    }
    return 1;
}

void LightVolumeExec(task *tp) {
    taskwk *work=tp->twp;
    LightVolumeState *state=(LightVolumeState *)tp->awp;
    int i;
    if (!CheckRangeOut(tp)) {
        switch (work->smode) {
            case 0:case 2:  for (i=0;i<2;i++) {
                if (state->inside[i]==1) {
                    int leave=0;
                    if (!LightVolumeContainsPlayer(work, i))leave=1;
                    if (leave==1) {
                        state->inside[i]=0;
                        if (work->smode==2)SetPlayerLightIndex(currentStageLightIndex, i);
                        else SetPlayerLightIndex(state->previous[i], i);
                    }
                }
                else if (LightVolumeContainsPlayer(work, i)) {
                    state->previous[i]=playerActiveStageLightIndex[i];
                    SetPlayerLightIndex(work->btimer, i);
                    state->inside[i]=1;
                }
            }
            break;
            case 1:  if (LightVolumeContainsPlayer(work, 0))SetPlayerLightIndex(work->btimer, 0);
            if (LightVolumeContainsPlayer(work, 1))SetPlayerLightIndex(work->btimer, 1);
            break;
        }
    }
}

GC_INTERACTION_MESSAGES *InteractionGCGetMessages(void) {
 if(omochao_fallback_dialogue_signed_word_06>=0x72)return (GC_INTERACTION_MESSAGES *)((unsigned char *)omochao_fallback_dialogue_word_state_03 + 0x70);
 return 0;
}
const s32 *GetStageUpgradeMessageTable(void) {
    if (omochao_fallback_dialogue_signed_word_06>=0x72)return (const s32 *)((unsigned char *)omochao_fallback_dialogue_word_state_03 + 0xc8);
    return 0;
}
void FreeStageDialogBanks(void) {
    if (omochao_fallback_dialogue_word_state_02) {
        syFree(omochao_fallback_dialogue_word_state_02);
        omochao_fallback_dialogue_word_state_02=0;
        omochao_fallback_dialogue_signed_word_05=-1;
    }
    if (omochao_fallback_dialogue_word_state_03) {
        syFree(omochao_fallback_dialogue_word_state_03);
        omochao_fallback_dialogue_word_state_03=0;
        omochao_fallback_dialogue_signed_word_06=-1;
    }
}
int LoadStageDialogBanks(const char*filename) {
    if (omochao_fallback_dialogue_word_state_02||omochao_fallback_dialogue_word_state_03)return -1;
    omochao_fallback_dialogue_word_state_02=OpenStageOffsetFile(filename, &omochao_fallback_dialogue_signed_word_05);
    omochao_fallback_dialogue_word_state_03=OpenStageOffsetFile(death_chamber_mhsys_text, &omochao_fallback_dialogue_signed_word_06);
    if (omochao_fallback_dialogue_word_state_02&&omochao_fallback_dialogue_word_state_03)return omochao_fallback_dialogue_signed_word_05+omochao_fallback_dialogue_signed_word_06;
    FreeStageDialogBanks();
    return -1;
}
void SetRelLocal(s32 index, s32 value) {
    if (index<2&&value<4)omochao_fallback_dialogue_signed_word_07[index]=value;
}




#undef SA2B_STAGE_15
#undef SA2B_STAGE_18
#undef SA2B_STAGE_21







#include "assets/stg25D/omochao_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 0xFC);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 0x114);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 0x15C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 0x18C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 0x1A4);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 0x21C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 0x3CC);
extern char OmochaoFallbackDialogueTextureNamesTexture0ArchiveName[13];
extern char OmochaoFallbackDialogueTextureNamesTexture1ArchiveName[13];
extern char OmochaoFallbackDialogueTextureNamesTexture2ArchiveName[13];
extern NJS_TEXNAME OmochaoFallbackDialogueTextureNames[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 OmochaoFallbackDialogueChunkObject01ModelPolygonList[190];
extern CnkNormalStream14 OmochaoFallbackDialogueChunkObject01ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject01Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 OmochaoFallbackDialogueChunkObject02ModelPolygonList[216];
extern CnkNormalStream16 OmochaoFallbackDialogueChunkObject02ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject02Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 OmochaoFallbackDialogueChunkObject03ModelPolygonList[190];
extern CnkNormalStream14 OmochaoFallbackDialogueChunkObject03ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject03Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 OmochaoFallbackDialogueChunkObject04ModelPolygonList[216];
extern CnkNormalStream16 OmochaoFallbackDialogueChunkObject04ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject04Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 OmochaoFallbackDialogueChunkObject05ModelPolygonList[46];
extern CnkNormalStream10 OmochaoFallbackDialogueChunkObject05ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject05Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 OmochaoFallbackDialogueChunkObject06ModelPolygonList[100];
extern CnkNormalStream11 OmochaoFallbackDialogueChunkObject06ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject06Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 OmochaoFallbackDialogueChunkObject07ModelPolygonList[548];
extern CnkNormalStream40 OmochaoFallbackDialogueChunkObject07ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject07Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 OmochaoFallbackDialogueChunkObject08ModelPolygonList[138];
extern CnkNormalStream17 OmochaoFallbackDialogueChunkObject08ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject08Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 OmochaoFallbackDialogueChunkObject09ModelPolygonList[194];
extern CnkNormalStream22 OmochaoFallbackDialogueChunkObject09ModelVertexCommands;
extern NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject09Model;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;

char OmochaoFallbackDialogueTextureNamesTexture0ArchiveName[13] __attribute__((aligned(4))) = "sikake_34_64";

char OmochaoFallbackDialogueTextureNamesTexture1ArchiveName[13] __attribute__((aligned(4))) = "sikake_35_32";

char OmochaoFallbackDialogueTextureNamesTexture2ArchiveName[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME OmochaoFallbackDialogueTextureNames[3] = {
#include "assets/stg25D/shared_omochao_models_texture_names_copy_3.inc"
    { shared_omochao_models_texture_names_copy_3_fields_0(OmochaoFallbackDialogueTextureNamesTexture0ArchiveName) },
    { shared_omochao_models_texture_names_copy_3_fields_1(OmochaoFallbackDialogueTextureNamesTexture1ArchiveName) },
    { shared_omochao_models_texture_names_copy_3_fields_2(OmochaoFallbackDialogueTextureNamesTexture2ArchiveName) },
};

NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg25D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(OmochaoFallbackDialogueTextureNames)
};

Sint16 OmochaoFallbackDialogueChunkObject01ModelPolygonList[190] = {
ASSET_shared_omochao_models_polygon_list_copy_19
};

CnkNormalStream14 OmochaoFallbackDialogueChunkObject01ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_19
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject01Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_19.inc"
    shared_omochao_models_chunk_models_copy_19_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject01ModelVertexCommands, OmochaoFallbackDialogueChunkObject01ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&OmochaoFallbackDialogueChunkObject01Model, NULL, NULL)
};

Sint16 OmochaoFallbackDialogueChunkObject02ModelPolygonList[216] = {
ASSET_shared_omochao_models_polygon_list_copy_20
};

CnkNormalStream16 OmochaoFallbackDialogueChunkObject02ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_20
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject02Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_20.inc"
    shared_omochao_models_chunk_models_copy_20_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject02ModelVertexCommands, OmochaoFallbackDialogueChunkObject02ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg25D/omochao_f/allback_dialogue_chunk_object_02.inc"
    allback_dialogue_chunk_object_02_fields_0(&OmochaoFallbackDialogueChunkObject02Model, &omochao_fallback_dialogue_chunk_object_01)
};

Sint16 OmochaoFallbackDialogueChunkObject03ModelPolygonList[190] = {
ASSET_shared_omochao_models_polygon_list_copy_21
};

CnkNormalStream14 OmochaoFallbackDialogueChunkObject03ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_21
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject03Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_21.inc"
    shared_omochao_models_chunk_models_copy_21_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject03ModelVertexCommands, OmochaoFallbackDialogueChunkObject03ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&OmochaoFallbackDialogueChunkObject03Model, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

Sint16 OmochaoFallbackDialogueChunkObject04ModelPolygonList[216] = {
ASSET_shared_omochao_models_polygon_list_copy_22
};

CnkNormalStream16 OmochaoFallbackDialogueChunkObject04ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_22
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject04Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_22.inc"
    shared_omochao_models_chunk_models_copy_22_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject04ModelVertexCommands, OmochaoFallbackDialogueChunkObject04ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg25D/omochao_f/allback_dialogue_chunk_object_04.inc"
    allback_dialogue_chunk_object_04_fields_0(&OmochaoFallbackDialogueChunkObject04Model, &omochao_fallback_dialogue_chunk_object_03)
};

Sint16 OmochaoFallbackDialogueChunkObject05ModelPolygonList[46] = {
ASSET_shared_omochao_models_polygon_list_copy_23
};

CnkNormalStream10 OmochaoFallbackDialogueChunkObject05ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_23
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject05Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_23.inc"
    shared_omochao_models_chunk_models_copy_23_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject05ModelVertexCommands, OmochaoFallbackDialogueChunkObject05ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&OmochaoFallbackDialogueChunkObject05Model, NULL, NULL)
};

Sint16 OmochaoFallbackDialogueChunkObject06ModelPolygonList[100] = {
ASSET_shared_omochao_models_polygon_list_copy_24
};

CnkNormalStream11 OmochaoFallbackDialogueChunkObject06ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_24
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject06Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_24.inc"
    shared_omochao_models_chunk_models_copy_24_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject06ModelVertexCommands, OmochaoFallbackDialogueChunkObject06ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_06.inc"
    omochao_fallback_dialogue_chunk_object_06_fields_0(&OmochaoFallbackDialogueChunkObject06Model, NULL, &omochao_fallback_dialogue_chunk_object_05)
};

Sint16 OmochaoFallbackDialogueChunkObject07ModelPolygonList[548] = {
ASSET_shared_omochao_models_polygon_list_copy_25
};

CnkNormalStream40 OmochaoFallbackDialogueChunkObject07ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_25
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject07Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_25.inc"
    shared_omochao_models_chunk_models_copy_25_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject07ModelVertexCommands, OmochaoFallbackDialogueChunkObject07ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg25D/omochao_f/allback_dialogue_chunk_object_07.inc"
    allback_dialogue_chunk_object_07_fields_0(&OmochaoFallbackDialogueChunkObject07Model, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

Sint16 OmochaoFallbackDialogueChunkObject08ModelPolygonList[138] = {
ASSET_shared_omochao_models_polygon_list_copy_26
};

CnkNormalStream17 OmochaoFallbackDialogueChunkObject08ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_26
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject08Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_26.inc"
    shared_omochao_models_chunk_models_copy_26_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject08ModelVertexCommands, OmochaoFallbackDialogueChunkObject08ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&OmochaoFallbackDialogueChunkObject08Model, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

Sint16 OmochaoFallbackDialogueChunkObject09ModelPolygonList[194] = {
ASSET_shared_omochao_models_polygon_list_copy_27
};

CnkNormalStream22 OmochaoFallbackDialogueChunkObject09ModelVertexCommands = {
ASSET_shared_omochao_models_vertex_commands_copy_27
};

NJS_CNK_MODEL OmochaoFallbackDialogueChunkObject09Model = {
#include "assets/stg25D/shared_omochao_models_chunk_models_copy_27.inc"
    shared_omochao_models_chunk_models_copy_27_fields_0((Sint32*)&OmochaoFallbackDialogueChunkObject09ModelVertexCommands, OmochaoFallbackDialogueChunkObject09ModelPolygonList)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg25D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&OmochaoFallbackDialogueChunkObject09Model, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute0Positions[14];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute1Normals[14];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute2Texcoords[54];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject01ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject01Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute0Positions[16];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute1Normals[16];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute2Texcoords[62];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject02ModelVertexArrays[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_copy_24[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList[256];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject02Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute0Positions[14];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute1Normals[14];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute2Texcoords[54];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject03ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject03Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute0Positions[16];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute1Normals[16];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute2Texcoords[62];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject04ModelVertexArrays[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_copy_26[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList[256];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject04Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute0Positions[10];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute1Normals[10];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute2Texcoords[10];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList[64];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject05SiblingModel;
extern GJS_OBJECT OmochaoFallbackDialogueGinjaObject05Sibling;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute0Positions[11];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute1Normals[11];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute2Texcoords[26];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject05ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList[96];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject05Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute0Positions[40];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute1Normals[40];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute2Texcoords[158];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject06ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0Materials[10];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1Materials[2];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2Materials[2];
extern Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList[128];
extern Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList[320];
extern Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList[160];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsets[3];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject06Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute0Positions[17];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute1Normals[17];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute2Texcoords[39];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject07ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList[160];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject07Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute0Positions[22];
extern NJS_VECTOR OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute1Normals[22];
extern NJS_TEX OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute2Texcoords[57];
extern GJS_ARRAY OmochaoFallbackDialogueGinjaObject08ModelVertexArrays[4];
extern GJS_MATERIAL OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0Materials[10];
extern Uint8 OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList[224];
extern GJS_MESHSET OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsets[1];
extern GJS_MODEL OmochaoFallbackDialogueGinjaObject08Model;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute0Positions[14] = {
ASSET_shared_omochao_models_points_copy_19
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute1Normals[14] = {
ASSET_shared_omochao_models_vectors_copy_19
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute2Texcoords[54] = {
ASSET_shared_omochao_models_texcoords_copy_19
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject01ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_19.inc"
    { shared_omochao_models_vertex_arrays_copy_19_fields_0(OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_19_fields_1(OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_19_fields_2(OmochaoFallbackDialogueGinjaObject01ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_19_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_23
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_23
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_19.inc"
    { shared_omochao_models_mesh_sets_copy_19_fields_0(OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject01Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_19.inc"
    shared_omochao_models_ginja_models_copy_19_fields_0(OmochaoFallbackDialogueGinjaObject01ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject01ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&OmochaoFallbackDialogueGinjaObject01Model, NULL, NULL)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute0Positions[16] = {
ASSET_shared_omochao_models_points_copy_20
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute1Normals[16] = {
ASSET_shared_omochao_models_vectors_copy_20
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute2Texcoords[62] = {
ASSET_shared_omochao_models_texcoords_copy_20
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject02ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_20.inc"
    { shared_omochao_models_vertex_arrays_copy_20_fields_0(OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_20_fields_1(OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_20_fields_2(OmochaoFallbackDialogueGinjaObject02ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_20_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_copy_24[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_24
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_24
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_20.inc"
    { shared_omochao_models_mesh_sets_copy_20_fields_0(shared_omochao_models_ginja_materials_copy_24, OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject02Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_20.inc"
    shared_omochao_models_ginja_models_copy_20_fields_0(OmochaoFallbackDialogueGinjaObject02ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject02ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg25D/omochao_f/allback_dialogue_object_02.inc"
    allback_dialogue_object_02_fields_0(&OmochaoFallbackDialogueGinjaObject02Model, &omochao_fallback_dialogue_object_01)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute0Positions[14] = {
ASSET_shared_omochao_models_points_copy_21
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute1Normals[14] = {
ASSET_shared_omochao_models_vectors_copy_21
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute2Texcoords[54] = {
ASSET_shared_omochao_models_texcoords_copy_21
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject03ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_21.inc"
    { shared_omochao_models_vertex_arrays_copy_21_fields_0(OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_21_fields_1(OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_21_fields_2(OmochaoFallbackDialogueGinjaObject03ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_21_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_25
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_25
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_21.inc"
    { shared_omochao_models_mesh_sets_copy_21_fields_0(OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject03Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_21.inc"
    shared_omochao_models_ginja_models_copy_21_fields_0(OmochaoFallbackDialogueGinjaObject03ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject03ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&OmochaoFallbackDialogueGinjaObject03Model, NULL, &omochao_fallback_dialogue_object_02)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute0Positions[16] = {
ASSET_shared_omochao_models_points_copy_22
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute1Normals[16] = {
ASSET_shared_omochao_models_vectors_copy_22
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute2Texcoords[62] = {
ASSET_shared_omochao_models_texcoords_copy_22
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject04ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_22.inc"
    { shared_omochao_models_vertex_arrays_copy_22_fields_0(OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_22_fields_1(OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_22_fields_2(OmochaoFallbackDialogueGinjaObject04ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_22_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_omochao_models_ginja_materials_copy_26[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_26
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_26
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_22.inc"
    { shared_omochao_models_mesh_sets_copy_22_fields_0(shared_omochao_models_ginja_materials_copy_26, OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject04Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_22.inc"
    shared_omochao_models_ginja_models_copy_22_fields_0(OmochaoFallbackDialogueGinjaObject04ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject04ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg25D/omochao_f/allback_dialogue_object_04.inc"
    allback_dialogue_object_04_fields_0(&OmochaoFallbackDialogueGinjaObject04Model, &omochao_fallback_dialogue_object_03)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute0Positions[10] = {
ASSET_shared_omochao_models_points_copy_23
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute1Normals[10] = {
ASSET_shared_omochao_models_vectors_copy_23
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute2Texcoords[10] = {
ASSET_shared_omochao_models_texcoords_copy_23
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_23.inc"
    { shared_omochao_models_vertex_arrays_copy_23_fields_0(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_23_fields_1(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_23_fields_2(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_23_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_27
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_27
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_23.inc"
    { shared_omochao_models_mesh_sets_copy_23_fields_0(OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject05SiblingModel = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_23.inc"
    shared_omochao_models_ginja_models_copy_23_fields_0(OmochaoFallbackDialogueGinjaObject05SiblingModelVertexArrays, NULL, NULL, OmochaoFallbackDialogueGinjaObject05SiblingModelTransparentMeshsets)
};

/* object. */
GJS_OBJECT OmochaoFallbackDialogueGinjaObject05Sibling = {
#include "assets/stg25D/shared_omochao_models_ginja_objects_copy_3.inc"
    shared_omochao_models_ginja_objects_copy_3_fields_0(&OmochaoFallbackDialogueGinjaObject05SiblingModel, NULL, NULL)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute0Positions[11] = {
ASSET_shared_omochao_models_points_copy_24
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute1Normals[11] = {
ASSET_shared_omochao_models_vectors_copy_24
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute2Texcoords[26] = {
ASSET_shared_omochao_models_texcoords_copy_24
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject05ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_24.inc"
    { shared_omochao_models_vertex_arrays_copy_24_fields_0(OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_24_fields_1(OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_24_fields_2(OmochaoFallbackDialogueGinjaObject05ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_24_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_28
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList[96] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_28
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_24.inc"
    { shared_omochao_models_mesh_sets_copy_24_fields_0(OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject05Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_24.inc"
    shared_omochao_models_ginja_models_copy_24_fields_0(OmochaoFallbackDialogueGinjaObject05ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject05ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&OmochaoFallbackDialogueGinjaObject05Model, NULL, &OmochaoFallbackDialogueGinjaObject05Sibling)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute0Positions[40] = {
ASSET_shared_omochao_models_points_copy_25
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute1Normals[40] = {
ASSET_shared_omochao_models_vectors_copy_25
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute2Texcoords[158] = {
ASSET_shared_omochao_models_texcoords_copy_25
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject06ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_25.inc"
    { shared_omochao_models_vertex_arrays_copy_25_fields_0(OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_25_fields_1(OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_25_fields_2(OmochaoFallbackDialogueGinjaObject06ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_25_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_29
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1Materials[2] = {
ASSET_shared_omochao_models_ginja_materials_copy_30
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2Materials[2] = {
ASSET_shared_omochao_models_ginja_materials_copy_31
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList[128] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_29
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList[320] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_30
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_31
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsets[3] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_25.inc"
    { shared_omochao_models_mesh_sets_copy_25_fields_0(OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset0DisplayList) },
    { shared_omochao_models_mesh_sets_copy_25_fields_1(OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1Materials, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset1DisplayList) },
    { shared_omochao_models_mesh_sets_copy_25_fields_2(OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2Materials, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsetsMeshset2DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject06Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_25.inc"
    shared_omochao_models_ginja_models_copy_25_fields_0(OmochaoFallbackDialogueGinjaObject06ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject06ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg25D/omochao_f/allback_dialogue_object_06.inc"
    allback_dialogue_object_06_fields_0(&OmochaoFallbackDialogueGinjaObject06Model, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute0Positions[17] = {
ASSET_shared_omochao_models_points_copy_26
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute1Normals[17] = {
ASSET_shared_omochao_models_vectors_copy_26
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute2Texcoords[39] = {
ASSET_shared_omochao_models_texcoords_copy_26
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject07ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_26.inc"
    { shared_omochao_models_vertex_arrays_copy_26_fields_0(OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_26_fields_1(OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_26_fields_2(OmochaoFallbackDialogueGinjaObject07ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_26_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_32
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_32
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_26.inc"
    { shared_omochao_models_mesh_sets_copy_26_fields_0(OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject07Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_26.inc"
    shared_omochao_models_ginja_models_copy_26_fields_0(OmochaoFallbackDialogueGinjaObject07ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject07ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&OmochaoFallbackDialogueGinjaObject07Model, NULL, &omochao_fallback_dialogue_object_06)
};

/* positions. */
NJS_POINT3 OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute0Positions[22] = {
ASSET_shared_omochao_models_points_copy_27
};

/* normals. */
NJS_VECTOR OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute1Normals[22] = {
ASSET_shared_omochao_models_vectors_copy_27
};

/* colors. */
NJS_TEX OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute2Texcoords[57] = {
ASSET_shared_omochao_models_texcoords_copy_27
};

/* attribute_array. */
GJS_ARRAY OmochaoFallbackDialogueGinjaObject08ModelVertexArrays[4] = {
#include "assets/stg25D/shared_omochao_models_vertex_arrays_copy_27.inc"
    { shared_omochao_models_vertex_arrays_copy_27_fields_0(OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute0Positions) },
    { shared_omochao_models_vertex_arrays_copy_27_fields_1(OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute1Normals) },
    { shared_omochao_models_vertex_arrays_copy_27_fields_2(OmochaoFallbackDialogueGinjaObject08ModelVertexArraysAttribute2Texcoords) },
    { shared_omochao_models_vertex_arrays_copy_27_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0Materials[10] = {
ASSET_shared_omochao_models_ginja_materials_copy_33
};

/* gx_displaylist. */
Uint8 OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_33
};

/* meshsets. */
GJS_MESHSET OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsets[1] = {
#include "assets/stg25D/shared_omochao_models_mesh_sets_copy_27.inc"
    { shared_omochao_models_mesh_sets_copy_27_fields_0(OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0Materials, OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsetsMeshset0DisplayList) },
};

/* model. */
GJS_MODEL OmochaoFallbackDialogueGinjaObject08Model = {
#include "assets/stg25D/shared_omochao_models_ginja_models_copy_27.inc"
    shared_omochao_models_ginja_models_copy_27_fields_0(OmochaoFallbackDialogueGinjaObject08ModelVertexArrays, NULL, OmochaoFallbackDialogueGinjaObject08ModelOpaqueMeshsets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg25D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&OmochaoFallbackDialogueGinjaObject08Model, &omochao_fallback_dialogue_object_07, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;

typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
extern NJS_TEXLIST OmochaoFallbackTextureList;

Float omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;

Float omochao_fallback_dialogue_follow_boost_progress_threshold =
ASSET_omochao_fallback_dialogue_follow_boost_progress_threshold
;

Float omochao_fallback_dialogue_follow_acceleration_damping =
ASSET_omochao_fallback_dialogue_follow_acceleration_damping
;

Sint32 omochao_fallback_dialogue_signed_word_01 =
ASSET_omochao_fallback_dialogue_signed_word_01
;

Sint32 omochao_fallback_dialogue_signed_word_02 =
ASSET_omochao_fallback_dialogue_signed_word_02
;

Sint32 omochao_fallback_dialogue_signed_word_03 =
ASSET_omochao_fallback_dialogue_signed_word_03
;

Sint32 omochao_fallback_dialogue_signed_word_04 =
ASSET_omochao_fallback_dialogue_signed_word_04
;

Float omochao_fallback_dialogue_scale_growth_step =
ASSET_omochao_fallback_dialogue_scale_growth_step
;

Float omochao_fallback_dialogue_scale_shrink_step =
ASSET_omochao_fallback_dialogue_scale_shrink_step
;

Float omochao_fallback_dialogue_animation_speed_step =
ASSET_omochao_fallback_dialogue_animation_speed_step
;

Float omochao_fallback_dialogue_animation_speed_scale =
ASSET_omochao_fallback_dialogue_animation_speed_scale
;

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
extern NJS_TEXLIST death_chamber_stage_texture_lists_30;
#include <MAIN/particle_textures_api.h>
char TextureNameSikake2464[13] = {
ASSET_TextureNameSikake2464
};
NJS_TEXNAME death_chamber_omochao_models_texture_list_names[1] = {
#include "assets/stg25D/death_chamber_omochao_models_texture_list_names.inc"
    { death_chamber_omochao_models_texture_list_names_fields_0(TextureNameSikake2464) },
};
NJS_TEXLIST death_chamber_omochao_models_texture_list = {
#include "assets/stg25D/death_chamber_omochao_models_texture_list.inc"
    death_chamber_omochao_models_texture_list_fields_0(death_chamber_omochao_models_texture_list_names)
};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg25D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&death_chamber_omochao_models_texture_list)
};
NJS_TEXLIST *death_chamber_omochao_models_texture_lists[5] = {
#include "assets/stg25D/death_chamber_omochao_models_texture_lists.inc"
    death_chamber_omochao_models_texture_lists_fields_0(&OmochaoFallbackTextureList, &death_chamber_stage_texture_lists_30, &al_fast_animated_particle_textures, &death_chamber_omochao_models_texture_list),
};
ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg25D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, NULL) },
};
Sint32 omochao_fallback_dialogue_signed_word_05=
ASSET_omochao_fallback_dialogue_signed_word_05
;
Sint32 omochao_fallback_dialogue_signed_word_06=
ASSET_omochao_fallback_dialogue_signed_word_06
;
char death_chamber_mhsys_text[6]= {
ASSET_death_chamber_mhsys_text
};
Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};
Sint32 omochao_fallback_dialogue_signed_word_08=
ASSET_omochao_fallback_dialogue_signed_word_08
;
Sint32 omochao_fallback_dialogue_signed_word_09=
ASSET_omochao_fallback_dialogue_signed_word_09
;
Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;
/* Original Shift-JIS dialogue; ordinary string terminator and following float alignment supply the zero bytes. */
char omochao_fallback_dialogue_characters[40] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
Float omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;
CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};
CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};
Sint32 omochao_fallback_dialogue_signed_word_10=
ASSET_omochao_fallback_dialogue_signed_word_10
;


/** Omochao follows the player and selects situational dialogue from the stage and player actions. */
























#include "assets/stg03D/omochao_fallback_dialogue.inc"

/* Omochao fallback dialogue text. */
unsigned char omochao_fallback_dialogue_bytes[] = "\x82\xDE\x82\xD3\x82\xD3\x82\xA3\x0A\x81\x69\x89\xF0\x90\xE0\x81\x46\x08\x66\x66\x38\x30\x38\x30\x83\x65\x08\x70\x30\x83\x4C\x08\x70\x31\x83\x58\x08\x70\x32\x83\x67\x08\x72\x82\xAA\x82\xC8\x82\xA2\x08\x38\x30\x66\x66\x38\x30\x83\x66\x08\x72\x83\x41\x83\x8B\x81\x6A";
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/stage_number_api.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_nearest_api.h>
struct GC_FLOAT_PHASE_PARTICLE;
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include <samt/sonic/player.h>
#include "samt/shinobi/sg_maloc.h"
int32_t CheckRangeOut(task *tp);
#include <samt/sonic/c_colli.h>
task *CCL_IsHitPlayer(task *);
#include <common/contact_work.h>
#include <OBJECT/capture_value_gc_types.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <samt/sonic/light.h>

#include <common/trail_buffer_api.h>
typedef union OmochaoPackedColor {
    u32 value;
    struct {
        u8 a;
        u8 r;
        u8 g;
        u8 b;
    } components;
} OmochaoPackedColor;
#include <common/omochao_work.h>
#include <common/omochao_vector.h>
size_assert(OMOCHAO_WORK, 0xDC);
size_assert(CaptureState, 0x58);
size_assert(AL_PARTICLE_GC, 0x40);

#include <samt/sonic/task/motionwk.h>
size_assert(motionwk, 0x40);
#include <common/stage_hit_region_query.h>

#include <common/model_render_info.h>


typedef char F001_work_size[sizeof(OMOCHAO_WORK) == 0xDC ? 1 : -1];
typedef char F001_work_child[OFFSET_OF(OMOCHAO_WORK, child) == 0x3C ? 1 : -1];
typedef char F001_work_home[OFFSET_OF(OMOCHAO_WORK, initialPosition) == 0x40 ? 1 : -1];
typedef char F001_work_models[OFFSET_OF(OMOCHAO_WORK, ribbon) == 0x74 ? 1 : -1];
typedef char F001_work_shadow[OFFSET_OF(OMOCHAO_WORK, capture) == 0x84 ? 1 : -1];
typedef char F001_hit_size[sizeof(StageHitRegionResult) == 0x1C ? 1 : -1];
typedef char F001_particle_color[OFFSET_OF(AL_PARTICLE_GC, color) == 0x14 ? 1 : -1];
typedef char F001_motion_parameter[OFFSET_OF(motionwk, parameter_word) == 0x30 ? 1 : -1];
typedef char F001_force_flags[OFFSET_OF(ContactWork, flags) == 0x60 ? 1 : -1];
size_assert(Sa2GameState, 0xF0);
static_assert(OFFSET_OF(Sa2GameState, language) == 0x11);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(Sa2GameState, controllerAndMenuBytes[4]) == 0x42);
static_assert(OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
size_assert(LIGHT, 0x20);
static_assert(OFFSET_OF(LIGHT, inten) == 0xC);
static_assert(OFFSET_OF(LIGHT, ambient) == 0x10);
static_assert(OFFSET_OF(LIGHT, r) == 0x14);
#define GET_OMOCHAO_WORK(tp) ((OMOCHAO_WORK *) (tp)->awp)

int rand(void);
f32 atan2f(f32, f32);
f32 sqrtf(f32);
f32 fabsf(f32);
extern taskwk *playertwp[8];
extern task *playertp[8];
extern s32 DisableObjectFog;
s32 GetPlayerCharacter(s32);


task *GetActiveMessageTask(void);
task *CreateOwnedMessageWindowWithSoundBase(s32, const char *, s32, s32, task **, s32);
task *CreateOwnedMessageWindow(s32, const char *, s32, s32, task **);
task *CCL_GetEnemyHitTask(task *);
task *CCL_GetBulletHitTask(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
void ApplyIndexedLight(s32);
void SE_CallAtPoint(s32, s32, s32, s16, NJS_POINT3 *);
void AL_CreateSlowAnimatedParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
void OffControl3D(u32);
void OnControl3D(u32);
void SE_Call(s32, s32, s32, s32);
void SE_CallV2_Timer(s32, void *, s32, s16, s32, NJS_POINT3 *);
void __njColorBlendingMode(s32, s32);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);
void ds_DrawModelClip(void *);
void njSetLegacyLightIntensity(f32, f32);
void njSetLegacyLightColor(f32, f32, f32);
void njCnkSetDirectLightIntensity(f32, f32);
void njSetAuxLightIntensity(f32, f32);
void njCnkSetDirectLightColor(f32, f32, f32);
void njSetAuxLightColor(f32, f32, f32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern LIGHT stageLightRecords[12];
extern u8 shadow_volume_root[];
extern void *omochao_fallback_dialogue_word_state_01;
extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_07[2];
#define F001_RIBBON_CONFIG (&omochao_fallback_dialogue_ribbon_config)
extern char omochao_fallback_dialogue_characters[];
extern u8 omochao_fallback_dialogue_bytes[];
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;
#include <samt/ninja/gjmodel.h>
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;
#define F001_CACHED_MODEL(index) (omochao_fallback_dialogue_render_bindings[index].model)
void InitializeMovableContact(task *);
void ReleaseMovableContact(task *);
void UpdateMovableObjectPush(task *);
s32 GetPlayerHoldingTask(task *);
struct GC_FLOAT_PHASE_PARTICLE *CreateVerticalGravitySmokeParticle(NJS_POINT3 *, NJS_VECTOR *, f32, f32);
AL_PARTICLE_GC *CreateSparkParticle(NJS_POINT3 *, NJS_VECTOR *, f32);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *);
s32 CheckTransformedPointDepth(const NJS_POINT3 *, f32, f32 *);
#include <common/capture_callback_api.h>
void AL_EndShadowCapture(void *);
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
task *PlayRandomOmochaoMessage(s32, task **);
void PlayOmochaoMessage(s32, task **);
task *LimitOmochaoRotation(task *, const Angle3 *);
void PredictOmochaoPlayerPosition(s32, NJS_POINT3 *, NJS_POINT3 *);
void SetOmochaoFollowOffset(task *, NJS_POINT3 *, NJS_VECTOR *);
void SteerOmochaoTowardTarget(task *);
void UpdateOmochaoFollow(task *);
void ObjectMsgerExec(task *);
void ObjectMsgerDisp(task *);
void ObjectMsgerDispSort(task *);
void ObjectMsgerChildExec(task *);
void ObjectMessenger(task *);
void ObjectMsgerDest(task *);
void ObjectMsgerDispShadow(task *);
extern s32 omochao_fallback_dialogue_signed_word_state;
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern f32 omochao_fallback_dialogue_follow_boost_acceleration_step;
extern f32 omochao_fallback_dialogue_follow_boost_progress_threshold;
extern f32 omochao_fallback_dialogue_follow_acceleration_damping;
extern s32 omochao_fallback_dialogue_signed_word_01;
extern s32 omochao_fallback_dialogue_signed_word_02;
extern s32 omochao_fallback_dialogue_signed_word_03;
extern s32 omochao_fallback_dialogue_signed_word_04;
extern f32 omochao_fallback_dialogue_scale_growth_step;
extern f32 omochao_fallback_dialogue_scale_shrink_step;
extern f32 omochao_fallback_dialogue_animation_speed_step;
extern f32 omochao_fallback_dialogue_animation_speed_scale;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_08;
extern s32 omochao_fallback_dialogue_signed_word_09;
extern f32 omochao_fallback_dialogue_position_y_offset;
extern f32 omochao_fallback_dialogue_takeoff_vertical_impulse;
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2];
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2];
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1];
extern CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1];
#define F001_COLLISION_RECORDS(symbol) (symbol)
extern s32 omochao_fallback_dialogue_signed_word_10;
extern NJS_VECTOR omochao_fallback_dialogue_vectors_01;
extern NJS_VECTOR omochao_fallback_dialogue_vectors_02;
extern u32 omochao_fallback_dialogue_unsigned_word;
extern s32 CurrentCameraNumber;

extern const f32 omochao_fallback_dialogue_float_constant_01;
extern const f32 omochao_fallback_dialogue_float_constant_02;
extern const f32 omochao_fallback_dialogue_float_constant_03;
extern const f32 omochao_fallback_dialogue_float_constant_04;
extern const f32 omochao_fallback_dialogue_float_constant_05;
extern const f32 omochao_fallback_dialogue_float_constant_06;
extern const f32 omochao_fallback_dialogue_float_constant_07;
extern const f32 omochao_fallback_dialogue_float_constant_08;
extern const f32 omochao_fallback_dialogue_float_constant_09;
extern const f32 omochao_fallback_dialogue_float_constant_10;
extern const f32 omochao_fallback_dialogue_float_constant_11;
extern const f32 omochao_fallback_dialogue_float_constant_12;
extern const f64 omochao_fallback_dialogue_double_constant_02;
extern const f32 omochao_fallback_dialogue_float_constant_13;
extern const f32 omochao_fallback_dialogue_float_constant_14;
extern const f32 omochao_fallback_dialogue_float_constant_15;
extern const f32 omochao_fallback_dialogue_float_constant_16;
extern const f32 omochao_fallback_dialogue_float_constant_17;
extern const f32 omochao_fallback_dialogue_float_constant_18;
extern const f32 omochao_fallback_dialogue_float_constant_19;
extern const f32 omochao_fallback_dialogue_float_constant_20;
extern const f32 omochao_fallback_dialogue_float_constant_21;
extern const f32 omochao_fallback_dialogue_float_constant_22;
extern const f32 omochao_fallback_dialogue_float_constant_23;
extern const f32 omochao_fallback_dialogue_float_constant_24;
extern const f32 omochao_fallback_dialogue_float_constant_25;
extern const f32 omochao_fallback_dialogue_float_constant_26;
extern const f32 omochao_fallback_dialogue_float_constant_27;
extern const f32 omochao_fallback_dialogue_float_constant_28;
extern const f32 omochao_fallback_dialogue_float_constant_29;
extern const f32 omochao_fallback_dialogue_float_constant_30;
extern const f32 omochao_fallback_dialogue_float_constant_31;
extern const f32 omochao_fallback_dialogue_float_constant_32;
extern const f32 omochao_fallback_dialogue_float_constant_33;
extern const f32 omochao_fallback_dialogue_float_constant_34;
extern const f32 omochao_fallback_dialogue_float_constant_35;
extern const f32 omochao_fallback_dialogue_float_constant_36;
extern const f32 omochao_fallback_dialogue_float_constant_37;
extern const f32 omochao_fallback_dialogue_float_constant_38;
extern const f32 omochao_fallback_dialogue_float_constant_39;
extern const f32 omochao_fallback_dialogue_float_constant_40;
extern const f32 omochao_fallback_dialogue_float_constant_41;
extern const f32 omochao_fallback_dialogue_float_constant_42;
extern const f32 omochao_fallback_dialogue_float_constant_43;
extern const f32 omochao_fallback_dialogue_float_constant_44;
extern const f32 omochao_fallback_dialogue_float_constant_45;
extern const f32 omochao_fallback_dialogue_float_constant_46;
extern const f32 omochao_fallback_dialogue_float_constant_47;
extern const f32 omochao_fallback_dialogue_float_constant_48;
extern const f32 omochao_fallback_dialogue_float_constant_49;
extern const f32 omochao_fallback_dialogue_float_constant_50;
extern const f32 omochao_fallback_dialogue_float_constant_51;
extern const f32 omochao_fallback_dialogue_float_constant_52;
extern const f32 omochao_fallback_dialogue_float_constant_53;

/* Fixed three-component operations used by the Original point code. */
#include <common/omochao_vector.h>


#define F001_FALLBACK_ANGLES(object) ((object).angles)
#define F001_FALLBACK_SCALE_AXIS(object, axis, index) ((object).scl[index])
#define F001_FALLBACK_SCALE_VECTOR(object) ((const NJS_VECTOR *)(object).scl)

/* Choose one of four consecutive speech entries. */
task *PlayRandomOmochaoMessage(s32 firstMessage, task **tp) {
    s32 message;

    message = firstMessage + ((s32)(100.0f * (3.0517578125e-05f * (f32)rand())) % 4);
    if ((GetActiveMessageTask() != 0U) && ((tp == NULL) || ((task *)*tp == NULL))) {
        return 0;
    }
    if (message < (s32)omochao_fallback_dialogue_signed_word_06) {
        return CreateOwnedMessageWindowWithSoundBase(omochao_fallback_dialogue_signed_word_09, omochao_fallback_dialogue_word_state_03[message], 0x78, (s8)(u8)sa2GameState.language, tp, 0);
    }
    return CreateOwnedMessageWindow(omochao_fallback_dialogue_signed_word_08, (const char *)omochao_fallback_dialogue_characters, 0x78, 0, tp);
}

/* Create a specified speech entry. */
void PlayOmochaoMessage(s32 message, task **tp) {
    if (message < (s32)omochao_fallback_dialogue_signed_word_06) {
        CreateOwnedMessageWindowWithSoundBase(omochao_fallback_dialogue_signed_word_09, omochao_fallback_dialogue_word_state_03[message], 0x78, (s8)(u8)sa2GameState.language, tp, 0);
        return;
    }
    CreateOwnedMessageWindow(omochao_fallback_dialogue_signed_word_08, (const char *)omochao_fallback_dialogue_characters, 0x78, 0, tp);
}

/* Slew saved Euler angles toward the task angles with per-axis limits. */
task *LimitOmochaoRotation(task *tp, const Angle3 *reference)
/** Softens Omochao's pitch, yaw and roll around its reference pose before display. */
{
    taskwk *work = tp->twp;
    s16 delta;
    delta = (s16)((u32)work->ang.x - (u32)reference->x) / 3;
    if (delta > 1456) delta = 1456;
    if (delta < -1456) delta = -1456;
    work->ang.x = reference->x + delta;
    delta = (s16)((u32)work->ang.y - (u32)reference->y) / 3;
    if (delta > 1092) delta = 1092;
    if (delta < -1092) delta = -1092;
    work->ang.y = reference->y + delta;
    delta = (s16)((u32)work->ang.z - (u32)reference->z) / 8;
    if (delta > 364) delta = 364;
    if (delta < -364) delta = -364;
    work->ang.z = reference->z + delta;
    return tp;
}


/* Calculate a follow point from two player attachment positions. */
void PredictOmochaoPlayerPosition(s32 player, NJS_VECTOR *position, NJS_VECTOR *velocity)
{
    NJS_VECTOR boneB;
    NJS_VECTOR boneA;
    NJS_VECTOR delta;
    taskwk **playerWork;

    if (GetPlayerTransformHistory(player, 0x12, &boneB, 0) != 0 &&
        GetPlayerTransformHistory(player, 3, &boneA, 0) != 0) {
        F001_VEC_SUBTRACT(&delta, &boneA, &boneB);
        F001_VEC_SCALE(&delta, (0.0666666701f));
        delta.y *= (0.899999976f);
        if (velocity != NULL)
            *velocity = delta;
        F001_VEC_SCALE(&delta, (21.0f));
        F001_VEC_ACCUMULATE(&delta, &boneA);
        *position = delta;
    } else {
        playerWork = &playertwp[player];
        if (*playerWork != NULL) {
            velocity->x = (0.0f);
            velocity->y = (0.0f);
            velocity->z = (0.0f);
            *position = (*playerWork)->pos;
        } else {
            velocity->x = (0.0f);
            velocity->y = (0.0f);
            velocity->z = (0.0f);
            *position = *velocity;
        }
    }
}

/* Choose a player-relative follow target. */
void SetOmochaoFollowOffset(task *tp, NJS_VECTOR *position, NJS_VECTOR *velocity) {
    u8 stackPadding[8]; // stack padding
    NJS_VECTOR offset;
    taskwk *twp;

    twp = tp->twp;
    if ((GetPlayerCharacter(GET_OMOCHAO_WORK(tp)->player) == 7) || (GetPlayerCharacter(GET_OMOCHAO_WORK(tp)->player) == 6)) {
        offset.x = (25.0f) + ((5.0f) * (3.0517578125e-05f * (f32)rand()));
        offset.y = (30.0f) + (3.0517578125e-05f * (f32)rand());
        offset.z = (0.0f);
    } else {
        offset.x = (12.0f) + ((5.0f) * (3.0517578125e-05f * (f32)rand()));
        offset.y = (13.0f) + (3.0517578125e-05f * (f32)rand());
        offset.z = (0.0f);
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, position);
    njRotateY(NULL, (s32)twp->wtimer);
    njCalcPoint(NULL, (NJS_VECTOR *)&offset, &GET_OMOCHAO_WORK(tp)->position);
    njPopMatrix(1U);
    twp->wtimer += 0x8800;
    GET_OMOCHAO_WORK(tp)->followPosition = *position;
}

/* Accelerate toward the target while limiting heading and roll. */
void SteerOmochaoTowardTarget(task *tp) {
    NJS_VECTOR desired;
    OMOCHAO_WORK *currentWork;
    OMOCHAO_WORK *targetWork;

    f32 distance;
    f32 accelScale;
    motionwk *mwp;
    taskwk *twp;

    mwp = (motionwk *)tp->mwp;
    twp = tp->twp;
    if (mwp->spd.x * mwp->spd.x + mwp->spd.z * mwp->spd.z > (9.99999975e-05f)) {
        s32 targetYaw;
        s32 currentYaw;
        s16 turn;
        s16 roll;
        currentWork = GET_OMOCHAO_WORK(tp);
        F001_VEC_SUBTRACT(&desired, &currentWork->position, &twp->pos);
        targetYaw = (s32)((10430.38043493439) * atan2f(desired.x, desired.z));
        currentYaw = (s32)((10430.38043493439) * atan2f(mwp->spd.x, mwp->spd.z));
        turn = targetYaw - currentYaw;
        if ((turn > (s32)omochao_fallback_dialogue_signed_word_10) || (turn < (s32)-omochao_fallback_dialogue_signed_word_10)) {
            if (turn > (s32)omochao_fallback_dialogue_signed_word_10) {
                turn = (s16)omochao_fallback_dialogue_signed_word_10;
            }
            if (turn < -omochao_fallback_dialogue_signed_word_10) {
                turn = (s16)-omochao_fallback_dialogue_signed_word_10;
            }
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, (currentYaw + turn) - targetYaw);
            njCalcVector(NULL, &desired, &desired);
            njPopMatrix(1U);
        }
        twp->ang.z = (s32)(-turn / 5);
        roll = (s16)twp->ang.z;
        if (roll > 0x1555) {
            roll = 0x1555;
        }
        if (roll < -0x1555) {
            roll = -0x1555;
        }
        twp->ang.z = (s32)roll;
    } else {
        f32 bank;
        targetWork = GET_OMOCHAO_WORK(tp);
        F001_VEC_SUBTRACT(&desired, &targetWork->position, &twp->pos);
        bank = (s16)(u16)twp->ang.z;
        bank *= (0.970000029f);
        twp->ang.z = (s16)bank;
    }
    distance = njScalor((NJS_VECTOR *)&desired);
    if (distance > (9.99999975e-05f)) {
        accelScale = GET_OMOCHAO_WORK(tp)->acceleration / distance;

        F001_VEC_SCALE(&desired, accelScale);
        F001_VEC_ACCUMULATE(&mwp->spd, &desired);
    }
}

/* Update pursuit movement and trailing particles. */
void UpdateOmochaoFollow(task *tp) {
    NJS_VECTOR playerPosition;
    NJS_VECTOR playerVelocity;
    NJS_VECTOR predicted;
    NJS_VECTOR delta;

    f32 factor;
    f32 offset;
    f32 distance;
    f32 magnitude;
    motionwk *mwp;
    taskwk *twp;

    mwp = (motionwk *)tp->mwp;
    twp = tp->twp;
    PredictOmochaoPlayerPosition(GET_OMOCHAO_WORK(tp)->player, &playerPosition, &playerVelocity);
    if ((s32)((s8)(u8)twp->smode & 2) != 0) {
        ((ContactWork *)tp->fwp)->flags |= 0x8000;
        F001_VEC_ADD(&predicted, &mwp->spd, &twp->pos);
        distance = njDistanceP2P(&twp->pos, &GET_OMOCHAO_WORK(tp)->position);
        factor = -njDistanceP2P(&predicted, &GET_OMOCHAO_WORK(tp)->position);
        offset = factor + distance;
        if ((u8)twp->btimer != 0) {
            GET_OMOCHAO_WORK(tp)->acceleration += omochao_fallback_dialogue_follow_boost_acceleration_step;
            twp->btimer -= 1;
        }
        if ((offset < omochao_fallback_dialogue_follow_boost_progress_threshold) && ((3.0517578125e-05f * (f32)rand()) < (0.100000001f)) && ((u8)twp->btimer == 0)) {
            twp->btimer = (s32)((8.0f) * (3.0517578125e-05f * (f32)rand())) + 6;
        }
        SteerOmochaoTowardTarget(tp);
        GET_OMOCHAO_WORK(tp)->acceleration *= omochao_fallback_dialogue_follow_acceleration_damping;
        if ((s32)((s8)(u8)twp->smode & 1) != 0) {
            if (njDistanceP2P(&GET_OMOCHAO_WORK(tp)->followPosition, &playerPosition) > (28.0f)) {
                SetOmochaoFollowOffset(tp, &playerPosition, &playerVelocity);
            }
            magnitude = njDistanceP2P(&GET_OMOCHAO_WORK(tp)->position, &twp->pos);
            if ((magnitude < (8.0f)) || ((u32)(sa2GameState.stageFrameCount % 200) == 0)) {
                SetOmochaoFollowOffset(tp, &playerPosition, &playerVelocity);
            } else {
                F001_VEC_SCALE(&mwp->spd, (0.99000001f));
                if (magnitude < (18.0f)) {
                    magnitude = njScalor(&mwp->spd);
                    if (magnitude > (0.800000012f)) {
                        magnitude = (0.949999988f);
                        F001_VEC_SCALE(&mwp->spd, (0.949999988f));
                        twp->btimer = 0;
                    }
                }
                delta = playerVelocity;
                F001_VEC_SCALE(&delta, (0.870000005f));
                if (((u8)twp->btimer == 0) && (magnitude > (35.0f))) {
                    twp->btimer = 1;
                }
                F001_VEC_ACCUMULATE(&twp->pos, &delta);
                if (magnitude > (110.0f)) {
                    F001_VEC_SUBTRACT(&delta, &twp->pos, &GET_OMOCHAO_WORK(tp)->position);
                    factor = (110.0f) / njScalor((NJS_VECTOR *)&delta);

                    F001_VEC_SCALE(&delta, factor);
                    F001_VEC_ADD(&twp->pos, &delta, &GET_OMOCHAO_WORK(tp)->position);
                }
            }
        }
    } else {
        ((ContactWork *)tp->fwp)->flags &= 0xFFFF7FFF;
        twp->smode = (u8)twp->smode & 0xFFFFFFFE;
    }
    if (((3.0517578125e-05f * (f32)rand()) < (0.300000012f)) && (njScalor(&mwp->spd) > (0.400000006f))) {
        if (!(twp->scl.y >= (1.0f))) {
            AL_PARTICLE_GC *particle;
            OmochaoPackedColor color;
            NJS_VECTOR position;
            NJS_VECTOR velocity;
            f32 inheritedComponent;
            f32 randomComponent;
            position = twp->pos;
            position.y += (4.5f) + ((6.0f) * ((3.0517578125e-05f * (f32)rand()) - (0.5f)));
            randomComponent = (factor = (3.0517578125e-05f * (f32)rand()) - (0.5f), (omochao_fallback_dialogue_float_constant_30)*factor);
            inheritedComponent = (omochao_fallback_dialogue_float_constant_30)*mwp->spd.x;
            velocity.x = inheritedComponent + randomComponent;
            randomComponent = (omochao_fallback_dialogue_float_constant_31) + ((omochao_fallback_dialogue_float_constant_30) * ((3.0517578125e-05f * (f32)rand()) - (0.5f)));
            inheritedComponent = (0.100000001f) * mwp->spd.y;
            velocity.y = inheritedComponent + randomComponent;
            randomComponent = (factor = (3.0517578125e-05f * (f32)rand()) - (0.5f), (omochao_fallback_dialogue_float_constant_30)*factor);
            inheritedComponent = (omochao_fallback_dialogue_float_constant_30)*mwp->spd.z;
            velocity.z = inheritedComponent + randomComponent;
            randomComponent = 3.0517578125e-05f * (f32)rand();
            randomComponent = (omochao_fallback_dialogue_float_constant_30) + (omochao_fallback_dialogue_float_constant_30)*randomComponent;
            particle = CreateSparkParticle(&position, &velocity, randomComponent);
            if (particle != NULL) {
                color.components.a = 0xFF;
                color.components.r = (3.0517578125e-05f * (f32)rand()) > (0.5f) ? 0xFF : 0xE0;
                color.components.g = (3.0517578125e-05f * (f32)rand()) > (0.5f) ? 0xFF : 0xE0;
                color.components.b = (3.0517578125e-05f * (f32)rand()) > (0.5f) ? 0xFF : 0xE0;
                particle->color = color.value;
            }
        }
    }
}

#pragma push
#pragma dont_inline off
#pragma inline_depth(1)

static inline const f32 *OmochaoMovementScale(void)
{
    return &omochao_fallback_dialogue_float_constant_30;
}

const f32 omochao_fallback_dialogue_float_constant_30 =
ASSET_omochao_fallback_dialogue_float_constant_30
;
const f32 omochao_fallback_dialogue_float_constant_31 =
ASSET_omochao_fallback_dialogue_float_constant_31
;

/* Run task modes, interactions and collision state. */
void ObjectMsgerExec(task *tp)
{
    motionwk *move = (motionwk *)tp->mwp;
    taskwk *work = tp->twp;
    Angle3 oldAngle;
    f32 distance;
    NJS_VECTOR zero0;
    NJS_VECTOR offset;
    NJS_VECTOR relative;
    union {
        struct {
            f32 x;
            f32 z;
            f32 scaledAngle;
        } orientation;
        struct {
            f32 previous;
            f32 scale;
        } blend;
    } geometry;
    NJS_VECTOR zero1;
    NJS_VECTOR zero2;
    NJS_VECTOR zero3;
    struct {
        Angle change;
        Angle targetHeading;
        s16 pitch;
        f32 scaledHeading;
        u32 angleDifference;
    }
    heading;
    StageHitRegionResult region;
    struct {
        task *player;
    }
    participant;
    s32 turning;
    s32 index;
    s32 attached;
    struct {
        s32 playerHit;
        s32 hit;
    }
    checks;
    if (!tp->work.l && CheckRangeOut(tp)) return;
    oldAngle = work->ang;
    if (!(sa2GameState.timeStopMask)) {
        if (!GetActiveMessageTask()) {
            if (GET_OMOCHAO_WORK(tp)->dialogueIdle < 600) ++GET_OMOCHAO_WORK(tp)->dialogueIdle;
        } else GET_OMOCHAO_WORK(tp)->dialogueIdle = 0;
        distance = njDistanceP2P(&GET_OMOCHAO_WORK(tp)->initialPosition, &work->pos);
        if (!(work->smode & 4)) {
            if (!(work->flag & 0x8000) && distance > 400.0f) GET_OMOCHAO_WORK(tp)->offscreenCounter += 3;
            else GET_OMOCHAO_WORK(tp)->offscreenCounter = 0;
        } else if (!(work->flag & 0x8000) && distance > 100.0f) GET_OMOCHAO_WORK(tp)->offscreenCounter += 2;
        else if (work->mode == 1) ++GET_OMOCHAO_WORK(tp)->offscreenCounter;
        else GET_OMOCHAO_WORK(tp)->offscreenCounter = 0;
        if (GET_OMOCHAO_WORK(tp)->offscreenCounter > 3000) {
            work->ang.y += 1092;
            work->pos.y += 5.0f;
            if (GET_OMOCHAO_WORK(tp)->offscreenCounter > 6000) {
                do { zero0.x = 0.0f;
                zero0.y = 0.0f;
                zero0.z = 0.0f; } while (0);
                SE_CallAtPoint(0x800C, 0, 0, 0, &work->pos);
                AL_CreateSlowAnimatedParticle(&work->pos, &zero0, 6.0f, 5.0f);
                FreeTask(tp);
                return;
            }
        }
        work->smode &= ~4;
        if (work->mode) {
            geometry.orientation.x = GET_OMOCHAO_WORK(tp)->initialPosition.x - work->pos.x;
            geometry.orientation.z = GET_OMOCHAO_WORK(tp)->initialPosition.z - work->pos.z;
            if (geometry.orientation.x * geometry.orientation.x + geometry.orientation.z * geometry.orientation.z < 400.0f && GET_OMOCHAO_WORK(tp)->initialPosition.y > work->pos.y && GET_OMOCHAO_WORK(tp)->initialPosition.y < 10.0f + work->pos.y) work->pos.y = GET_OMOCHAO_WORK(tp)->initialPosition.y;
        }
        switch (work->mode) {
        case 0:
            turning = 0;
            work->smode &= ~1;
            work->smode &= ~2;
            if (tp->ctp && CCL_GetEnemyHitTask(tp->ctp)) {
                work->mode = 3;
                break;
            }
            if (!GET_OMOCHAO_WORK(tp)->timer) {
                F001_VEC_SUBTRACT(&offset, &work->pos, &GET_OMOCHAO_WORK(tp)->initialPosition);
                offset.y *= (*OmochaoMovementScale());
                if (njScalor(&offset) > 20.0f) {
                    work->mode = 1;
                    work->smode &= ~1;
                    work->smode |= 2;
                    GET_OMOCHAO_WORK(tp)->position = GET_OMOCHAO_WORK(tp)->initialPosition;
                    GET_OMOCHAO_WORK(tp)->position.y += 15.0f;
                } else {
                    if (GET_OMOCHAO_WORK(tp)->initialPosition.y > work->pos.y) {
                        work->pos.y = GET_OMOCHAO_WORK(tp)->initialPosition.y;
                        move->spd.y = 0.0f;
                    }
                    else if (0.5f + GET_OMOCHAO_WORK(tp)->initialPosition.y < work->pos.y && fabsf(move->spd.y) < 0.001f) work->pos.y -= 0.01f;
                    checks.playerHit = 0;
                    participant.player = CCL_IsHitPlayer(tp);
                    if (participant.player) {
                        if (playertp[1] == participant.player) checks.playerHit = 2;
                        else checks.playerHit = 1;
                    }
                    if (checks.playerHit && !GetActiveMessageTask() && !GET_OMOCHAO_WORK(tp)->child) {
                        work->mode = 5;
                        GET_OMOCHAO_WORK(tp)->player = checks.playerHit - 1;
                        SE_Call(0x800B, 0, 0, 0);
                    }
                    else {
                        index = FindNearestPlayerIndex(&work->pos);
                        F001_VEC_SUBTRACT(&relative, &playertwp[index]->pos, &work->pos);
                        heading.change = (s32)(10430.38043493439 * atan2f(relative.x, relative.z)) - work->ang.y;
                        if ((s16)heading.change > 637) {
                            heading.change = 637;
                            turning = 1;
                        }
                        if ((s16)heading.change < -637) {
                            heading.change = -637;
                            turning = 1;
                        }
                        {
                            geometry.orientation.scaledAngle = (f32)(s16)(u16)heading.change;
                            geometry.orientation.scaledAngle *= 0.25f;
                            work->ang.y += (s16)geometry.orientation.scaledAngle;
                        }
                    }
                }
                GET_OMOCHAO_WORK(tp)->scale -= omochao_fallback_dialogue_scale_shrink_step;
                if (GET_OMOCHAO_WORK(tp)->scale < 0.0f) GET_OMOCHAO_WORK(tp)->scale = 0.0f;
            }
            GET_OMOCHAO_WORK(tp)->secondaryAngle += omochao_fallback_dialogue_signed_word_03;
            GET_OMOCHAO_WORK(tp)->animationSpeed *= omochao_fallback_dialogue_animation_speed_scale;
            if (work->flag & 0x8000) {
                {
                    geometry.orientation.scaledAngle = (f32)(s16)(u16)(work->ang.x);
                    geometry.orientation.scaledAngle *= 0.3f;
                    work->ang.x = (s16)geometry.orientation.scaledAngle;
                } {
                    geometry.orientation.scaledAngle = (f32)(s16)(u16)(work->ang.z);
                    geometry.orientation.scaledAngle *= 0.3f;
                    work->ang.z = (s16)geometry.orientation.scaledAngle;
                }
                GET_OMOCHAO_WORK(tp)->bodyAngle += omochao_fallback_dialogue_signed_word_02;
                GET_OMOCHAO_WORK(tp)->captureAngle = (s32)(182.04445f * (15.0f * njSin((sa2GameState.stageFrameCount) << 11))) - 0x4000;
                GET_OMOCHAO_WORK(tp)->animationAngle += (s32)(182.04445f * GET_OMOCHAO_WORK(tp)->animationSpeed) + 0x800;
                if ((3.0517578e-05f * (f32)rand()) < 0.005f) GET_OMOCHAO_WORK(tp)->animationSpeed += omochao_fallback_dialogue_animation_speed_step * ((3.0517578e-05f * (f32)rand()) - (*OmochaoMovementScale()));
            } else {
                {
                    geometry.orientation.scaledAngle = (f32)(s16)(u16)(work->ang.x);
                    geometry.orientation.scaledAngle *= 0.97f;
                    work->ang.x = (s16)geometry.orientation.scaledAngle;
                } {
                    geometry.orientation.scaledAngle = (f32)(s16)(u16)(work->ang.z);
                    geometry.orientation.scaledAngle *= 0.97f;
                    work->ang.z = (s16)geometry.orientation.scaledAngle;
                }
                {
                    geometry.orientation.scaledAngle = (f32)(s16)(u16)(GET_OMOCHAO_WORK(tp)->captureAngle);
                    geometry.orientation.scaledAngle *= 0.8f;
                    GET_OMOCHAO_WORK(tp)->captureAngle = (s16)geometry.orientation.scaledAngle;
                }
                if (turning) GET_OMOCHAO_WORK(tp)->animationAngle += 896;
                else {
                    geometry.orientation.scaledAngle = (f32)(s16)(u16)(GET_OMOCHAO_WORK(tp)->animationAngle);
                    geometry.orientation.scaledAngle *= 0.8f;
                    GET_OMOCHAO_WORK(tp)->animationAngle = (s16)geometry.orientation.scaledAngle;
                }
            }
            if (njScalor(&move->spd) < (*OmochaoMovementScale()) && !(work->scl.y >= 1.0f)) {
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)GET_OMOCHAO_WORK(tp)->ribbon[0]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)GET_OMOCHAO_WORK(tp)->ribbon[2]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)GET_OMOCHAO_WORK(tp)->ribbon[1]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)GET_OMOCHAO_WORK(tp)->ribbon[3]);
            }
            break;
        case 5:
            GET_OMOCHAO_WORK(tp)->secondaryAngle += omochao_fallback_dialogue_signed_word_03;
            {
                geometry.orientation.scaledAngle = (f32)(s16)(u16)(work->ang.x);
                geometry.orientation.scaledAngle *= 0.97f;
                work->ang.x = (s16)geometry.orientation.scaledAngle;
            } {
                geometry.orientation.scaledAngle = (f32)(s16)(u16)(work->ang.z);
                geometry.orientation.scaledAngle *= 0.97f;
                work->ang.z = (s16)geometry.orientation.scaledAngle;
            }
            GET_OMOCHAO_WORK(tp)->scale += omochao_fallback_dialogue_scale_growth_step;
            if (GET_OMOCHAO_WORK(tp)->scale > 1.0f) {
                GET_OMOCHAO_WORK(tp)->scale = 1.0f;
                if (!GetActiveMessageTask()) {
                    work->mode = 6;
                    move->spd.y += omochao_fallback_dialogue_takeoff_vertical_impulse;
                }
            }
            break;
        case 6:
            GET_OMOCHAO_WORK(tp)->secondaryAngle += omochao_fallback_dialogue_signed_word_04;
            GET_OMOCHAO_WORK(tp)->bodyAngle += omochao_fallback_dialogue_signed_word_01;
            SE_CallV2_Timer(0x8017, work, 1, 0, 30, &work->pos);
            if (!(work->smode & 2)) {
                work->smode |= 2;
                GET_OMOCHAO_WORK(tp)->position = work->pos;
                GET_OMOCHAO_WORK(tp)->position.y += omochao_fallback_dialogue_position_y_offset;
            }
            if (fabsf(GET_OMOCHAO_WORK(tp)->position.y - work->pos.y) < 3.0f && !GetActiveMessageTask()) {
                work->mode = 7;
                work->smode |= 3;
                GET_OMOCHAO_WORK(tp)->talkTimer = 300;
                work->flag &= ~4;
                if (tp->ctp) tp->ctp->twp->flag &= ~4;
                checks.hit = 0;
                if (omochao_fallback_dialogue_signed_word_05 >= 0 && (s32)fabsf(work->scl.x) < omochao_fallback_dialogue_signed_word_05) checks.hit = 1;
                index = checks.hit ? (s32)fabsf(work->scl.x) : -1;
                CreateOwnedMessageWindowWithSoundBase((s32)omochao_fallback_dialogue_signed_word_08, index >= 0 ? omochao_fallback_dialogue_word_state_02[index] : omochao_fallback_dialogue_bytes, 600, (sa2GameState.language), &GET_OMOCHAO_WORK(tp)->child, 0);
            }
            break;
        case 7:
            GET_OMOCHAO_WORK(tp)->secondaryAngle += omochao_fallback_dialogue_signed_word_04;
            GET_OMOCHAO_WORK(tp)->bodyAngle += omochao_fallback_dialogue_signed_word_01;
            GET_OMOCHAO_WORK(tp)->captureAngle += 768;
            GET_OMOCHAO_WORK(tp)->animationAngle += 1536;
            SE_CallV2_Timer(0x8017, work, 1, 0, 30, &work->pos);
            if (GET_OMOCHAO_WORK(tp)->talkTimer > 0) --GET_OMOCHAO_WORK(tp)->talkTimer;
            if ((work->flag & 4) || CCL_GetBulletHitTask(tp) || (tp->ctp && ((tp->ctp->twp->flag & 4) || CCL_GetBulletHitTask(tp->ctp)))) checks.hit = 1;
            else checks.hit = 0;
            if ((GET_OMOCHAO_WORK(tp)->talkTimer <= 0 && !GET_OMOCHAO_WORK(tp)->child) || checks.hit) {
                if (checks.hit) work->mode = 2;
                else {
                    work->mode = 1;
                    work->smode &= ~1;
                    if (tp->work.l) {
                        GET_OMOCHAO_WORK(tp)->position = GET_OMOCHAO_WORK(tp)->initialPosition;
                        GET_OMOCHAO_WORK(tp)->position.y += 300.0f;
                    } else {
                        GET_OMOCHAO_WORK(tp)->position = GET_OMOCHAO_WORK(tp)->initialPosition;
                        GET_OMOCHAO_WORK(tp)->position.y += 15.0f;
                    }
                }
            }
            break;
        case 1:
            GET_OMOCHAO_WORK(tp)->secondaryAngle += omochao_fallback_dialogue_signed_word_04;
            GET_OMOCHAO_WORK(tp)->bodyAngle += omochao_fallback_dialogue_signed_word_01;
            GET_OMOCHAO_WORK(tp)->captureAngle += 768;
            GET_OMOCHAO_WORK(tp)->animationAngle += 1536;
            SE_CallV2_Timer(0x8017, work, 1, 0, 30, &work->pos);
            {
                geometry.orientation.x = GET_OMOCHAO_WORK(tp)->position.x - work->pos.x;
                geometry.orientation.z = GET_OMOCHAO_WORK(tp)->position.z - work->pos.z;
                if (geometry.orientation.x * geometry.orientation.x + geometry.orientation.z * geometry.orientation.z < 15.0f && GET_OMOCHAO_WORK(tp)->initialPosition.y < work->pos.y) {
                    if (tp->work.l) {
                        FreeTask(tp);
                        return;
                    }
                    move->spd.x = 0.0f;
                    move->spd.z = 0.0f;
                    work->mode = 0;
                    GET_OMOCHAO_WORK(tp)->timer = 108;
                }
            }
            if ((work->flag & 4) || CCL_GetBulletHitTask(tp) || (tp->ctp && ((tp->ctp->twp->flag & 4) || CCL_GetBulletHitTask(tp->ctp)))) checks.hit = 1;
            else checks.hit = 0;
            if (checks.hit) work->mode = 2;
            GET_OMOCHAO_WORK(tp)->scale += omochao_fallback_dialogue_scale_growth_step;
            if (GET_OMOCHAO_WORK(tp)->scale > 1.0f) GET_OMOCHAO_WORK(tp)->scale = 1.0f;
            break;
        case 3: {
            work->mode = 4;
            GET_OMOCHAO_WORK(tp)->timer = 200;
            do { zero1.x = 0.0f;
            zero1.y = 0.0f;
            zero1.z = 0.0f; } while (0);
            AL_CreateSlowAnimatedParticle(&work->pos, &zero1, 6.0f, 5.0f);
            SE_Call(0x800C, 0, 0, 0);
            GET_OMOCHAO_WORK(tp)->fogTarget = 1.0f;
            move->spd.x = 0.0f;
            move->spd.y = 0.8f;
            move->spd.z = 0.0f;
            PlayRandomOmochaoMessage(0, &GET_OMOCHAO_WORK(tp)->child);
            break;
        }
        case 2: {
            work->mode = 4;
            GET_OMOCHAO_WORK(tp)->timer = 300;
            do { zero2.x = 0.0f;
            zero2.y = 0.0f;
            zero2.z = 0.0f; } while (0);
            AL_CreateSlowAnimatedParticle(&work->pos, &zero2, 6.0f, 5.0f);
            SE_Call(0x800C, 0, 0, 0);
            GET_OMOCHAO_WORK(tp)->fogTarget = 1.0f;
            move->spd.x = 0.0f;
            move->spd.y = 0.8f;
            move->spd.z = 0.0f;
            PlayRandomOmochaoMessage(0, &GET_OMOCHAO_WORK(tp)->child);
            break;
        }
        case 4:
            work->ang.x = 0xA38E;
            work->ang.z = 0x4000;
            work->smode &= ~1;
            work->smode &= ~2;
            {
                heading.angleDifference = (0xC000u - (u32)(GET_OMOCHAO_WORK(tp)->captureAngle)) & 0xFFFFu;
                geometry.orientation.scaledAngle = (f32)(s16)heading.angleDifference;
                geometry.orientation.scaledAngle *= 0.6f;
                GET_OMOCHAO_WORK(tp)->captureAngle = (s16)geometry.orientation.scaledAngle + GET_OMOCHAO_WORK(tp)->captureAngle;
            }
            {
                heading.angleDifference = (0xC000u - (u32)(GET_OMOCHAO_WORK(tp)->animationAngle)) & 0xFFFFu;
                geometry.orientation.scaledAngle = (f32)(s16)heading.angleDifference;
                geometry.orientation.scaledAngle *= 0.6f;
                GET_OMOCHAO_WORK(tp)->animationAngle = (s16)geometry.orientation.scaledAngle + GET_OMOCHAO_WORK(tp)->animationAngle;
            }
            if (!GET_OMOCHAO_WORK(tp)->timer) {
                if (tp->work.l) {
                    work->mode = 1;
                    work->smode &= ~1;
                    work->smode |= 2;
                    GET_OMOCHAO_WORK(tp)->position = GET_OMOCHAO_WORK(tp)->initialPosition;
                    GET_OMOCHAO_WORK(tp)->position.y += 300.0f;
                    PlayRandomOmochaoMessage(4, &GET_OMOCHAO_WORK(tp)->child);
                } else {
                    work->mode = 1;
                    work->smode &= ~1;
                    work->smode |= 2;
                    GET_OMOCHAO_WORK(tp)->position = GET_OMOCHAO_WORK(tp)->initialPosition;
                    GET_OMOCHAO_WORK(tp)->position.y += 15.0f;
                    PlayRandomOmochaoMessage(4, &GET_OMOCHAO_WORK(tp)->child);
                }
            }
            else if ((3.0517578e-05f * (f32)rand()) < 0.08f) {
                rand();
                rand();
                rand();
                zero3.x = 0.0f;
                zero3.y = 0.1f;
                zero3.z = 0.0f;
                CreateVerticalGravitySmokeParticle(&work->pos, &zero3, 3.3f, 3.0f);
            }
            break;
        }
        if (work->flag & 0x8000) {
            attached = GetPlayerHoldingTask(tp);
            if (attached >= 0) {
                heading.scaledHeading = (f32)(s16)(u16)GET_OMOCHAO_WORK(tp)->headAngle;
                heading.scaledHeading *= 0.18f;
                heading.targetHeading = (s16)heading.scaledHeading;
                work->ang.y = heading.targetHeading - playertwp[attached]->ang.y + 0x4000;
                GET_OMOCHAO_WORK(tp)->attachedPlayer = attached;
            }
            if (!GET_OMOCHAO_WORK(tp)->attachmentTimer) {
                PlayRandomOmochaoMessage(8, &GET_OMOCHAO_WORK(tp)->child);
                GET_OMOCHAO_WORK(tp)->animationSpeed += omochao_fallback_dialogue_animation_speed_step;
                omochao_fallback_dialogue_signed_word_07[GET_OMOCHAO_WORK(tp)->attachedPlayer] = 0;
            }
            else {
                switch (omochao_fallback_dialogue_signed_word_07[GET_OMOCHAO_WORK(tp)->attachedPlayer]) {
                case 1: PlayRandomOmochaoMessage(78, &GET_OMOCHAO_WORK(tp)->child);
                    break;
                case 3: PlayRandomOmochaoMessage(82, &GET_OMOCHAO_WORK(tp)->child);
                    break;
                case 2:
                    switch (GetStageNum()) {
                    case 13: PlayOmochaoMessage(90, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 16: PlayOmochaoMessage(91, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 10: PlayOmochaoMessage(92, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 3: PlayOmochaoMessage(93, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 94: PlayOmochaoMessage(5, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 95: PlayOmochaoMessage(7, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 28: PlayOmochaoMessage(96, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 25: PlayOmochaoMessage(97, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 32: PlayOmochaoMessage(98, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 22: PlayOmochaoMessage(99, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 30: PlayOmochaoMessage(100, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 18: PlayOmochaoMessage(101, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 14: PlayOmochaoMessage(102, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 26: PlayOmochaoMessage(103, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 8: PlayOmochaoMessage(104, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 4: PlayOmochaoMessage(105, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 6: PlayOmochaoMessage(106, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 44: PlayOmochaoMessage(107, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 40: PlayOmochaoMessage(108, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    case 34: case 35: case 36: case 37: case 38: PlayOmochaoMessage(109, &GET_OMOCHAO_WORK(tp)->child);
                        break;
                    }
                    break;
                default:
                    if (!GET_OMOCHAO_WORK(tp)->child && !GetActiveMessageTask() && GET_OMOCHAO_WORK(tp)->dialogueIdle > 150 && (3.0517578e-05f * (f32)rand()) < 0.03f) {
                        if (GET_OMOCHAO_WORK(tp)->conversationCount <= 1) {
                            PlayRandomOmochaoMessage(12, &GET_OMOCHAO_WORK(tp)->child);
                            ++GET_OMOCHAO_WORK(tp)->conversationCount;
                        }
                        else if (GET_OMOCHAO_WORK(tp)->conversationCount >= 3) {
                            PlayRandomOmochaoMessage(110, &GET_OMOCHAO_WORK(tp)->child);
                            GET_OMOCHAO_WORK(tp)->conversationCount = 0;
                        }
                        else {
                            PlayRandomOmochaoMessage(16, &GET_OMOCHAO_WORK(tp)->child);
                            ++GET_OMOCHAO_WORK(tp)->conversationCount;
                        }
                        GET_OMOCHAO_WORK(tp)->animationSpeed += omochao_fallback_dialogue_animation_speed_step;
                    }
                    break;
                }
                omochao_fallback_dialogue_signed_word_07[GET_OMOCHAO_WORK(tp)->attachedPlayer] = 0;
            }
            GET_OMOCHAO_WORK(tp)->timer = 120;
            work->mode = 0;
            GET_OMOCHAO_WORK(tp)->headAngle = (s32)(182.04445f * (46.0f * njSin((sa2GameState.stageFrameCount) * 896)));
            if (GET_OMOCHAO_WORK(tp)->attachmentTimer < 1000) ++GET_OMOCHAO_WORK(tp)->attachmentTimer;
        } else {
            GET_OMOCHAO_WORK(tp)->attachmentTimer = 0;
            GET_OMOCHAO_WORK(tp)->conversationCount = 0;
            {
                geometry.orientation.scaledAngle = (f32)(s16)(u16)(GET_OMOCHAO_WORK(tp)->headAngle);
                geometry.orientation.scaledAngle *= 0.8f;
                GET_OMOCHAO_WORK(tp)->headAngle = (s16)geometry.orientation.scaledAngle;
            }
            if (GET_OMOCHAO_WORK(tp)->timer == 110 && !work->mode && !(*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])) {
                if (njScalor(&move->spd) < 1.0f) PlayRandomOmochaoMessage(20, &GET_OMOCHAO_WORK(tp)->child);
                else PlayRandomOmochaoMessage(24, &GET_OMOCHAO_WORK(tp)->child);
            }
        }
        if (GET_OMOCHAO_WORK(tp)->timer) {
            work->flag &= ~4;
            if (tp->ctp) tp->ctp->twp->flag &= ~4;
            work->smode &= ~3;
            --GET_OMOCHAO_WORK(tp)->timer;
        }
        GET_OMOCHAO_WORK(tp)->fogFade += 0.5f * (GET_OMOCHAO_WORK(tp)->fogTarget - GET_OMOCHAO_WORK(tp)->fogFade);
        GET_OMOCHAO_WORK(tp)->fogTarget *= 0.99f;
        UpdateOmochaoFollow(tp);
    }
    if (!(sa2GameState.timeStopMask)) {
        QueryStageHitRegion(&work->pos, &region);
        if (region.flags & 2) {
            geometry.blend.previous = move->spd.x;
            geometry.blend.scale = *OmochaoMovementScale();
            move->spd.x = geometry.blend.previous
                + geometry.blend.scale * (region.velocity.x - geometry.blend.previous);

            geometry.blend.previous = move->spd.y;
            geometry.blend.scale = *OmochaoMovementScale();
            move->spd.y = geometry.blend.previous
                + geometry.blend.scale * (region.velocity.y - geometry.blend.previous);

            geometry.blend.previous = move->spd.z;
            geometry.blend.scale = *OmochaoMovementScale();
            move->spd.z = geometry.blend.previous
                + geometry.blend.scale * (region.velocity.z - geometry.blend.previous);
        }
        if (((s32)region.flags & 8) && work->mode != 7) {
            FreeTask(tp);
            return;
        }
    }
    UpdateMovableObjectPush(tp);
    if (!(sa2GameState.timeStopMask) && (work->smode & 2)) {
        if (njScalor(&move->spd) > 0.01f) {
            work->ang.x = -(s32)(10430.38043493439 * atan2f(move->spd.y, sqrtf(move->spd.x * move->spd.x + move->spd.z * move->spd.z)));
            work->ang.y = (s32)(10430.38043493439 * atan2f(move->spd.x, move->spd.z));
            heading.pitch = (s16)work->ang.x;
            if (heading.pitch > 0x2000) heading.pitch = 0x2000;
            if (heading.pitch < -0x2000) heading.pitch = -0x2000;
            work->ang.x = heading.pitch;
        }
        LimitOmochaoRotation(tp, &oldAngle);
    }
    if (tp->ctp) {
        taskwk *childWork = tp->ctp->twp;
        childWork->pos = work->pos;
        if ((work->flag & 0x8000) || move->spd.x * move->spd.x + move->spd.z * move->spd.z < 0.8f) {
            s32 shapeIndex;
            for (shapeIndex = 0; shapeIndex < childWork->cwp->nbInfo; ++shapeIndex) childWork->cwp->info[shapeIndex].attr |= 0x10;
        }
        else {
            s32 shapeIndex;
            for (shapeIndex = 0; shapeIndex < childWork->cwp->nbInfo; ++shapeIndex) childWork->cwp->info[shapeIndex].attr &= ~0x10;
            childWork->flag &= ~4;
        }
    }
}

/* Draw the articulated models and their distance-dependent variants. */
#pragma push
/* Retain Original's unused aligned workspace initializer. */
#pragma opt_dead_assignments off
void ObjectMsgerDisp(task *tp)
{
    taskwk *work = tp->twp;
    /* Inferred unused Original matrix workspace, including alignment allowance. */
    typedef struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } MatrixWorkspace;
    typedef char matrix_size_check[(sizeof(NJS_MATRIX) == 48) ? 1 : -1];
    typedef char workspace_size_check[(sizeof(MatrixWorkspace) == 56) ? 1 : -1];
    typedef char workspace_pointer_offset_check[(OFFSET_OF(MatrixWorkspace, matrix) == 0) ? 1 : -1];
    typedef char workspace_storage_offset_check[(OFFSET_OF(MatrixWorkspace, storage) == 4) ? 1 : -1];
    u8 stackPaddingBeforeDistance[8]; // stack padding
    f32 distance;
    MatrixWorkspace saved;
    f32 height;
    LIGHT light;
    u8 stackPaddingAfterFog[8]; // stack padding
    LIGHT *lightParameters = &light;
    Angle animation;
    Angle sourceRoll;
    Angle pitch;
    Angle roll;
    Angle scaledRoll;
    Angle headPitch;
    s32 unsignedRoll;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    if (!CheckTransformedPointDepth(&work->pos, 100.0f, &distance)) return;
    work->smode |= 4;
    height = (2.29999995f) * njSin(GET_OMOCHAO_WORK(tp)->captureAngle);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (GET_OMOCHAO_WORK(tp)->fogFade > (0.00999999978f)) {
        light = stageLightRecords[2];
        lightParameters->g *= 1.0f - (0.899999976f) * GET_OMOCHAO_WORK(tp)->fogFade;
        lightParameters->b *= 1.0f - (0.899999976f) * GET_OMOCHAO_WORK(tp)->fogFade;
        lightParameters->ambient += 0.6f * ((1.0f - lightParameters->ambient) * GET_OMOCHAO_WORK(tp)->fogFade);
        njSetLegacyLightIntensity(lightParameters->inten, lightParameters->ambient);
        njCnkSetDirectLightIntensity(lightParameters->inten, lightParameters->ambient);
        njSetAuxLightIntensity(lightParameters->inten, lightParameters->ambient);
        njCnkSetDirectLightColor(lightParameters->r, lightParameters->g, lightParameters->b);
        njSetLegacyLightColor(lightParameters->r, lightParameters->g, lightParameters->b);
        njSetAuxLightColor(lightParameters->r, lightParameters->g, lightParameters->b);
    }
    njPushMatrixEx();
    njTranslate(0, work->pos.x, (0.100000001f) + (work->pos.y + height), work->pos.z);
    njScale(0, 3.0f, 1.0f, 3.0f);
    njCnkDrawModifierObject(shadow_volume_root);
    njPopMatrixEx();
    if (work->mode == 1 || work->mode == 4 || ((u8)(work->mode - 5) <= 1 && sa2GameState.stageFrameCount % 20 < 10)) omochao_fallback_dialogue_chunk_object_05.evalflags |= 8;
    else omochao_fallback_dialogue_chunk_object_05.evalflags &= ~8;
    omochao_fallback_dialogue_object_05.evalflags &= ~6;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_05).y = GET_OMOCHAO_WORK(tp)->bodyAngle;
    F001_FALLBACK_SCALE_AXIS(omochao_fallback_dialogue_object_05, x, 0) = GET_OMOCHAO_WORK(tp)->scale;
    F001_FALLBACK_SCALE_AXIS(omochao_fallback_dialogue_object_05, y, 1) = GET_OMOCHAO_WORK(tp)->scale;
    F001_FALLBACK_SCALE_AXIS(omochao_fallback_dialogue_object_05, z, 2) = GET_OMOCHAO_WORK(tp)->scale;
    omochao_fallback_dialogue_object_07.evalflags &= ~2;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_07).z = GET_OMOCHAO_WORK(tp)->secondaryAngle;
    animation = GET_OMOCHAO_WORK(tp)->animationAngle;
    sourceRoll = work->ang.z;
    {
        f32 scaledPitch = (f32)(s16)(u16)work->ang.x;
        scaledPitch *= (0.400000006f);
        pitch = (s16)scaledPitch;
    }
    {
        f32 scaledRollAngle = (f32)(s16)(u16)sourceRoll;
        scaledRollAngle *= (0.600000024f);
        unsignedRoll = (u16)(roll = (s16)scaledRollAngle);
    }
    {
        f32 scaledRollAngle = (f32)(s16)unsignedRoll;
        scaledRollAngle *= (3.0f);
        scaledRoll = (s16)scaledRollAngle;
    }
    {
        f32 scaledHead = (f32)(s16)(u16)GET_OMOCHAO_WORK(tp)->headAngle;
        scaledHead *= ((*OmochaoMovementScale()));
        headPitch = (s16)scaledHead;
    }
    omochao_fallback_dialogue_object_02.evalflags &= ~2;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_02).x = -(-pitch + (s32)((182.044449f) * ((30.0f) * njSin(animation - 0x400))));
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_02).z = unsignedRoll < 0x7000 ? -roll : 0;
    omochao_fallback_dialogue_object_04.evalflags &= ~2;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_04).x = -pitch + (s32)((182.044449f) * ((30.0f) * njSin(animation + 0x400)));
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_04).z = unsignedRoll > 0x7000 ? -roll : 0;
    omochao_fallback_dialogue_object_01.evalflags &= ~2;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_01).x = -pitch + (s32)((182.044449f) * ((20.0f) * njSin(animation - 0x800)));
    omochao_fallback_dialogue_object_03.evalflags &= ~2;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_03).x = -(-pitch + (s32)((182.044449f) * ((20.0f) * njSin(animation + 0x600))));
    omochao_fallback_dialogue_object_06.evalflags &= ~2;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_06).x = headPitch;
    F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_06).y = scaledRoll + GET_OMOCHAO_WORK(tp)->headAngle;
    OnControl3D(0x2400);
    njSetTexture(&OmochaoFallbackTextureList);
    njPushMatrixEx();
    if (work->flag & 0x8000) {
        njTranslateEx(&work->pos);
        njRotateZ(0, playertwp[GET_OMOCHAO_WORK(tp)->attachedPlayer]->ang.z);
        njRotateX(0, playertwp[GET_OMOCHAO_WORK(tp)->attachedPlayer]->ang.x);
        njTranslate(0, 0.0f, height, 0.0f);
    } else njTranslate(0, work->pos.x, work->pos.y + height, work->pos.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njRotateZ(0, work->ang.z);
    if (omochao_fallback_dialogue_signed_word_state) {
        njTranslateEx(&omochao_fallback_dialogue_chunk_object_09.pos);
        njRotateEx(&omochao_fallback_dialogue_chunk_object_09.ang, 0);
        if (distance < (300.0f)) ds_DrawModelClip(F001_CACHED_MODEL(0));
        njPushMatrixEx();
        if (distance < (150.0f)) {
            njTranslateEx(&omochao_fallback_dialogue_chunk_object_08.pos);
            njRotateEx(&omochao_fallback_dialogue_chunk_object_08.ang, 0);
            ds_DrawModelClip(F001_CACHED_MODEL(3));
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslateEx(&omochao_fallback_dialogue_chunk_object_07.pos);
        njRotateEx(&omochao_fallback_dialogue_chunk_object_07.ang, 0);
        njCnkDrawDirectModel(omochao_fallback_dialogue_chunk_object_07.model);
        njPushMatrixEx();
        if (distance < (200.0f) && GET_OMOCHAO_WORK(tp)->scale > (0.00999999978f)) {
            njTranslateEx(&omochao_fallback_dialogue_chunk_object_06.pos);
            njRotateEx(&omochao_fallback_dialogue_chunk_object_06.ang, 0);
            gjScaleCurrentMatrix(&omochao_fallback_dialogue_chunk_object_06.scl);
            ds_DrawModelClip(F001_CACHED_MODEL(1));
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if (!(omochao_fallback_dialogue_chunk_object_05.evalflags & 8)) {
            njTranslateEx(&omochao_fallback_dialogue_chunk_object_05.pos);
            if (omochao_fallback_dialogue_word_state_01) ds_DrawModelClip(omochao_fallback_dialogue_word_state_01);
            else DrawChunkWithReplacedColors(omochao_fallback_dialogue_chunk_object_05.model, -1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if (distance < (200.0f)) {
            njTranslateEx(&omochao_fallback_dialogue_chunk_object_04.pos);
            njRotateEx(&omochao_fallback_dialogue_chunk_object_04.ang, 0);
            ds_DrawModelClip(F001_CACHED_MODEL(6));
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslateEx(&omochao_fallback_dialogue_chunk_object_02.pos);
            njRotateEx(&omochao_fallback_dialogue_chunk_object_02.ang, 0);
            ds_DrawModelClip(F001_CACHED_MODEL(5));
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslateEx(&omochao_fallback_dialogue_chunk_object_01.pos);
        njRotateEx(&omochao_fallback_dialogue_chunk_object_01.ang, 0);
        ds_DrawModelClip(F001_CACHED_MODEL(8));
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&omochao_fallback_dialogue_chunk_object_03.pos);
        njRotateEx(&omochao_fallback_dialogue_chunk_object_03.ang, 0);
        ds_DrawModelClip(F001_CACHED_MODEL(7));
        njPopMatrixEx();
        njPushMatrixEx();
    } else {
        njTranslateEx(&omochao_fallback_dialogue_chunk_object_09.pos);
        njRotateEx(&omochao_fallback_dialogue_chunk_object_09.ang, 0);
        if (distance < (300.0f)) gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_08.model);
        njPushMatrixEx();
        if (distance < (150.0f)) {
            njTranslateEx(&omochao_fallback_dialogue_object_07.pos);
            njRotateEx(&F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_07), 0);
            gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_07.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslateEx(&omochao_fallback_dialogue_object_06.pos);
        njRotateEx(&F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_06), 0);
        gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_06.model);
        njPushMatrixEx();
        if (distance < (200.0f) && GET_OMOCHAO_WORK(tp)->scale > (0.00999999978f)) {
            njTranslateEx(&omochao_fallback_dialogue_object_05.pos);
            njRotateEx(&F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_05), 0);
            gjScaleCurrentMatrix(F001_FALLBACK_SCALE_VECTOR(omochao_fallback_dialogue_object_05));
            gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_05.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if (!(omochao_fallback_dialogue_chunk_object_05.evalflags & 8)) {
            njTranslateEx(&omochao_fallback_dialogue_chunk_object_05.pos);
            DrawChunkWithReplacedColors(omochao_fallback_dialogue_chunk_object_05.model, -1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if (distance < (200.0f)) {
            njTranslateEx(&omochao_fallback_dialogue_object_04.pos);
            njRotateEx(&F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_04), 0);
            gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_04.model);
            njPopMatrixEx();
            njPushMatrixEx();
            njTranslateEx(&omochao_fallback_dialogue_object_02.pos);
            njRotateEx(&F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_02), 0);
            gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_02.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslateEx(&omochao_fallback_dialogue_object_01.pos);
        njRotateEx(&F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_01), 0);
        gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_01.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&omochao_fallback_dialogue_object_03.pos);
        njRotateEx(&F001_FALLBACK_ANGLES(omochao_fallback_dialogue_object_03), 0);
        gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_03.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
    if (GET_OMOCHAO_WORK(tp)->fogFade > (0.00999999978f)) ApplyIndexedLight(2);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}
#pragma pop

#pragma pop

/* Draw registered effects at two transformed attachment positions. */
void ObjectMsgerDispSort(task *tp)
{
    // Preserve the native 0x80-byte frame.
    u8 frameReserve[8]; // stack padding
    f32 distance;

    u8 distanceWorkspaceReserve[56]; // stack padding
    NJS_VECTOR firstAttachment;
    NJS_VECTOR secondAttachment;
    f32 rise;
    taskwk *work;

    work = tp->twp;
    if (CheckTransformedPointDepth(&work->pos, 100.0f, &distance) != 0) {
        work->smode = (u8)work->smode | 4;
        rise = (2.29999995f) * njSin(GET_OMOCHAO_WORK(tp)->captureAngle);
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        if ((s32)(work->flag & 0x8000) != 0) {
            njTranslateEx(&work->pos);
            njRotateZ(NULL, playertwp[GET_OMOCHAO_WORK(tp)->attachedPlayer]->ang.z);
            njRotateX(NULL, playertwp[GET_OMOCHAO_WORK(tp)->attachedPlayer]->ang.x);
            njTranslate(NULL, 0.0f, rise, 0.0f);
        } else {
            njTranslate(NULL, work->pos.x, work->pos.y + rise, work->pos.z);
        }
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njRotateZ(NULL, work->ang.z);
        njCalcPoint(NULL, &omochao_fallback_dialogue_vectors_01, &firstAttachment);
        njCalcPoint(NULL, &omochao_fallback_dialogue_vectors_02, &secondAttachment);
        njPopMatrixEx();
        if (!(work->scl.y >= (1.0f))) {
            u8 *cameraWork;

            DrawStageTrailRibbon(F001_RIBBON_CONFIG,
                           *(AL_TRAIL_BUFFER **)((cameraWork = (u8 *)GET_OMOCHAO_WORK(tp)
                     + CurrentCameraNumber * sizeof(AL_TRAIL_BUFFER *))
                    + offsetof(OMOCHAO_WORK, ribbon)), &firstAttachment);
            DrawStageTrailRibbon(F001_RIBBON_CONFIG,
                           *(AL_TRAIL_BUFFER **)((cameraWork = (u8 *)GET_OMOCHAO_WORK(tp)
                     + CurrentCameraNumber * sizeof(AL_TRAIL_BUFFER *))
                    + offsetof(OMOCHAO_WORK, ribbon[2])), &secondAttachment);
        }
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

/* Register child collision unless its parent is being destroyed. */
void ObjectMsgerChildExec(task *tp) {
    task *parent;

    parent = tp->ptp;
    if ((parent == NULL) || (((void (*)(task *))parent->exec) != DestroyTask)) {
        CCL_Entry(tp);
    }
}

/* Allocate work and install the task, renderer and collision callbacks. */
void ObjectMessenger(task *tp) {
    ContactWork *contact;
    OMOCHAO_WORK *captureWork;
    OMOCHAO_WORK *positionWork;
    motionwk *mwp;
    task *child;
    taskwk *twp;

    twp = tp->twp;
    mwp = (motionwk *)tp->mwp;
    if ((mwp == NULL) || (((s32)tp->work.l == 0) && (CheckRangeOut(tp) != 0))) {
        return;
    }
    tp->awp = (anywk *)syCalloc(1U, sizeof(OMOCHAO_WORK));
    captureWork = GET_OMOCHAO_WORK(tp);
    if (captureWork != NULL) {
        NJS_VECTOR position;
        NJS_VECTOR velocity;
        AL_InitShadowCapture(&captureWork->capture, 0x20);
        GET_OMOCHAO_WORK(tp)->ribbon[0] = AL_TrailReservePoints(F001_RIBBON_CONFIG, 8);
        GET_OMOCHAO_WORK(tp)->ribbon[1] = AL_TrailReservePoints(F001_RIBBON_CONFIG, 8);
        GET_OMOCHAO_WORK(tp)->ribbon[2] = AL_TrailReservePoints(F001_RIBBON_CONFIG, 8);
        GET_OMOCHAO_WORK(tp)->ribbon[3] = AL_TrailReservePoints(F001_RIBBON_CONFIG, 8);
        tp->disp = ObjectMsgerDisp;
        tp->disp_sort = ObjectMsgerDispSort;
        tp->exec = ObjectMsgerExec;
        tp->dest = ObjectMsgerDest;
        tp->disp_shad = ObjectMsgerDispShadow;
        GET_OMOCHAO_WORK(tp)->child = NULL;
        positionWork = GET_OMOCHAO_WORK(tp);
        positionWork->initialPosition = twp->pos;
        GET_OMOCHAO_WORK(tp)->state = -1;
        GET_OMOCHAO_WORK(tp)->player = 0;
        PredictOmochaoPlayerPosition(0, &position, &velocity);
        CCL_Init(tp, tp->work.l != 0 ? F001_COLLISION_RECORDS(omochao_fallback_dialogue_collision_shapes_02) : F001_COLLISION_RECORDS(omochao_fallback_dialogue_collision_shapes_01), 2, 9U);
        InitializeMovableContact(tp);
        mwp->parameter_word = omochao_fallback_dialogue_unsigned_word;
        contact = ((ContactWork *)tp->fwp);
        if (contact != NULL) {
            contact->flags |= 0x10;
        }
        SetOmochaoFollowOffset(tp, &position, &velocity);
        child = CreateChildTask(2U, ObjectMsgerChildExec, tp);
        if (child != NULL) {
            child->twp->pos = twp->pos;
            CCL_Init(child, tp->work.l != 0 ? F001_COLLISION_RECORDS(omochao_fallback_dialogue_collision_shapes_04) : F001_COLLISION_RECORDS(omochao_fallback_dialogue_collision_shapes_03), 1, 1U);
            child->twp->id = 6;
        }
    }
}

/* Release child speech, trail buffers, capture state and actor work. */
void ObjectMsgerDest(task *tp) {
    if (GET_OMOCHAO_WORK(tp)->child != NULL) {
        DestroyTask(GET_OMOCHAO_WORK(tp)->child);
        GET_OMOCHAO_WORK(tp)->child = NULL;
    }
    AL_FreeShadowCapture(&GET_OMOCHAO_WORK(tp)->capture);
    ReleaseMovableContact(tp);
    AL_TrailFree(F001_RIBBON_CONFIG, GET_OMOCHAO_WORK(tp)->ribbon[0]);
    AL_TrailFree(F001_RIBBON_CONFIG, GET_OMOCHAO_WORK(tp)->ribbon[1]);
    AL_TrailFree(F001_RIBBON_CONFIG, GET_OMOCHAO_WORK(tp)->ribbon[2]);
    AL_TrailFree(F001_RIBBON_CONFIG, GET_OMOCHAO_WORK(tp)->ribbon[3]);
    syFree(GET_OMOCHAO_WORK(tp));
    tp->awp = NULL;
}

/* Draw the shadow after the distance test. */
void ObjectMsgerDispShadow(task *tp)
{
    taskwk *work = tp->twp;
    /* Original retains this unused aligned matrix workspace. */
    typedef struct { NJS_MATRIX *matrix;
    f32 storage[13]; } MatrixWorkspace;
    typedef char matrix_size_check[(sizeof(NJS_MATRIX) == 48) ? 1 : -1];
    typedef char workspace_size_check[(sizeof(MatrixWorkspace) == 56) ? 1 : -1];
    typedef char workspace_pointer_offset_check[(OFFSET_OF(MatrixWorkspace, matrix) == 0) ? 1 : -1];
    typedef char workspace_storage_offset_check[(OFFSET_OF(MatrixWorkspace, storage) == 4) ? 1 : -1];
    u8 stackPaddingBeforeWorkspace[8]; /* stack padding */
    MatrixWorkspace saved;
    f32 distance;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    if (CheckTransformedPointDepth(&work->pos, 100.0f, &distance)) {
        f32 captureSine = njSin(GET_OMOCHAO_WORK(tp)->captureAngle);
        void *captureState = &GET_OMOCHAO_WORK(tp)->capture;
        f32 captureScale = 1.0f;
        BeginStageObjectShadowCapture(captureState, &work->pos, 0, 0, captureScale, captureSine);
        njSetTexture(&OmochaoFallbackTextureList);
        njPushMatrixEx();
        if (work->flag & 0x8000) {
            njTranslateEx(&work->pos);
            njRotateZ(0, playertwp[GET_OMOCHAO_WORK(tp)->attachedPlayer]->ang.z);
            njRotateX(0, playertwp[GET_OMOCHAO_WORK(tp)->attachedPlayer]->ang.x);
        } else njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
        njScale(0, 1.1f, 1.0f, 1.1f);
        gjDrawModel((GJS_MODEL *)omochao_fallback_dialogue_object_08.model);
        njPopMatrixEx();
        AL_EndShadowCapture(&GET_OMOCHAO_WORK(tp)->capture);
        AL_DrawCapturedShadow(2, &work->pos, (82.0f), &GET_OMOCHAO_WORK(tp)->capture);
    }
}

#undef F001_FALLBACK_ANGLES
#undef F001_FALLBACK_SCALE_AXIS
#undef F001_FALLBACK_SCALE_VECTOR








#include "assets/stg05D/omochao_fallback_dialogue.inc"

#include <sa2b_types.h>
#include <samt/ninja/njvector_types.h>

NJS_VECTOR omochao_fallback_dialogue_vectors_01 = {
ASSET_omochao_fallback_dialogue_vectors_01
};

NJS_VECTOR omochao_fallback_dialogue_vectors_02 = {
ASSET_omochao_fallback_dialogue_vectors_02
};

#include "assets/stg14D/omochao_fallback_dialogue.inc"

u32 omochao_fallback_dialogue_unsigned_word =
ASSET_omochao_fallback_dialogue_unsigned_word
;
