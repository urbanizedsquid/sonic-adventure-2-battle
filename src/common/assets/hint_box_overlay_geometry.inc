#include "assets/stg13D/hint_box_overlay_geometry.inc"

#define CNK_ARGB8(a, r, g, b) { ((g) << 8) | (b), ((a) << 8) | (r) }

typedef struct {
    Uint16 gb;
    Uint16 ar;
} CnkColorARGB8;

typedef struct {
    Uint16 command;
    Uint16 length;
    CnkColorARGB8 diffuse;
    CnkColorARGB8 ambient;
} HintBoxOverlayMaterial;

typedef struct {
    Uint16 command;
    Uint16 texture;
} HintBoxOverlayTexture;

typedef struct {
    Uint16 command;
    Uint16 length;
    Uint16 stripCount;
    struct {
        Sint16 vertexCount;
        struct {
            Uint16 vertex;
            Sint16 u;
            Sint16 v;
        } vertices[4];
    } strip;
} __attribute__((aligned(4))) HintBoxOverlayStrip;

typedef struct {
    HintBoxOverlayMaterial material;
    HintBoxOverlayTexture texture;
    HintBoxOverlayStrip geometry;
    Uint16 end;
} HintBoxOverlayPolygons;
size_assert(HintBoxOverlayPolygons, 52);

HintBoxOverlayPolygons HintBoxOverlayPolygonList = {
ASSET_HintBoxOverlayPolygonList
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL HintBoxOverlayModel = {
#include "assets/stg30D/HintBoxOverlayModel.inc"
    HintBoxOverlayModel_fields_0((Sint32*)&hintBoxModelVertices, (Sint16*)&HintBoxOverlayPolygonList)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg13D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&HintBoxOverlayModel, 0, 0)
};

NJS_TEXLIST *HintBoxOverlayTextureLists[3] = {
    &hintBoxBaseTextures, &hintBoxOverlayTextures, NULL,
};

#undef CNK_ARGB8
