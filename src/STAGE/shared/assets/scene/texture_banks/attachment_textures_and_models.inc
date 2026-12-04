#include "assets/stg22D/attachment_textures_and_models.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

char crazy_gadget_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME crazy_gadget_attachment_textures_and_models_texture_names[1] = {
#include "assets/stg22D/crazy_gadget_attachment_textures_and_models_texture_names.inc"
    { crazy_gadget_attachment_textures_and_models_texture_names_fields_0(crazy_gadget_enemy5_label_1) },
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg22D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(crazy_gadget_attachment_textures_and_models_texture_names)
};

Sint16 crazy_gadget_attachment_textures_and_models_signed_halfwords[150] = {
ASSET_crazy_gadget_attachment_textures_and_models_signed_halfwords
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 0xFC);

CnkDiffuseStream15 crazy_gadget_attachment_textures_and_models_vertex_list = {
ASSET_crazy_gadget_attachment_textures_and_models_vertex_list
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg22D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32 *)&crazy_gadget_attachment_textures_and_models_vertex_list, crazy_gadget_attachment_textures_and_models_signed_halfwords)
};

typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[32];
    Uint32 end;
} Stream_lbl_22_data_10A3B4;
size_assert(Stream_lbl_22_data_10A3B4, 780);

/* Original stg22D .data0x10A16C: polygons */
Sint16 crazy_gadget_attachment_textures_and_models_signed_halfwords_bank[292] = {
ASSET_crazy_gadget_attachment_textures_and_models_signed_halfwords_bank
};

/* Original stg22D .data0x10A3B4: vertices */
Stream_lbl_22_data_10A3B4 crazy_gadget_attachment_textures_and_models_stream_lbl_22_data_10_a3_b4_records_bank = {
ASSET_crazy_gadget_attachment_textures_and_models_stream_a3_b4_records_bank
};
