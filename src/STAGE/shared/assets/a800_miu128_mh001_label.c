#include "assets/stg10D/a800_miu128_mh001_label.inc"
#include "assets/stg57D/a800_miu128_mh001_label.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
typedef char CheckSize_CnkDiffuseStream57[(sizeof(CnkDiffuseStream57)==924)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[11];
    Uint32 end;
} CnkPositionStream11;
typedef char CheckSize_CnkPositionStream11[(sizeof(CnkPositionStream11)==144)?1:-1];
extern char metal_harbor_miu128_mh001_texture_name[13];
extern NJS_TEXNAME metal_harbor_attachment_textures_texture_names[1];
extern NJS_TEXLIST AttachmentTextures;
extern Sint16 metal_harbor_attachment_animated_child_model_polygons[240];
extern CnkDiffuseStream57 metal_harbor_attachment_animated_child_model_vertices;
extern NJS_CNK_MODEL metal_harbor_attachment_animated_child_model;
extern NJS_CNK_OBJECT attachment_animated_child_chunk_object;
extern NJS_CNK_OBJECT AttachmentAnimatedObject;
extern Sint16 metal_harbor_attachment_object_model_polygons[60];
extern CnkPositionStream11 metal_harbor_attachment_object_model_vertices;
extern NJS_CNK_MODEL metal_harbor_attachment_object_model;
extern NJS_CNK_OBJECT AttachmentObject;

char metal_harbor_miu128_mh001_texture_name[13] __attribute__((aligned(4))) = "miu128_mh001";

NJS_TEXNAME metal_harbor_attachment_textures_texture_names[1] = {
#include "assets/stg10D/shared_data100_8_a800_texture_names.inc"
    { shared_data100_8_a800_texture_names_fields_0(metal_harbor_miu128_mh001_texture_name) },
};

NJS_TEXLIST AttachmentTextures = {
#include "assets/stg10D/AttachmentTextures.inc"
    AttachmentTextures_fields_0(metal_harbor_attachment_textures_texture_names)
};

Sint16 metal_harbor_attachment_animated_child_model_polygons[240] = {
ASSET_lbl_10_data_8A824
};

CnkDiffuseStream57 metal_harbor_attachment_animated_child_model_vertices = {
ASSET_lbl_10_data_8AA04
};

NJS_CNK_MODEL metal_harbor_attachment_animated_child_model = {
#include "assets/stg10D/shared_data100_8_a800_chunk_models_1.inc"
    shared_data100_8_a800_chunk_models_1_fields_0((Sint32*)&metal_harbor_attachment_animated_child_model_vertices, metal_harbor_attachment_animated_child_model_polygons)
};

NJS_CNK_OBJECT attachment_animated_child_chunk_object = {
#include "assets/stg10D/shared_data100_8_a800_chunk_objects.inc"
    shared_data100_8_a800_chunk_objects_fields_0(&metal_harbor_attachment_animated_child_model, NULL, NULL)
};

NJS_CNK_OBJECT AttachmentAnimatedObject = {
#include "assets/stg10D/AttachmentAnimatedObject.inc"
    AttachmentAnimatedObject_fields_0(NULL, &attachment_animated_child_chunk_object, NULL)
};

Sint16 metal_harbor_attachment_object_model_polygons[60] = {
ASSET_lbl_10_data_8AE28
};

CnkPositionStream11 metal_harbor_attachment_object_model_vertices = {
ASSET_lbl_10_data_8AEA0
};

NJS_CNK_MODEL metal_harbor_attachment_object_model = {
#include "assets/stg10D/shared_data100_8_a800_chunk_models_2.inc"
    shared_data100_8_a800_chunk_models_2_fields_0((Sint32*)&metal_harbor_attachment_object_model_vertices, metal_harbor_attachment_object_model_polygons)
};

NJS_CNK_OBJECT AttachmentObject = {
#include "assets/stg10D/AttachmentObject.inc"
    AttachmentObject_fields_0(&metal_harbor_attachment_object_model, NULL, NULL)
};
