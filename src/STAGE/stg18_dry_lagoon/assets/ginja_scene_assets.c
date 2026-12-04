#include "assets/stg18D/ginja_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
#include "src/STAGE/stg18_dry_lagoon/assets/ginja_scene_assets_data/scene_ginja_geometry_declarations.inc"

#include "src/STAGE/stg18_dry_lagoon/assets/ginja_scene_assets_data/texture_bindings_and_geometry.inc"

#include "src/STAGE/stg18_dry_lagoon/assets/ginja_scene_assets_data/scene_objects.inc"
