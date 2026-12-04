#include "assets/stg14D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK resource records and decoded Ginja commands, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
#include "src/STAGE/stg14_radical_highway/assets/sdk_scene_assets_data/scene_mesh_and_texture_declarations.inc"

#include "src/STAGE/stg14_radical_highway/assets/sdk_scene_assets_data/texture_bindings_and_geometry.inc"

#include "src/STAGE/stg14_radical_highway/assets/sdk_scene_assets_data/scene_objects.inc"

#include "src/STAGE/stg14_radical_highway/assets/sdk_scene_assets_data/models.inc"

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_359 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_359.inc"
    radical_highway_sdk_scene_assets_geometry_object_359_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_360 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_360.inc"
    radical_highway_sdk_scene_assets_geometry_object_360_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_361 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_361.inc"
    radical_highway_sdk_scene_assets_geometry_object_361_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_362 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_362.inc"
    radical_highway_sdk_scene_assets_geometry_object_362_fields_0(&radical_highway_sdk_scene_assets_geometry_model_65, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_363 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_363.inc"
    radical_highway_sdk_scene_assets_geometry_object_363_fields_0(&radical_highway_sdk_scene_assets_geometry_model_65, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_364 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_364.inc"
    radical_highway_sdk_scene_assets_geometry_object_364_fields_0(&radical_highway_sdk_scene_assets_geometry_model_65, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_365 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_365.inc"
    radical_highway_sdk_scene_assets_geometry_object_365_fields_0(&radical_highway_sdk_scene_assets_geometry_model_87, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_366 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_366.inc"
    radical_highway_sdk_scene_assets_geometry_object_366_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_367 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_367.inc"
    radical_highway_sdk_scene_assets_geometry_object_367_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_368 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_368.inc"
    radical_highway_sdk_scene_assets_geometry_object_368_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_369 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_369.inc"
    radical_highway_sdk_scene_assets_geometry_object_369_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_370 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_370.inc"
    radical_highway_sdk_scene_assets_geometry_object_370_fields_0(&radical_highway_sdk_scene_assets_geometry_model_25, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_371 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_371.inc"
    radical_highway_sdk_scene_assets_geometry_object_371_fields_0(&radical_highway_sdk_scene_assets_geometry_model_29, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_372 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_372.inc"
    radical_highway_sdk_scene_assets_geometry_object_372_fields_0(&radical_highway_sdk_scene_assets_geometry_model_88, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_373 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_373.inc"
    radical_highway_sdk_scene_assets_geometry_object_373_fields_0(&radical_highway_sdk_scene_assets_geometry_model_89, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_374 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_374.inc"
    radical_highway_sdk_scene_assets_geometry_object_374_fields_0(&radical_highway_sdk_scene_assets_geometry_model_56, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_375 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_375.inc"
    radical_highway_sdk_scene_assets_geometry_object_375_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_376 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_376.inc"
    radical_highway_sdk_scene_assets_geometry_object_376_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_377 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_377.inc"
    radical_highway_sdk_scene_assets_geometry_object_377_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_378 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_378.inc"
    radical_highway_sdk_scene_assets_geometry_object_378_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_379 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_379.inc"
    radical_highway_sdk_scene_assets_geometry_object_379_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_380 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_380.inc"
    radical_highway_sdk_scene_assets_geometry_object_380_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_381 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_381.inc"
    radical_highway_sdk_scene_assets_geometry_object_381_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_382 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_382.inc"
    radical_highway_sdk_scene_assets_geometry_object_382_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_383 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_383.inc"
    radical_highway_sdk_scene_assets_geometry_object_383_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_384 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_384.inc"
    radical_highway_sdk_scene_assets_geometry_object_384_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_385 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_385.inc"
    radical_highway_sdk_scene_assets_geometry_object_385_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_386 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_386.inc"
    radical_highway_sdk_scene_assets_geometry_object_386_fields_0(&radical_highway_sdk_scene_assets_geometry_model_4, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_387 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_387.inc"
    radical_highway_sdk_scene_assets_geometry_object_387_fields_0(&radical_highway_sdk_scene_assets_geometry_model_4, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_388 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_388.inc"
    radical_highway_sdk_scene_assets_geometry_object_388_fields_0(&radical_highway_sdk_scene_assets_geometry_model_4, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_389 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_389.inc"
    radical_highway_sdk_scene_assets_geometry_object_389_fields_0(&radical_highway_sdk_scene_assets_geometry_model_4, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_390 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_390.inc"
    radical_highway_sdk_scene_assets_geometry_object_390_fields_0(&radical_highway_sdk_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_391 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_391.inc"
    radical_highway_sdk_scene_assets_geometry_object_391_fields_0(&radical_highway_sdk_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_392 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_392.inc"
    radical_highway_sdk_scene_assets_geometry_object_392_fields_0(&radical_highway_sdk_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_393 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_393.inc"
    radical_highway_sdk_scene_assets_geometry_object_393_fields_0(&radical_highway_sdk_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_394 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_394.inc"
    radical_highway_sdk_scene_assets_geometry_object_394_fields_0(&radical_highway_sdk_scene_assets_geometry_model_73, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_395 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_395.inc"
    radical_highway_sdk_scene_assets_geometry_object_395_fields_0(&radical_highway_sdk_scene_assets_geometry_model_5, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_396 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_396.inc"
    radical_highway_sdk_scene_assets_geometry_object_396_fields_0(&radical_highway_sdk_scene_assets_geometry_model_5, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_397 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_397.inc"
    radical_highway_sdk_scene_assets_geometry_object_397_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_398 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_398.inc"
    radical_highway_sdk_scene_assets_geometry_object_398_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_399 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_399.inc"
    radical_highway_sdk_scene_assets_geometry_object_399_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_400 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_400.inc"
    radical_highway_sdk_scene_assets_geometry_object_400_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_401 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_401.inc"
    radical_highway_sdk_scene_assets_geometry_object_401_fields_0(&radical_highway_sdk_scene_assets_geometry_model_27, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_402 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_402.inc"
    radical_highway_sdk_scene_assets_geometry_object_402_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_403 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_403.inc"
    radical_highway_sdk_scene_assets_geometry_object_403_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_404 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_404.inc"
    radical_highway_sdk_scene_assets_geometry_object_404_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_405 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_405.inc"
    radical_highway_sdk_scene_assets_geometry_object_405_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_406 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_406.inc"
    radical_highway_sdk_scene_assets_geometry_object_406_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_407 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_407.inc"
    radical_highway_sdk_scene_assets_geometry_object_407_fields_0(&radical_highway_sdk_scene_assets_geometry_model_47, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_408 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_408.inc"
    radical_highway_sdk_scene_assets_geometry_object_408_fields_0(&radical_highway_sdk_scene_assets_geometry_model_47, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_409 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_409.inc"
    radical_highway_sdk_scene_assets_geometry_object_409_fields_0(&radical_highway_sdk_scene_assets_geometry_model_52, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_410 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_410.inc"
    radical_highway_sdk_scene_assets_geometry_object_410_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_411 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_411.inc"
    radical_highway_sdk_scene_assets_geometry_object_411_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_412 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_412.inc"
    radical_highway_sdk_scene_assets_geometry_object_412_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_413 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_413.inc"
    radical_highway_sdk_scene_assets_geometry_object_413_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_414 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_414.inc"
    radical_highway_sdk_scene_assets_geometry_object_414_fields_0(&radical_highway_sdk_scene_assets_geometry_model_57, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_415 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_415.inc"
    radical_highway_sdk_scene_assets_geometry_object_415_fields_0(&radical_highway_sdk_scene_assets_geometry_model_57, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_416 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_416.inc"
    radical_highway_sdk_scene_assets_geometry_object_416_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_417 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_417.inc"
    radical_highway_sdk_scene_assets_geometry_object_417_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_418 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_418.inc"
    radical_highway_sdk_scene_assets_geometry_object_418_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_419 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_419.inc"
    radical_highway_sdk_scene_assets_geometry_object_419_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_420 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_420.inc"
    radical_highway_sdk_scene_assets_geometry_object_420_fields_0(&radical_highway_sdk_scene_assets_geometry_model_22, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_421 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_421.inc"
    radical_highway_sdk_scene_assets_geometry_object_421_fields_0(&radical_highway_sdk_scene_assets_geometry_model_22, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_422 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_422.inc"
    radical_highway_sdk_scene_assets_geometry_object_422_fields_0(&radical_highway_sdk_scene_assets_geometry_model_108, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_423 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_423.inc"
    radical_highway_sdk_scene_assets_geometry_object_423_fields_0(&radical_highway_sdk_scene_assets_geometry_model_108, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_424 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_424.inc"
    radical_highway_sdk_scene_assets_geometry_object_424_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_425 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_425.inc"
    radical_highway_sdk_scene_assets_geometry_object_425_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_426 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_426.inc"
    radical_highway_sdk_scene_assets_geometry_object_426_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_427 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_427.inc"
    radical_highway_sdk_scene_assets_geometry_object_427_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_428 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_428.inc"
    radical_highway_sdk_scene_assets_geometry_object_428_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_429 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_429.inc"
    radical_highway_sdk_scene_assets_geometry_object_429_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_430 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_430.inc"
    radical_highway_sdk_scene_assets_geometry_object_430_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_431 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_431.inc"
    radical_highway_sdk_scene_assets_geometry_object_431_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_432 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_432.inc"
    radical_highway_sdk_scene_assets_geometry_object_432_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_433 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_433.inc"
    radical_highway_sdk_scene_assets_geometry_object_433_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_434 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_434.inc"
    radical_highway_sdk_scene_assets_geometry_object_434_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_435 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_435.inc"
    radical_highway_sdk_scene_assets_geometry_object_435_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_436 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_436.inc"
    radical_highway_sdk_scene_assets_geometry_object_436_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_437 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_437.inc"
    radical_highway_sdk_scene_assets_geometry_object_437_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_438 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_438.inc"
    radical_highway_sdk_scene_assets_geometry_object_438_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_439 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_439.inc"
    radical_highway_sdk_scene_assets_geometry_object_439_fields_0(&radical_highway_sdk_scene_assets_geometry_model_19, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_440 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_440.inc"
    radical_highway_sdk_scene_assets_geometry_object_440_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_441 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_441.inc"
    radical_highway_sdk_scene_assets_geometry_object_441_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_442 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_442.inc"
    radical_highway_sdk_scene_assets_geometry_object_442_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_443 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_443.inc"
    radical_highway_sdk_scene_assets_geometry_object_443_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_444 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_444.inc"
    radical_highway_sdk_scene_assets_geometry_object_444_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_445 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_445.inc"
    radical_highway_sdk_scene_assets_geometry_object_445_fields_0(&radical_highway_sdk_scene_assets_geometry_model_23, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_446 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_446.inc"
    radical_highway_sdk_scene_assets_geometry_object_446_fields_0(&radical_highway_sdk_scene_assets_geometry_model_18, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_447 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_447.inc"
    radical_highway_sdk_scene_assets_geometry_object_447_fields_0(&radical_highway_sdk_scene_assets_geometry_model_73, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_448 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_448.inc"
    radical_highway_sdk_scene_assets_geometry_object_448_fields_0(&radical_highway_sdk_scene_assets_geometry_model_2, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_449 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_449.inc"
    radical_highway_sdk_scene_assets_geometry_object_449_fields_0(&radical_highway_sdk_scene_assets_geometry_model_93, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_450 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_450.inc"
    radical_highway_sdk_scene_assets_geometry_object_450_fields_0(&radical_highway_sdk_scene_assets_geometry_model_93, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_451 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_451.inc"
    radical_highway_sdk_scene_assets_geometry_object_451_fields_0(&radical_highway_sdk_scene_assets_geometry_model_93, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_452 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_452.inc"
    radical_highway_sdk_scene_assets_geometry_object_452_fields_0(&radical_highway_sdk_scene_assets_geometry_model_93, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_453 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_453.inc"
    radical_highway_sdk_scene_assets_geometry_object_453_fields_0(&radical_highway_sdk_scene_assets_geometry_model_93, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_454 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_454.inc"
    radical_highway_sdk_scene_assets_geometry_object_454_fields_0(&radical_highway_sdk_scene_assets_geometry_model_93, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_455 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_455.inc"
    radical_highway_sdk_scene_assets_geometry_object_455_fields_0(&radical_highway_sdk_scene_assets_geometry_model_93, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_456 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_456.inc"
    radical_highway_sdk_scene_assets_geometry_object_456_fields_0(&radical_highway_sdk_scene_assets_geometry_model_94, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_457 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_457.inc"
    radical_highway_sdk_scene_assets_geometry_object_457_fields_0(&radical_highway_sdk_scene_assets_geometry_model_94, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_458 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_458.inc"
    radical_highway_sdk_scene_assets_geometry_object_458_fields_0(&radical_highway_sdk_scene_assets_geometry_model_94, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_459 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_459.inc"
    radical_highway_sdk_scene_assets_geometry_object_459_fields_0(&radical_highway_sdk_scene_assets_geometry_model_94, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_460 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_460.inc"
    radical_highway_sdk_scene_assets_geometry_object_460_fields_0(&radical_highway_sdk_scene_assets_geometry_model_94, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_461 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_461.inc"
    radical_highway_sdk_scene_assets_geometry_object_461_fields_0(&radical_highway_sdk_scene_assets_geometry_model_94, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_462 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_462.inc"
    radical_highway_sdk_scene_assets_geometry_object_462_fields_0(&radical_highway_sdk_scene_assets_geometry_model_94, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_463 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_463.inc"
    radical_highway_sdk_scene_assets_geometry_object_463_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_464 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_464.inc"
    radical_highway_sdk_scene_assets_geometry_object_464_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_465 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_465.inc"
    radical_highway_sdk_scene_assets_geometry_object_465_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_466 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_466.inc"
    radical_highway_sdk_scene_assets_geometry_object_466_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_467 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_467.inc"
    radical_highway_sdk_scene_assets_geometry_object_467_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_468 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_468.inc"
    radical_highway_sdk_scene_assets_geometry_object_468_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_469 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_469.inc"
    radical_highway_sdk_scene_assets_geometry_object_469_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_470 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_470.inc"
    radical_highway_sdk_scene_assets_geometry_object_470_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_471 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_471.inc"
    radical_highway_sdk_scene_assets_geometry_object_471_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_472 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_472.inc"
    radical_highway_sdk_scene_assets_geometry_object_472_fields_0(&radical_highway_sdk_scene_assets_geometry_model_8, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_473 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_473.inc"
    radical_highway_sdk_scene_assets_geometry_object_473_fields_0(&radical_highway_sdk_scene_assets_geometry_model_8, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_474 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_474.inc"
    radical_highway_sdk_scene_assets_geometry_object_474_fields_0(&radical_highway_sdk_scene_assets_geometry_model_9, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_475 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_475.inc"
    radical_highway_sdk_scene_assets_geometry_object_475_fields_0(&radical_highway_sdk_scene_assets_geometry_model_9, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_476 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_476.inc"
    radical_highway_sdk_scene_assets_geometry_object_476_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_477 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_477.inc"
    radical_highway_sdk_scene_assets_geometry_object_477_fields_0(&radical_highway_sdk_scene_assets_geometry_model_100, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_478 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_478.inc"
    radical_highway_sdk_scene_assets_geometry_object_478_fields_0(&radical_highway_sdk_scene_assets_geometry_model_10, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_479 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_479.inc"
    radical_highway_sdk_scene_assets_geometry_object_479_fields_0(&radical_highway_sdk_scene_assets_geometry_model_10, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_480 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_480.inc"
    radical_highway_sdk_scene_assets_geometry_object_480_fields_0(&radical_highway_sdk_scene_assets_geometry_model_11, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_481 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_481.inc"
    radical_highway_sdk_scene_assets_geometry_object_481_fields_0(&radical_highway_sdk_scene_assets_geometry_model_11, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_482 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_482.inc"
    radical_highway_sdk_scene_assets_geometry_object_482_fields_0(&radical_highway_sdk_scene_assets_geometry_model_14, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_483 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_483.inc"
    radical_highway_sdk_scene_assets_geometry_object_483_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_484 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_484.inc"
    radical_highway_sdk_scene_assets_geometry_object_484_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_485 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_485.inc"
    radical_highway_sdk_scene_assets_geometry_object_485_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_486 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_486.inc"
    radical_highway_sdk_scene_assets_geometry_object_486_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_487 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_487.inc"
    radical_highway_sdk_scene_assets_geometry_object_487_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_488 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_488.inc"
    radical_highway_sdk_scene_assets_geometry_object_488_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_489 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_489.inc"
    radical_highway_sdk_scene_assets_geometry_object_489_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_490 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_490.inc"
    radical_highway_sdk_scene_assets_geometry_object_490_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_491 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_491.inc"
    radical_highway_sdk_scene_assets_geometry_object_491_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_492 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_492.inc"
    radical_highway_sdk_scene_assets_geometry_object_492_fields_0(&radical_highway_sdk_scene_assets_geometry_model_47, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_493 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_493.inc"
    radical_highway_sdk_scene_assets_geometry_object_493_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_494 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_494.inc"
    radical_highway_sdk_scene_assets_geometry_object_494_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_495 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_495.inc"
    radical_highway_sdk_scene_assets_geometry_object_495_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_496 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_496.inc"
    radical_highway_sdk_scene_assets_geometry_object_496_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_497 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_497.inc"
    radical_highway_sdk_scene_assets_geometry_object_497_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_498 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_498.inc"
    radical_highway_sdk_scene_assets_geometry_object_498_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_499 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_499.inc"
    radical_highway_sdk_scene_assets_geometry_object_499_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_500 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_500.inc"
    radical_highway_sdk_scene_assets_geometry_object_500_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_501 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_501.inc"
    radical_highway_sdk_scene_assets_geometry_object_501_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_502 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_502.inc"
    radical_highway_sdk_scene_assets_geometry_object_502_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_503 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_503.inc"
    radical_highway_sdk_scene_assets_geometry_object_503_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_504 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_504.inc"
    radical_highway_sdk_scene_assets_geometry_object_504_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_505 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_505.inc"
    radical_highway_sdk_scene_assets_geometry_object_505_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_506 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_506.inc"
    radical_highway_sdk_scene_assets_geometry_object_506_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_507 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_507.inc"
    radical_highway_sdk_scene_assets_geometry_object_507_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_508 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_508.inc"
    radical_highway_sdk_scene_assets_geometry_object_508_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_509 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_509.inc"
    radical_highway_sdk_scene_assets_geometry_object_509_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_510 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_510.inc"
    radical_highway_sdk_scene_assets_geometry_object_510_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_511 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_511.inc"
    radical_highway_sdk_scene_assets_geometry_object_511_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_512 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_512.inc"
    radical_highway_sdk_scene_assets_geometry_object_512_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_513 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_513.inc"
    radical_highway_sdk_scene_assets_geometry_object_513_fields_0(&radical_highway_sdk_scene_assets_geometry_model_6, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_514 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_514.inc"
    radical_highway_sdk_scene_assets_geometry_object_514_fields_0(&radical_highway_sdk_scene_assets_geometry_model_15, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_515 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_515.inc"
    radical_highway_sdk_scene_assets_geometry_object_515_fields_0(&radical_highway_sdk_scene_assets_geometry_model_16, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_516 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_516.inc"
    radical_highway_sdk_scene_assets_geometry_object_516_fields_0(&radical_highway_sdk_scene_assets_geometry_model_91, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_517 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_517.inc"
    radical_highway_sdk_scene_assets_geometry_object_517_fields_0(&radical_highway_sdk_scene_assets_geometry_model_92, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_518 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_518.inc"
    radical_highway_sdk_scene_assets_geometry_object_518_fields_0(&radical_highway_sdk_scene_assets_geometry_model_17, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_519 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_519.inc"
    radical_highway_sdk_scene_assets_geometry_object_519_fields_0(&radical_highway_sdk_scene_assets_geometry_model_25, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_520 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_520.inc"
    radical_highway_sdk_scene_assets_geometry_object_520_fields_0(&radical_highway_sdk_scene_assets_geometry_model_2, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_521 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_521.inc"
    radical_highway_sdk_scene_assets_geometry_object_521_fields_0(&radical_highway_sdk_scene_assets_geometry_model_27, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_522 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_522.inc"
    radical_highway_sdk_scene_assets_geometry_object_522_fields_0(&radical_highway_sdk_scene_assets_geometry_model_29, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_523 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_523.inc"
    radical_highway_sdk_scene_assets_geometry_object_523_fields_0(&radical_highway_sdk_scene_assets_geometry_model_26, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_524 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_524.inc"
    radical_highway_sdk_scene_assets_geometry_object_524_fields_0(&radical_highway_sdk_scene_assets_geometry_model_30, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_525 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_525.inc"
    radical_highway_sdk_scene_assets_geometry_object_525_fields_0(&radical_highway_sdk_scene_assets_geometry_model_30, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_526 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_526.inc"
    radical_highway_sdk_scene_assets_geometry_object_526_fields_0(&radical_highway_sdk_scene_assets_geometry_model_31, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_527 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_527.inc"
    radical_highway_sdk_scene_assets_geometry_object_527_fields_0(&radical_highway_sdk_scene_assets_geometry_model_31, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_528 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_528.inc"
    radical_highway_sdk_scene_assets_geometry_object_528_fields_0(&radical_highway_sdk_scene_assets_geometry_model_51, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_529 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_529.inc"
    radical_highway_sdk_scene_assets_geometry_object_529_fields_0(&radical_highway_sdk_scene_assets_geometry_model_88, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_530 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_530.inc"
    radical_highway_sdk_scene_assets_geometry_object_530_fields_0(&radical_highway_sdk_scene_assets_geometry_model_88, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_531 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_531.inc"
    radical_highway_sdk_scene_assets_geometry_object_531_fields_0(&radical_highway_sdk_scene_assets_geometry_model_89, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_532 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_532.inc"
    radical_highway_sdk_scene_assets_geometry_object_532_fields_0(&radical_highway_sdk_scene_assets_geometry_model_89, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_533 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_533.inc"
    radical_highway_sdk_scene_assets_geometry_object_533_fields_0(&radical_highway_sdk_scene_assets_geometry_model_56, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_534 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_534.inc"
    radical_highway_sdk_scene_assets_geometry_object_534_fields_0(&radical_highway_sdk_scene_assets_geometry_model_36, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_535 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_535.inc"
    radical_highway_sdk_scene_assets_geometry_object_535_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_536 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_536.inc"
    radical_highway_sdk_scene_assets_geometry_object_536_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_537 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_537.inc"
    radical_highway_sdk_scene_assets_geometry_object_537_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_538 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_538.inc"
    radical_highway_sdk_scene_assets_geometry_object_538_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_539 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_539.inc"
    radical_highway_sdk_scene_assets_geometry_object_539_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_540 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_540.inc"
    radical_highway_sdk_scene_assets_geometry_object_540_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_541 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_541.inc"
    radical_highway_sdk_scene_assets_geometry_object_541_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_542 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_542.inc"
    radical_highway_sdk_scene_assets_geometry_object_542_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_543 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_543.inc"
    radical_highway_sdk_scene_assets_geometry_object_543_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_544 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_544.inc"
    radical_highway_sdk_scene_assets_geometry_object_544_fields_0(&radical_highway_sdk_scene_assets_geometry_model_7, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_545 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_545.inc"
    radical_highway_sdk_scene_assets_geometry_object_545_fields_0(&radical_highway_sdk_scene_assets_geometry_model_8, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_546 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_546.inc"
    radical_highway_sdk_scene_assets_geometry_object_546_fields_0(&radical_highway_sdk_scene_assets_geometry_model_8, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_547 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_547.inc"
    radical_highway_sdk_scene_assets_geometry_object_547_fields_0(&radical_highway_sdk_scene_assets_geometry_model_9, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_548 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_548.inc"
    radical_highway_sdk_scene_assets_geometry_object_548_fields_0(&radical_highway_sdk_scene_assets_geometry_model_9, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_549 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_549.inc"
    radical_highway_sdk_scene_assets_geometry_object_549_fields_0(&radical_highway_sdk_scene_assets_geometry_model_61, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_550 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_550.inc"
    radical_highway_sdk_scene_assets_geometry_object_550_fields_0(&radical_highway_sdk_scene_assets_geometry_model_61, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_551 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_551.inc"
    radical_highway_sdk_scene_assets_geometry_object_551_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_552 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_552.inc"
    radical_highway_sdk_scene_assets_geometry_object_552_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_553 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_553.inc"
    radical_highway_sdk_scene_assets_geometry_object_553_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_554 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_554.inc"
    radical_highway_sdk_scene_assets_geometry_object_554_fields_0(&radical_highway_sdk_scene_assets_geometry_model_10, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_555 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_555.inc"
    radical_highway_sdk_scene_assets_geometry_object_555_fields_0(&radical_highway_sdk_scene_assets_geometry_model_10, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_556 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_556.inc"
    radical_highway_sdk_scene_assets_geometry_object_556_fields_0(&radical_highway_sdk_scene_assets_geometry_model_11, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_557 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_557.inc"
    radical_highway_sdk_scene_assets_geometry_object_557_fields_0(&radical_highway_sdk_scene_assets_geometry_model_11, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_558 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_558.inc"
    radical_highway_sdk_scene_assets_geometry_object_558_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_559 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_559.inc"
    radical_highway_sdk_scene_assets_geometry_object_559_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_560 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_560.inc"
    radical_highway_sdk_scene_assets_geometry_object_560_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_561 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_561.inc"
    radical_highway_sdk_scene_assets_geometry_object_561_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_562 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_562.inc"
    radical_highway_sdk_scene_assets_geometry_object_562_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_563 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_563.inc"
    radical_highway_sdk_scene_assets_geometry_object_563_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_564 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_564.inc"
    radical_highway_sdk_scene_assets_geometry_object_564_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_565 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_565.inc"
    radical_highway_sdk_scene_assets_geometry_object_565_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_566 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_566.inc"
    radical_highway_sdk_scene_assets_geometry_object_566_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_567 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_567.inc"
    radical_highway_sdk_scene_assets_geometry_object_567_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_568 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_568.inc"
    radical_highway_sdk_scene_assets_geometry_object_568_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_569 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_569.inc"
    radical_highway_sdk_scene_assets_geometry_object_569_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_570 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_570.inc"
    radical_highway_sdk_scene_assets_geometry_object_570_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_571 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_571.inc"
    radical_highway_sdk_scene_assets_geometry_object_571_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_572 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_572.inc"
    radical_highway_sdk_scene_assets_geometry_object_572_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_573 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_573.inc"
    radical_highway_sdk_scene_assets_geometry_object_573_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_574 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_574.inc"
    radical_highway_sdk_scene_assets_geometry_object_574_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_575 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_575.inc"
    radical_highway_sdk_scene_assets_geometry_object_575_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_576 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_576.inc"
    radical_highway_sdk_scene_assets_geometry_object_576_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_577 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_577.inc"
    radical_highway_sdk_scene_assets_geometry_object_577_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_578 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_578.inc"
    radical_highway_sdk_scene_assets_geometry_object_578_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_579 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_579.inc"
    radical_highway_sdk_scene_assets_geometry_object_579_fields_0(&radical_highway_sdk_scene_assets_geometry_model_67, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_580 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_580.inc"
    radical_highway_sdk_scene_assets_geometry_object_580_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_581 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_581.inc"
    radical_highway_sdk_scene_assets_geometry_object_581_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_582 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_582.inc"
    radical_highway_sdk_scene_assets_geometry_object_582_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_583 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_583.inc"
    radical_highway_sdk_scene_assets_geometry_object_583_fields_0(&radical_highway_sdk_scene_assets_geometry_model_12, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_584 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_584.inc"
    radical_highway_sdk_scene_assets_geometry_object_584_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_585 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_585.inc"
    radical_highway_sdk_scene_assets_geometry_object_585_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_586 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_586.inc"
    radical_highway_sdk_scene_assets_geometry_object_586_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_587 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_587.inc"
    radical_highway_sdk_scene_assets_geometry_object_587_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_588 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_588.inc"
    radical_highway_sdk_scene_assets_geometry_object_588_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_589 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_589.inc"
    radical_highway_sdk_scene_assets_geometry_object_589_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_590 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_590.inc"
    radical_highway_sdk_scene_assets_geometry_object_590_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_591 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_591.inc"
    radical_highway_sdk_scene_assets_geometry_object_591_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_592 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_592.inc"
    radical_highway_sdk_scene_assets_geometry_object_592_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_593 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_593.inc"
    radical_highway_sdk_scene_assets_geometry_object_593_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_594 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_594.inc"
    radical_highway_sdk_scene_assets_geometry_object_594_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_595 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_595.inc"
    radical_highway_sdk_scene_assets_geometry_object_595_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_596 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_596.inc"
    radical_highway_sdk_scene_assets_geometry_object_596_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_597 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_597.inc"
    radical_highway_sdk_scene_assets_geometry_object_597_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_598 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_598.inc"
    radical_highway_sdk_scene_assets_geometry_object_598_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_599 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_599.inc"
    radical_highway_sdk_scene_assets_geometry_object_599_fields_0(&radical_highway_sdk_scene_assets_geometry_model_68, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_600 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_600.inc"
    radical_highway_sdk_scene_assets_geometry_object_600_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_601 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_601.inc"
    radical_highway_sdk_scene_assets_geometry_object_601_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_602 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_602.inc"
    radical_highway_sdk_scene_assets_geometry_object_602_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_603 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_603.inc"
    radical_highway_sdk_scene_assets_geometry_object_603_fields_0(&radical_highway_sdk_scene_assets_geometry_model_13, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_604 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_604.inc"
    radical_highway_sdk_scene_assets_geometry_object_604_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_605 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_605.inc"
    radical_highway_sdk_scene_assets_geometry_object_605_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_606 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_606.inc"
    radical_highway_sdk_scene_assets_geometry_object_606_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_607 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_607.inc"
    radical_highway_sdk_scene_assets_geometry_object_607_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_608 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_608.inc"
    radical_highway_sdk_scene_assets_geometry_object_608_fields_0(&radical_highway_sdk_scene_assets_geometry_model_14, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_609 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_609.inc"
    radical_highway_sdk_scene_assets_geometry_object_609_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_610 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_610.inc"
    radical_highway_sdk_scene_assets_geometry_object_610_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_611 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_611.inc"
    radical_highway_sdk_scene_assets_geometry_object_611_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_612 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_612.inc"
    radical_highway_sdk_scene_assets_geometry_object_612_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_613 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_613.inc"
    radical_highway_sdk_scene_assets_geometry_object_613_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_614 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_614.inc"
    radical_highway_sdk_scene_assets_geometry_object_614_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_615 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_615.inc"
    radical_highway_sdk_scene_assets_geometry_object_615_fields_0(&radical_highway_sdk_scene_assets_geometry_model_63, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_616 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_616.inc"
    radical_highway_sdk_scene_assets_geometry_object_616_fields_0(&radical_highway_sdk_scene_assets_geometry_model_90, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_617 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_617.inc"
    radical_highway_sdk_scene_assets_geometry_object_617_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_618 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_618.inc"
    radical_highway_sdk_scene_assets_geometry_object_618_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_619 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_619.inc"
    radical_highway_sdk_scene_assets_geometry_object_619_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_620 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_620.inc"
    radical_highway_sdk_scene_assets_geometry_object_620_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_621 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_621.inc"
    radical_highway_sdk_scene_assets_geometry_object_621_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_622 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_622.inc"
    radical_highway_sdk_scene_assets_geometry_object_622_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_623 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_623.inc"
    radical_highway_sdk_scene_assets_geometry_object_623_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_624 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_624.inc"
    radical_highway_sdk_scene_assets_geometry_object_624_fields_0(&radical_highway_sdk_scene_assets_geometry_model_69, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_625 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_625.inc"
    radical_highway_sdk_scene_assets_geometry_object_625_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_626 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_626.inc"
    radical_highway_sdk_scene_assets_geometry_object_626_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_627 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_627.inc"
    radical_highway_sdk_scene_assets_geometry_object_627_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_628 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_628.inc"
    radical_highway_sdk_scene_assets_geometry_object_628_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_629 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_629.inc"
    radical_highway_sdk_scene_assets_geometry_object_629_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_630 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_630.inc"
    radical_highway_sdk_scene_assets_geometry_object_630_fields_0(&radical_highway_sdk_scene_assets_geometry_model_22, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_631 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_631.inc"
    radical_highway_sdk_scene_assets_geometry_object_631_fields_0(&radical_highway_sdk_scene_assets_geometry_model_15, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_632 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_632.inc"
    radical_highway_sdk_scene_assets_geometry_object_632_fields_0(&radical_highway_sdk_scene_assets_geometry_model_15, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_633 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_633.inc"
    radical_highway_sdk_scene_assets_geometry_object_633_fields_0(&radical_highway_sdk_scene_assets_geometry_model_15, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_634 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_634.inc"
    radical_highway_sdk_scene_assets_geometry_object_634_fields_0(&radical_highway_sdk_scene_assets_geometry_model_16, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_635 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_635.inc"
    radical_highway_sdk_scene_assets_geometry_object_635_fields_0(&radical_highway_sdk_scene_assets_geometry_model_16, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_636 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_636.inc"
    radical_highway_sdk_scene_assets_geometry_object_636_fields_0(&radical_highway_sdk_scene_assets_geometry_model_16, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_637 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_637.inc"
    radical_highway_sdk_scene_assets_geometry_object_637_fields_0(&radical_highway_sdk_scene_assets_geometry_model_16, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_638 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_638.inc"
    radical_highway_sdk_scene_assets_geometry_object_638_fields_0(&radical_highway_sdk_scene_assets_geometry_model_16, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_639 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_639.inc"
    radical_highway_sdk_scene_assets_geometry_object_639_fields_0(&radical_highway_sdk_scene_assets_geometry_model_17, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_640 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_640.inc"
    radical_highway_sdk_scene_assets_geometry_object_640_fields_0(&radical_highway_sdk_scene_assets_geometry_model_97, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_641 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_641.inc"
    radical_highway_sdk_scene_assets_geometry_object_641_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_642 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_642.inc"
    radical_highway_sdk_scene_assets_geometry_object_642_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_643 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_643.inc"
    radical_highway_sdk_scene_assets_geometry_object_643_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_644 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_644.inc"
    radical_highway_sdk_scene_assets_geometry_object_644_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_645 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_645.inc"
    radical_highway_sdk_scene_assets_geometry_object_645_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_646 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_646.inc"
    radical_highway_sdk_scene_assets_geometry_object_646_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_647 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_647.inc"
    radical_highway_sdk_scene_assets_geometry_object_647_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_648 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_648.inc"
    radical_highway_sdk_scene_assets_geometry_object_648_fields_0(&radical_highway_sdk_scene_assets_geometry_model_72, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_649 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_649.inc"
    radical_highway_sdk_scene_assets_geometry_object_649_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_650 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_650.inc"
    radical_highway_sdk_scene_assets_geometry_object_650_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_651 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_651.inc"
    radical_highway_sdk_scene_assets_geometry_object_651_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_652 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_652.inc"
    radical_highway_sdk_scene_assets_geometry_object_652_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_653 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_653.inc"
    radical_highway_sdk_scene_assets_geometry_object_653_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_654 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_654.inc"
    radical_highway_sdk_scene_assets_geometry_object_654_fields_0(&radical_highway_sdk_scene_assets_geometry_model_108, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_655 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_655.inc"
    radical_highway_sdk_scene_assets_geometry_object_655_fields_0(&radical_highway_sdk_scene_assets_geometry_model_109, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_656 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_656.inc"
    radical_highway_sdk_scene_assets_geometry_object_656_fields_0(&radical_highway_sdk_scene_assets_geometry_model_110, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_657 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_657.inc"
    radical_highway_sdk_scene_assets_geometry_object_657_fields_0(&radical_highway_sdk_scene_assets_geometry_model_110, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_658 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_658.inc"
    radical_highway_sdk_scene_assets_geometry_object_658_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_659 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_659.inc"
    radical_highway_sdk_scene_assets_geometry_object_659_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_660 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_660.inc"
    radical_highway_sdk_scene_assets_geometry_object_660_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_661 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_661.inc"
    radical_highway_sdk_scene_assets_geometry_object_661_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_662 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_662.inc"
    radical_highway_sdk_scene_assets_geometry_object_662_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_663 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_663.inc"
    radical_highway_sdk_scene_assets_geometry_object_663_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_664 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_664.inc"
    radical_highway_sdk_scene_assets_geometry_object_664_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_665 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_665.inc"
    radical_highway_sdk_scene_assets_geometry_object_665_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_666 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_666.inc"
    radical_highway_sdk_scene_assets_geometry_object_666_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_667 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_667.inc"
    radical_highway_sdk_scene_assets_geometry_object_667_fields_0(&radical_highway_sdk_scene_assets_geometry_model_110, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_668 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_668.inc"
    radical_highway_sdk_scene_assets_geometry_object_668_fields_0(&radical_highway_sdk_scene_assets_geometry_model_108, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_669 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_669.inc"
    radical_highway_sdk_scene_assets_geometry_object_669_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_670 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_670.inc"
    radical_highway_sdk_scene_assets_geometry_object_670_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_671 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_671.inc"
    radical_highway_sdk_scene_assets_geometry_object_671_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_672 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_672.inc"
    radical_highway_sdk_scene_assets_geometry_object_672_fields_0(&radical_highway_sdk_scene_assets_geometry_model_98, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_673 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_673.inc"
    radical_highway_sdk_scene_assets_geometry_object_673_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_674 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_674.inc"
    radical_highway_sdk_scene_assets_geometry_object_674_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_675 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_675.inc"
    radical_highway_sdk_scene_assets_geometry_object_675_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_676 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_676.inc"
    radical_highway_sdk_scene_assets_geometry_object_676_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_677 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_677.inc"
    radical_highway_sdk_scene_assets_geometry_object_677_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_678 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_678.inc"
    radical_highway_sdk_scene_assets_geometry_object_678_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_679 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_679.inc"
    radical_highway_sdk_scene_assets_geometry_object_679_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_680 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_680.inc"
    radical_highway_sdk_scene_assets_geometry_object_680_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_681 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_681.inc"
    radical_highway_sdk_scene_assets_geometry_object_681_fields_0(&radical_highway_sdk_scene_assets_geometry_model_109, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_682 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_682.inc"
    radical_highway_sdk_scene_assets_geometry_object_682_fields_0(&radical_highway_sdk_scene_assets_geometry_model_110, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_683 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_683.inc"
    radical_highway_sdk_scene_assets_geometry_object_683_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_684 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_684.inc"
    radical_highway_sdk_scene_assets_geometry_object_684_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_685 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_685.inc"
    radical_highway_sdk_scene_assets_geometry_object_685_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_686 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_686.inc"
    radical_highway_sdk_scene_assets_geometry_object_686_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_687 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_687.inc"
    radical_highway_sdk_scene_assets_geometry_object_687_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_688 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_688.inc"
    radical_highway_sdk_scene_assets_geometry_object_688_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_689 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_689.inc"
    radical_highway_sdk_scene_assets_geometry_object_689_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_690 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_690.inc"
    radical_highway_sdk_scene_assets_geometry_object_690_fields_0(&radical_highway_sdk_scene_assets_geometry_model_64, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_691 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_691.inc"
    radical_highway_sdk_scene_assets_geometry_object_691_fields_0(&radical_highway_sdk_scene_assets_geometry_model_45, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_692 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_692.inc"
    radical_highway_sdk_scene_assets_geometry_object_692_fields_0(&radical_highway_sdk_scene_assets_geometry_model_49, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_693 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_693.inc"
    radical_highway_sdk_scene_assets_geometry_object_693_fields_0(&radical_highway_sdk_scene_assets_geometry_model_49, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_694 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_694.inc"
    radical_highway_sdk_scene_assets_geometry_object_694_fields_0(&radical_highway_sdk_scene_assets_geometry_model_50, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_695 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_695.inc"
    radical_highway_sdk_scene_assets_geometry_object_695_fields_0(&radical_highway_sdk_scene_assets_geometry_model_54, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_696 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_696.inc"
    radical_highway_sdk_scene_assets_geometry_object_696_fields_0(&radical_highway_sdk_scene_assets_geometry_model_54, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_697 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_697.inc"
    radical_highway_sdk_scene_assets_geometry_object_697_fields_0(&radical_highway_sdk_scene_assets_geometry_model_60, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_698 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_698.inc"
    radical_highway_sdk_scene_assets_geometry_object_698_fields_0(&radical_highway_sdk_scene_assets_geometry_model_60, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_699 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_699.inc"
    radical_highway_sdk_scene_assets_geometry_object_699_fields_0(&radical_highway_sdk_scene_assets_geometry_model_62, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_700 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_700.inc"
    radical_highway_sdk_scene_assets_geometry_object_700_fields_0(&radical_highway_sdk_scene_assets_geometry_model_62, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_701 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_701.inc"
    radical_highway_sdk_scene_assets_geometry_object_701_fields_0(&radical_highway_sdk_scene_assets_geometry_model_46, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_702 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_702.inc"
    radical_highway_sdk_scene_assets_geometry_object_702_fields_0(&radical_highway_sdk_scene_assets_geometry_model_58, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_703 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_703.inc"
    radical_highway_sdk_scene_assets_geometry_object_703_fields_0(&radical_highway_sdk_scene_assets_geometry_model_112, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_704 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_704.inc"
    radical_highway_sdk_scene_assets_geometry_object_704_fields_0(&radical_highway_sdk_scene_assets_geometry_model_112, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_705 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_705.inc"
    radical_highway_sdk_scene_assets_geometry_object_705_fields_0(&radical_highway_sdk_scene_assets_geometry_model_112, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_706 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_706.inc"
    radical_highway_sdk_scene_assets_geometry_object_706_fields_0(&radical_highway_sdk_scene_assets_geometry_model_112, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_707 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_707.inc"
    radical_highway_sdk_scene_assets_geometry_object_707_fields_0(&radical_highway_sdk_scene_assets_geometry_model_113, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_708 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_708.inc"
    radical_highway_sdk_scene_assets_geometry_object_708_fields_0(&radical_highway_sdk_scene_assets_geometry_model_113, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_709 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_709.inc"
    radical_highway_sdk_scene_assets_geometry_object_709_fields_0(&radical_highway_sdk_scene_assets_geometry_model_113, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_710 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_710.inc"
    radical_highway_sdk_scene_assets_geometry_object_710_fields_0(&radical_highway_sdk_scene_assets_geometry_model_112, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_711 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_711.inc"
    radical_highway_sdk_scene_assets_geometry_object_711_fields_0(&radical_highway_sdk_scene_assets_geometry_model_112, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_712 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_712.inc"
    radical_highway_sdk_scene_assets_geometry_object_712_fields_0(&radical_highway_sdk_scene_assets_geometry_model_18, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_713 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_713.inc"
    radical_highway_sdk_scene_assets_geometry_object_713_fields_0(&radical_highway_sdk_scene_assets_geometry_model_19, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_714 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_714.inc"
    radical_highway_sdk_scene_assets_geometry_object_714_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_715 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_715.inc"
    radical_highway_sdk_scene_assets_geometry_object_715_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_716 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_716.inc"
    radical_highway_sdk_scene_assets_geometry_object_716_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_717 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_717.inc"
    radical_highway_sdk_scene_assets_geometry_object_717_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_718 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_718.inc"
    radical_highway_sdk_scene_assets_geometry_object_718_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_719 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_719.inc"
    radical_highway_sdk_scene_assets_geometry_object_719_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_720 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_720.inc"
    radical_highway_sdk_scene_assets_geometry_object_720_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_721 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_721.inc"
    radical_highway_sdk_scene_assets_geometry_object_721_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_722 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_722.inc"
    radical_highway_sdk_scene_assets_geometry_object_722_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_723 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_723.inc"
    radical_highway_sdk_scene_assets_geometry_object_723_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_724 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_724.inc"
    radical_highway_sdk_scene_assets_geometry_object_724_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_725 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_725.inc"
    radical_highway_sdk_scene_assets_geometry_object_725_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_726 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_726.inc"
    radical_highway_sdk_scene_assets_geometry_object_726_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_727 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_727.inc"
    radical_highway_sdk_scene_assets_geometry_object_727_fields_0(&radical_highway_sdk_scene_assets_geometry_model_23, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_728 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_728.inc"
    radical_highway_sdk_scene_assets_geometry_object_728_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_729 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_729.inc"
    radical_highway_sdk_scene_assets_geometry_object_729_fields_0(&radical_highway_sdk_scene_assets_geometry_model_25, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_730 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_730.inc"
    radical_highway_sdk_scene_assets_geometry_object_730_fields_0(&radical_highway_sdk_scene_assets_geometry_model_29, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_731 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_731.inc"
    radical_highway_sdk_scene_assets_geometry_object_731_fields_0(&radical_highway_sdk_scene_assets_geometry_model_75, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_732 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_732.inc"
    radical_highway_sdk_scene_assets_geometry_object_732_fields_0(&radical_highway_sdk_scene_assets_geometry_model_56, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_733 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_733.inc"
    radical_highway_sdk_scene_assets_geometry_object_733_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_734 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_734.inc"
    radical_highway_sdk_scene_assets_geometry_object_734_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_735 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_735.inc"
    radical_highway_sdk_scene_assets_geometry_object_735_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_736 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_736.inc"
    radical_highway_sdk_scene_assets_geometry_object_736_fields_0(&radical_highway_sdk_scene_assets_geometry_model_76, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_737 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_737.inc"
    radical_highway_sdk_scene_assets_geometry_object_737_fields_0(&radical_highway_sdk_scene_assets_geometry_model_3, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_738 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_738.inc"
    radical_highway_sdk_scene_assets_geometry_object_738_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_739 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_739.inc"
    radical_highway_sdk_scene_assets_geometry_object_739_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_740 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_740.inc"
    radical_highway_sdk_scene_assets_geometry_object_740_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_741 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_741.inc"
    radical_highway_sdk_scene_assets_geometry_object_741_fields_0(&radical_highway_sdk_scene_assets_geometry_model_4, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_742 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_742.inc"
    radical_highway_sdk_scene_assets_geometry_object_742_fields_0(&radical_highway_sdk_scene_assets_geometry_model_1, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_743 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_743.inc"
    radical_highway_sdk_scene_assets_geometry_object_743_fields_0(&radical_highway_sdk_scene_assets_geometry_model_77, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_744 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_744.inc"
    radical_highway_sdk_scene_assets_geometry_object_744_fields_0(&radical_highway_sdk_scene_assets_geometry_model_77, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_745 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_745.inc"
    radical_highway_sdk_scene_assets_geometry_object_745_fields_0(&radical_highway_sdk_scene_assets_geometry_model_77, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_746 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_746.inc"
    radical_highway_sdk_scene_assets_geometry_object_746_fields_0(&radical_highway_sdk_scene_assets_geometry_model_77, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_747 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_747.inc"
    radical_highway_sdk_scene_assets_geometry_object_747_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_748 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_748.inc"
    radical_highway_sdk_scene_assets_geometry_object_748_fields_0(&radical_highway_sdk_scene_assets_geometry_model_47, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_749 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_749.inc"
    radical_highway_sdk_scene_assets_geometry_object_749_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_750 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_750.inc"
    radical_highway_sdk_scene_assets_geometry_object_750_fields_0(&radical_highway_sdk_scene_assets_geometry_model_27, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_751 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_751.inc"
    radical_highway_sdk_scene_assets_geometry_object_751_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_752 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_752.inc"
    radical_highway_sdk_scene_assets_geometry_object_752_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_753 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_753.inc"
    radical_highway_sdk_scene_assets_geometry_object_753_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_754 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_754.inc"
    radical_highway_sdk_scene_assets_geometry_object_754_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_755 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_755.inc"
    radical_highway_sdk_scene_assets_geometry_object_755_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_756 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_756.inc"
    radical_highway_sdk_scene_assets_geometry_object_756_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_757 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_757.inc"
    radical_highway_sdk_scene_assets_geometry_object_757_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_758 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_758.inc"
    radical_highway_sdk_scene_assets_geometry_object_758_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_759 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_759.inc"
    radical_highway_sdk_scene_assets_geometry_object_759_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_760 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_760.inc"
    radical_highway_sdk_scene_assets_geometry_object_760_fields_0(&radical_highway_sdk_scene_assets_geometry_model_22, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_761 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_761.inc"
    radical_highway_sdk_scene_assets_geometry_object_761_fields_0(&radical_highway_sdk_scene_assets_geometry_model_79, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_762 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_762.inc"
    radical_highway_sdk_scene_assets_geometry_object_762_fields_0(&radical_highway_sdk_scene_assets_geometry_model_80, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_763 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_763.inc"
    radical_highway_sdk_scene_assets_geometry_object_763_fields_0(&radical_highway_sdk_scene_assets_geometry_model_109, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_764 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_764.inc"
    radical_highway_sdk_scene_assets_geometry_object_764_fields_0(&radical_highway_sdk_scene_assets_geometry_model_109, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_765 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_765.inc"
    radical_highway_sdk_scene_assets_geometry_object_765_fields_0(&radical_highway_sdk_scene_assets_geometry_model_51, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_766 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_766.inc"
    radical_highway_sdk_scene_assets_geometry_object_766_fields_0(&radical_highway_sdk_scene_assets_geometry_model_108, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_767 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_767.inc"
    radical_highway_sdk_scene_assets_geometry_object_767_fields_0(&radical_highway_sdk_scene_assets_geometry_model_108, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_768 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_768.inc"
    radical_highway_sdk_scene_assets_geometry_object_768_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_769 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_769.inc"
    radical_highway_sdk_scene_assets_geometry_object_769_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_770 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_770.inc"
    radical_highway_sdk_scene_assets_geometry_object_770_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_771 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_771.inc"
    radical_highway_sdk_scene_assets_geometry_object_771_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_772 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_772.inc"
    radical_highway_sdk_scene_assets_geometry_object_772_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_773 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_773.inc"
    radical_highway_sdk_scene_assets_geometry_object_773_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_774 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_774.inc"
    radical_highway_sdk_scene_assets_geometry_object_774_fields_0(&radical_highway_sdk_scene_assets_geometry_model_25, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_775 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_775.inc"
    radical_highway_sdk_scene_assets_geometry_object_775_fields_0(&radical_highway_sdk_scene_assets_geometry_model_29, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_776 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_776.inc"
    radical_highway_sdk_scene_assets_geometry_object_776_fields_0(&radical_highway_sdk_scene_assets_geometry_model_26, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_777 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_777.inc"
    radical_highway_sdk_scene_assets_geometry_object_777_fields_0(&radical_highway_sdk_scene_assets_geometry_model_114, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_778 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_778.inc"
    radical_highway_sdk_scene_assets_geometry_object_778_fields_0(&radical_highway_sdk_scene_assets_geometry_model_115, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_779 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_779.inc"
    radical_highway_sdk_scene_assets_geometry_object_779_fields_0(&radical_highway_sdk_scene_assets_geometry_model_36, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_780 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_780.inc"
    radical_highway_sdk_scene_assets_geometry_object_780_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_781 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_781.inc"
    radical_highway_sdk_scene_assets_geometry_object_781_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_782 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_782.inc"
    radical_highway_sdk_scene_assets_geometry_object_782_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_783 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_783.inc"
    radical_highway_sdk_scene_assets_geometry_object_783_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_784 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_784.inc"
    radical_highway_sdk_scene_assets_geometry_object_784_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_785 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_785.inc"
    radical_highway_sdk_scene_assets_geometry_object_785_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_786 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_786.inc"
    radical_highway_sdk_scene_assets_geometry_object_786_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_787 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_787.inc"
    radical_highway_sdk_scene_assets_geometry_object_787_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_788 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_788.inc"
    radical_highway_sdk_scene_assets_geometry_object_788_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_789 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_789.inc"
    radical_highway_sdk_scene_assets_geometry_object_789_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_790 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_790.inc"
    radical_highway_sdk_scene_assets_geometry_object_790_fields_0(&radical_highway_sdk_scene_assets_geometry_model_32, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_791 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_791.inc"
    radical_highway_sdk_scene_assets_geometry_object_791_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_792 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_792.inc"
    radical_highway_sdk_scene_assets_geometry_object_792_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_793 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_793.inc"
    radical_highway_sdk_scene_assets_geometry_object_793_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_794 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_794.inc"
    radical_highway_sdk_scene_assets_geometry_object_794_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_795 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_795.inc"
    radical_highway_sdk_scene_assets_geometry_object_795_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_796 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_796.inc"
    radical_highway_sdk_scene_assets_geometry_object_796_fields_0(&radical_highway_sdk_scene_assets_geometry_model_27, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_797 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_797.inc"
    radical_highway_sdk_scene_assets_geometry_object_797_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_798 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_798.inc"
    radical_highway_sdk_scene_assets_geometry_object_798_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_799 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_799.inc"
    radical_highway_sdk_scene_assets_geometry_object_799_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_800 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_800.inc"
    radical_highway_sdk_scene_assets_geometry_object_800_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_801 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_801.inc"
    radical_highway_sdk_scene_assets_geometry_object_801_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_802 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_802.inc"
    radical_highway_sdk_scene_assets_geometry_object_802_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_803 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_803.inc"
    radical_highway_sdk_scene_assets_geometry_object_803_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_804 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_804.inc"
    radical_highway_sdk_scene_assets_geometry_object_804_fields_0(&radical_highway_sdk_scene_assets_geometry_model_33, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_805 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_805.inc"
    radical_highway_sdk_scene_assets_geometry_object_805_fields_0(&radical_highway_sdk_scene_assets_geometry_model_34, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_806 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_806.inc"
    radical_highway_sdk_scene_assets_geometry_object_806_fields_0(&radical_highway_sdk_scene_assets_geometry_model_34, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_807 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_807.inc"
    radical_highway_sdk_scene_assets_geometry_object_807_fields_0(&radical_highway_sdk_scene_assets_geometry_model_34, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_808 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_808.inc"
    radical_highway_sdk_scene_assets_geometry_object_808_fields_0(&radical_highway_sdk_scene_assets_geometry_model_35, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_809 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_809.inc"
    radical_highway_sdk_scene_assets_geometry_object_809_fields_0(&radical_highway_sdk_scene_assets_geometry_model_35, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_810 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_810.inc"
    radical_highway_sdk_scene_assets_geometry_object_810_fields_0(&radical_highway_sdk_scene_assets_geometry_model_35, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_811 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_811.inc"
    radical_highway_sdk_scene_assets_geometry_object_811_fields_0(&radical_highway_sdk_scene_assets_geometry_model_37, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_812 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_812.inc"
    radical_highway_sdk_scene_assets_geometry_object_812_fields_0(&radical_highway_sdk_scene_assets_geometry_model_38, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_813 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_813.inc"
    radical_highway_sdk_scene_assets_geometry_object_813_fields_0(&radical_highway_sdk_scene_assets_geometry_model_40, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_814 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_814.inc"
    radical_highway_sdk_scene_assets_geometry_object_814_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_815 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_815.inc"
    radical_highway_sdk_scene_assets_geometry_object_815_fields_0(&radical_highway_sdk_scene_assets_geometry_model_41, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_816 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_816.inc"
    radical_highway_sdk_scene_assets_geometry_object_816_fields_0(&radical_highway_sdk_scene_assets_geometry_model_41, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_817 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_817.inc"
    radical_highway_sdk_scene_assets_geometry_object_817_fields_0(&radical_highway_sdk_scene_assets_geometry_model_41, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_818 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_818.inc"
    radical_highway_sdk_scene_assets_geometry_object_818_fields_0(&radical_highway_sdk_scene_assets_geometry_model_42, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_819 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_819.inc"
    radical_highway_sdk_scene_assets_geometry_object_819_fields_0(&radical_highway_sdk_scene_assets_geometry_model_43, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_820 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_820.inc"
    radical_highway_sdk_scene_assets_geometry_object_820_fields_0(&radical_highway_sdk_scene_assets_geometry_model_43, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_821 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_821.inc"
    radical_highway_sdk_scene_assets_geometry_object_821_fields_0(&radical_highway_sdk_scene_assets_geometry_model_43, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_822 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_822.inc"
    radical_highway_sdk_scene_assets_geometry_object_822_fields_0(&radical_highway_sdk_scene_assets_geometry_model_71, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_823 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_823.inc"
    radical_highway_sdk_scene_assets_geometry_object_823_fields_0(&radical_highway_sdk_scene_assets_geometry_model_91, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_824 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_824.inc"
    radical_highway_sdk_scene_assets_geometry_object_824_fields_0(&radical_highway_sdk_scene_assets_geometry_model_92, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_825 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_825.inc"
    radical_highway_sdk_scene_assets_geometry_object_825_fields_0(&radical_highway_sdk_scene_assets_geometry_model_24, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_826 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_826.inc"
    radical_highway_sdk_scene_assets_geometry_object_826_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_827 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_827.inc"
    radical_highway_sdk_scene_assets_geometry_object_827_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_828 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_828.inc"
    radical_highway_sdk_scene_assets_geometry_object_828_fields_0(&radical_highway_sdk_scene_assets_geometry_model_70, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_829 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_829.inc"
    radical_highway_sdk_scene_assets_geometry_object_829_fields_0(&radical_highway_sdk_scene_assets_geometry_model_46, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_830 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_830.inc"
    radical_highway_sdk_scene_assets_geometry_object_830_fields_0(&radical_highway_sdk_scene_assets_geometry_model_29, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_831 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_831.inc"
    radical_highway_sdk_scene_assets_geometry_object_831_fields_0(&radical_highway_sdk_scene_assets_geometry_model_45, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_832 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_832.inc"
    radical_highway_sdk_scene_assets_geometry_object_832_fields_0(&radical_highway_sdk_scene_assets_geometry_model_51, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_833 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_833.inc"
    radical_highway_sdk_scene_assets_geometry_object_833_fields_0(&radical_highway_sdk_scene_assets_geometry_model_88, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_834 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_834.inc"
    radical_highway_sdk_scene_assets_geometry_object_834_fields_0(&radical_highway_sdk_scene_assets_geometry_model_89, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_835 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_835.inc"
    radical_highway_sdk_scene_assets_geometry_object_835_fields_0(&radical_highway_sdk_scene_assets_geometry_model_56, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_836 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_836.inc"
    radical_highway_sdk_scene_assets_geometry_object_836_fields_0(&radical_highway_sdk_scene_assets_geometry_model_39, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_837 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_837.inc"
    radical_highway_sdk_scene_assets_geometry_object_837_fields_0(&radical_highway_sdk_scene_assets_geometry_model_44, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_838 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_838.inc"
    radical_highway_sdk_scene_assets_geometry_object_838_fields_0(&radical_highway_sdk_scene_assets_geometry_model_4, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_839 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_839.inc"
    radical_highway_sdk_scene_assets_geometry_object_839_fields_0(&radical_highway_sdk_scene_assets_geometry_model_49, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_840 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_840.inc"
    radical_highway_sdk_scene_assets_geometry_object_840_fields_0(&radical_highway_sdk_scene_assets_geometry_model_20, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_841 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_841.inc"
    radical_highway_sdk_scene_assets_geometry_object_841_fields_0(&radical_highway_sdk_scene_assets_geometry_model_21, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_842 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_842.inc"
    radical_highway_sdk_scene_assets_geometry_object_842_fields_0(&radical_highway_sdk_scene_assets_geometry_model_47, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_843 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_843.inc"
    radical_highway_sdk_scene_assets_geometry_object_843_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_844 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_844.inc"
    radical_highway_sdk_scene_assets_geometry_object_844_fields_0(&radical_highway_sdk_scene_assets_geometry_model_48, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_845 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_845.inc"
    radical_highway_sdk_scene_assets_geometry_object_845_fields_0(&radical_highway_sdk_scene_assets_geometry_model_54, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_846 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_846.inc"
    radical_highway_sdk_scene_assets_geometry_object_846_fields_0(&radical_highway_sdk_scene_assets_geometry_model_60, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_847 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_847.inc"
    radical_highway_sdk_scene_assets_geometry_object_847_fields_0(&radical_highway_sdk_scene_assets_geometry_model_27, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_848 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_848.inc"
    radical_highway_sdk_scene_assets_geometry_object_848_fields_0(&radical_highway_sdk_scene_assets_geometry_model_62, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_849 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_849.inc"
    radical_highway_sdk_scene_assets_geometry_object_849_fields_0(&radical_highway_sdk_scene_assets_geometry_model_22, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_850 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_850.inc"
    radical_highway_sdk_scene_assets_geometry_object_850_fields_0(&radical_highway_sdk_scene_assets_geometry_model_66, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_851 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_851.inc"
    radical_highway_sdk_scene_assets_geometry_object_851_fields_0(&radical_highway_sdk_scene_assets_geometry_model_125, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_852 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_852.inc"
    radical_highway_sdk_scene_assets_geometry_object_852_fields_0(&radical_highway_sdk_scene_assets_geometry_model_125, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_853 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_853.inc"
    radical_highway_sdk_scene_assets_geometry_object_853_fields_0(&radical_highway_sdk_scene_assets_geometry_model_125, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_854 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_854.inc"
    radical_highway_sdk_scene_assets_geometry_object_854_fields_0(&radical_highway_sdk_scene_assets_geometry_model_125, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_855 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_855.inc"
    radical_highway_sdk_scene_assets_geometry_object_855_fields_0(&radical_highway_sdk_scene_assets_geometry_model_125, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_856 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_856.inc"
    radical_highway_sdk_scene_assets_geometry_object_856_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_857 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_857.inc"
    radical_highway_sdk_scene_assets_geometry_object_857_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_858 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_858.inc"
    radical_highway_sdk_scene_assets_geometry_object_858_fields_0(&radical_highway_sdk_scene_assets_geometry_model_74, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_859 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_859.inc"
    radical_highway_sdk_scene_assets_geometry_object_859_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_860 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_860.inc"
    radical_highway_sdk_scene_assets_geometry_object_860_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_861 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_861.inc"
    radical_highway_sdk_scene_assets_geometry_object_861_fields_0(&radical_highway_sdk_scene_assets_geometry_model_107, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_862 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_862.inc"
    radical_highway_sdk_scene_assets_geometry_object_862_fields_0(&radical_highway_sdk_scene_assets_geometry_model_96, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_863 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_863.inc"
    radical_highway_sdk_scene_assets_geometry_object_863_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_864 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_864.inc"
    radical_highway_sdk_scene_assets_geometry_object_864_fields_0(&radical_highway_sdk_scene_assets_geometry_model_95, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_865 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_865.inc"
    radical_highway_sdk_scene_assets_geometry_object_865_fields_0(&radical_highway_sdk_scene_assets_geometry_model_109, NULL, NULL)
};

GJS_OBJECT radical_highway_sdk_scene_assets_geometry_object_866 = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_geometry_object_866.inc"
    radical_highway_sdk_scene_assets_geometry_object_866_fields_0(&radical_highway_sdk_scene_assets_geometry_model_109, NULL, NULL)
};

OBJ_LANDENTRY radical_highway_sdk_scene_assets_land_entries[1286] __attribute__((aligned(8))) = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_land_entries.inc"
    { radical_highway_sdk_scene_assets_land_entries_fields_0((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_866, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_865, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_2((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_864, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_3((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_863, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_4((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_862, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_5((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_861, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_6((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_860, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_7((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_859, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_8((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_858, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_9((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_857, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_10((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_856, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_11((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_125, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_12((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_855, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_13((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_854, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_14((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_853, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_15((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_852, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_16((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_851, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_17((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_850, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_18((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_849, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_19((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_124, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_20((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_848, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_21((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_847, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_22((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_846, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_23((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_845, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_24((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_844, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_25((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_843, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_26((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_842, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_27((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_841, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_28((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_840, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_29((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_839, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_30((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_123, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_31((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_838, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_32((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_837, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_33((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_122, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_34((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_836, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_35((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_835, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_36((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_834, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_37((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_833, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_38((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_832, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_39((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_831, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_40((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_830, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_41((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_829, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_42((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_828, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_43((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_827, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_44((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_826, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_45((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_825, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_46((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_824, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_47((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_823, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_48((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_822, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_49((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_821, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_50((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_820, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_51((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_819, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_52((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_818, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_53((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_817, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_54((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_816, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_55((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_815, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_56((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_814, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_57((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_813, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_58((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_812, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_59((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_811, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_60((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_810, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_61((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_809, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_62((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_808, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_63((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_807, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_64((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_806, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_65((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_805, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_66((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_804, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_67((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_803, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_68((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_802, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_69((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_801, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_70((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_800, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_71((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_799, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_72((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_798, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_73((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_797, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_74((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_796, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_75((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_795, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_76((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_794, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_77((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_793, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_78((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_792, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_79((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_791, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_80((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_121, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_81((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_790, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_82((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_120, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_83((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_789, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_84((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_788, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_85((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_787, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_86((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_786, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_87((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_785, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_88((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_119, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_89((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_118, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_90((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_117, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_91((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_784, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_92((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_783, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_93((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_782, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_94((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_781, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_95((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_780, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_96((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_116, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_97((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_779, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_98((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_778, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_99((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_115, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_100((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_777, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_101((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_114, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_102((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_776, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_103((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_775, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_104((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_774, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_105((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_773, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_106((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_772, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_107((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_771, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_108((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_770, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_109((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_769, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_110((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_768, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_111((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_767, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_112((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_766, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_113((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_765, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_114((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_764, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_115((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_763, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_116((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_762, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_117((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_761, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_118((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_760, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_119((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_759, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_120((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_758, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_121((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_757, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_122((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_756, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_123((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_755, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_124((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_754, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_125((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_753, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_126((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_752, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_127((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_751, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_128((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_750, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_129((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_749, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_130((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_748, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_131((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_747, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_132((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_746, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_133((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_745, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_134((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_744, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_135((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_743, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_136((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_742, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_137((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_741, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_138((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_740, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_139((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_739, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_140((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_738, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_141((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_737, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_142((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_736, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_143((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_735, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_144((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_734, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_145((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_733, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_146((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_732, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_147((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_731, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_148((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_730, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_149((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_729, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_150((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_728, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_151((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_727, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_152((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_726, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_153((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_725, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_154((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_724, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_155((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_723, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_156((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_722, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_157((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_721, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_158((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_720, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_159((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_719, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_160((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_718, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_161((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_717, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_162((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_716, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_163((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_715, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_164((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_714, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_165((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_713, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_166((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_712, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_167((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_711, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_168((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_710, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_169((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_113, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_170((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_709, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_171((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_708, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_172((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_707, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_173((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_706, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_174((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_705, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_175((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_704, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_176((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_703, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_177((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_112, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_178((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_702, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_179((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_701, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_180((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_700, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_181((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_699, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_182((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_698, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_183((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_697, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_184((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_696, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_185((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_695, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_186((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_694, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_187((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_693, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_188((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_692, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_189((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_111, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_190((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_691, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_191((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_690, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_192((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_689, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_193((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_688, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_194((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_687, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_195((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_686, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_196((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_685, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_197((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_684, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_198((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_683, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_199((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_682, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_200((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_681, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_201((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_680, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_202((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_679, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_203((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_678, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_204((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_677, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_205((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_676, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_206((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_675, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_207((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_674, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_208((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_673, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_209((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_672, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_210((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_671, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_211((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_670, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_212((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_669, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_213((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_668, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_214((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_667, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_215((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_666, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_216((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_665, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_217((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_664, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_218((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_663, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_219((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_662, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_220((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_661, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_221((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_660, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_222((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_659, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_223((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_658, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_224((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_110, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_225((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_657, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_226((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_656, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_227((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_109, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_228((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_655, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_229((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_108, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_230((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_654, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_231((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_107, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_232((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_653, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_233((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_652, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_234((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_651, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_235((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_650, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_236((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_649, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_237((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_106, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_238((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_648, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_239((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_647, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_240((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_646, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_241((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_645, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_242((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_644, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_243((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_643, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_244((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_642, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_245((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_641, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_246((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_640, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_247((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_105, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_248((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_639, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_249((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_104, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_250((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_103, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_251((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_638, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_252((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_637, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_253((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_636, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_254((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_635, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_255((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_634, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_256((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_633, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_257((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_632, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_258((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_631, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_259((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_630, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_260((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_629, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_261((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_628, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_262((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_102, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_263((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_627, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_264((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_626, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_265((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_625, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_266((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_624, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_267((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_623, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_268((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_622, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_269((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_621, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_270((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_620, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_271((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_619, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_272((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_618, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_273((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_617, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_274((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_616, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_275((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_615, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_276((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_614, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_277((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_613, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_278((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_612, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_279((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_611, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_280((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_610, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_281((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_609, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_282((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_608, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_283((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_607, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_284((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_606, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_285((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_605, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_286((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_604, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_287((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_603, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_288((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_602, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_289((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_601, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_290((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_600, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_291((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_599, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_292((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_598, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_293((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_597, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_294((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_596, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_295((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_595, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_296((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_594, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_297((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_593, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_298((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_592, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_299((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_591, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_300((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_590, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_301((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_589, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_302((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_588, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_303((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_587, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_304((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_586, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_305((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_585, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_306((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_584, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_307((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_583, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_308((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_582, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_309((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_581, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_310((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_580, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_311((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_579, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_312((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_578, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_313((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_577, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_314((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_576, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_315((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_575, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_316((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_574, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_317((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_573, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_318((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_572, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_319((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_571, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_320((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_570, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_321((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_101, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_322((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_569, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_323((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_568, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_324((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_567, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_325((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_566, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_326((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_565, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_327((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_564, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_328((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_563, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_329((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_562, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_330((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_561, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_331((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_560, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_332((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_559, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_333((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_558, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_334((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_557, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_335((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_556, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_336((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_555, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_337((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_554, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_338((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_553, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_339((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_552, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_340((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_551, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_341((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_550, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_342((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_100, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_343((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_549, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_344((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_548, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_345((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_547, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_346((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_546, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_347((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_545, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_348((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_544, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_349((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_543, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_350((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_542, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_351((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_541, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_352((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_540, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_353((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_539, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_354((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_538, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_355((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_537, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_356((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_536, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_357((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_535, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_358((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_534, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_359((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_533, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_360((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_99, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_361((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_532, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_362((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_531, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_363((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_530, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_364((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_529, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_365((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_528, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_366((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_98, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_367((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_527, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_368((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_526, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_369((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_525, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_370((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_524, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_371((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_523, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_372((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_522, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_373((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_521, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_374((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_520, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_375((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_519, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_376((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_97, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_377((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_96, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_378((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_95, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_379((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_518, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_380((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_517, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_381((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_516, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_382((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_515, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_383((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_514, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_384((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_513, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_385((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_512, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_386((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_511, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_387((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_510, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_388((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_509, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_389((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_508, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_390((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_507, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_391((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_506, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_392((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_505, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_393((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_504, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_394((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_503, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_395((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_502, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_396((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_501, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_397((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_500, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_398((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_499, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_399((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_498, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_400((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_497, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_401((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_496, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_402((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_495, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_403((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_494, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_404((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_493, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_405((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_492, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_406((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_491, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_407((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_490, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_408((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_489, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_409((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_488, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_410((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_487, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_411((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_486, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_412((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_485, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_413((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_484, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_414((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_483, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_415((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_482, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_416((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_481, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_417((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_480, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_418((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_479, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_419((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_478, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_420((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_477, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_421((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_476, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_422((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_475, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_423((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_474, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_424((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_473, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_425((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_472, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_426((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_471, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_427((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_470, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_428((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_469, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_429((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_468, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_430((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_467, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_431((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_466, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_432((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_465, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_433((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_464, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_434((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_463, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_435((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_462, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_436((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_461, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_437((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_460, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_438((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_459, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_439((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_458, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_440((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_457, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_441((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_456, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_442((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_94, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_443((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_455, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_444((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_454, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_445((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_453, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_446((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_452, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_447((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_451, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_448((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_450, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_449((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_449, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_450((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_93, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_451((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_448, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_452((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_447, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_453((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_446, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_454((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_445, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_455((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_444, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_456((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_443, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_457((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_442, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_458((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_441, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_459((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_440, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_460((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_439, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_461((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_438, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_462((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_437, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_463((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_436, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_464((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_435, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_465((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_434, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_466((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_433, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_467((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_432, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_468((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_431, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_469((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_430, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_470((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_429, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_471((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_428, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_472((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_427, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_473((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_426, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_474((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_425, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_475((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_424, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_476((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_423, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_477((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_422, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_478((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_92, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_479((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_91, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_480((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_421, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_481((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_420, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_482((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_419, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_483((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_418, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_484((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_417, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_485((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_416, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_486((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_415, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_487((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_414, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_488((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_413, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_489((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_412, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_490((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_411, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_491((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_410, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_492((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_409, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_493((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_408, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_494((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_407, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_495((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_406, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_496((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_405, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_497((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_404, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_498((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_403, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_499((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_402, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_500((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_401, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_501((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_400, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_502((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_399, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_503((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_398, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_504((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_397, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_505((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_396, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_506((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_395, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_507((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_394, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_508((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_393, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_509((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_392, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_510((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_391, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_511((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_390, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_512((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_389, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_513((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_388, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_514((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_387, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_515((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_386, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_516((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_385, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_517((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_384, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_518((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_383, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_519((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_382, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_520((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_381, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_521((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_380, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_522((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_379, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_523((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_378, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_524((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_377, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_525((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_376, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_526((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_375, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_527((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_374, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_528((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_373, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_529((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_372, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_530((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_371, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_531((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_370, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_532((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_369, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_533((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_90, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_534((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_89, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_535((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_368, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_536((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_367, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_537((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_366, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_538((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_365, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_539((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_88, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_540((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_87, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_541((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_364, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_542((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_363, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_543((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_362, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_544((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_361, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_545((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_360, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_546((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_359, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_547((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_358, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_548((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_357, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_549((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_356, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_550((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_355, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_551((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_354, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_552((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_353, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_553((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_352, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_554((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_351, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_555((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_350, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_556((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_86, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_557((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_85, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_558((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_84, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_559((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_349, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_560((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_348, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_561((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_347, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_562((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_346, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_563((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_83, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_564((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_82, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_565((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_345, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_566((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_344, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_567((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_343, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_568((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_342, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_569((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_341, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_570((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_340, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_571((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_339, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_572((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_338, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_573((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_337, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_574((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_336, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_575((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_335, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_576((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_334, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_577((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_333, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_578((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_332, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_579((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_331, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_580((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_330, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_581((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_329, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_582((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_328, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_583((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_327, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_584((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_326, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_585((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_325, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_586((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_324, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_587((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_81, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_588((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_323, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_589((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_322, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_590((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_321, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_591((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_320, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_592((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_319, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_593((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_318, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_594((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_317, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_595((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_316, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_596((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_315, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_597((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_80, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_598((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_314, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_599((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_313, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_600((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_79, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_601((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_312, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_602((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_311, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_603((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_310, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_604((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_309, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_605((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_308, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_606((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_307, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_607((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_306, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_608((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_305, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_609((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_304, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_610((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_303, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_611((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_302, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_612((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_78, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_613((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_301, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_614((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_300, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_615((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_299, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_616((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_298, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_617((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_297, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_618((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_296, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_619((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_295, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_620((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_294, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_621((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_293, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_622((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_292, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_623((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_291, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_624((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_77, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_625((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_76, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_626((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_75, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_627((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_290, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_628((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_289, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_629((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_288, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_630((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_74, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_631((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_287, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_632((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_286, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_633((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_285, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_634((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_73, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_635((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_284, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_636((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_283, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_637((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_72, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_638((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_71, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_639((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_70, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_640((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_69, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_641((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_68, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_642((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_67, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_643((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_282, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_644((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_281, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_645((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_280, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_646((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_279, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_647((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_278, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_648((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_277, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_649((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_66, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_650((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_276, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_651((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_275, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_652((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_274, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_653((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_65, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_654((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_64, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_655((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_63, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_656((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_273, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_657((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_62, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_658((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_272, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_659((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_271, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_660((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_270, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_661((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_269, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_662((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_268, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_663((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_267, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_664((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_61, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_665((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_60, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_666((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_59, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_667((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_266, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_668((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_58, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_669((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_265, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_670((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_264, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_671((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_263, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_672((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_262, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_673((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_261, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_674((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_260, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_675((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_259, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_676((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_258, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_677((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_257, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_678((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_256, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_679((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_255, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_680((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_57, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_681((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_254, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_682((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_56, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_683((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_253, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_684((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_252, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_685((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_251, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_686((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_250, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_687((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_249, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_688((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_248, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_689((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_247, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_690((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_246, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_691((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_245, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_692((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_55, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_693((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_244, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_694((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_243, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_695((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_242, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_696((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_54, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_697((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_53, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_698((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_241, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_699((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_240, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_700((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_52, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_701((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_239, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_702((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_238, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_703((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_51, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_704((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_237, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_705((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_236, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_706((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_235, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_707((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_234, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_708((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_233, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_709((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_232, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_710((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_231, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_711((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_230, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_712((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_229, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_713((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_228, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_714((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_227, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_715((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_226, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_716((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_225, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_717((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_224, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_718((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_50, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_719((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_49, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_720((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_223, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_721((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_222, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_722((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_221, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_723((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_220, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_724((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_219, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_725((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_218, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_726((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_217, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_727((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_216, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_728((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_215, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_729((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_214, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_730((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_213, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_731((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_212, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_732((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_211, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_733((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_48, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_734((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_47, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_735((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_46, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_736((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_210, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_737((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_209, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_738((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_45, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_739((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_44, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_740((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_208, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_741((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_207, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_742((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_206, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_743((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_43, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_744((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_42, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_745((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_205, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_746((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_204, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_747((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_41, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_748((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_40, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_749((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_39, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_750((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_38, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_751((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_37, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_752((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_203, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_753((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_202, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_754((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_36, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_755((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_35, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_756((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_201, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_757((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_200, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_758((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_34, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_759((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_33, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_760((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_199, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_761((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_198, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_762((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_197, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_763((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_196, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_764((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_32, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_765((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_195, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_766((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_194, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_767((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_31, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_768((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_193, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_769((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_192, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_770((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_30, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_771((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_191, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_772((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_190, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_773((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_29, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_774((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_28, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_775((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_27, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_776((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_189, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_777((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_188, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_778((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_26, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_779((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_25, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_780((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_187, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_781((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_24, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_782((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_23, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_783((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_186, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_784((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_185, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_785((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_184, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_786((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_183, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_787((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_182, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_788((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_181, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_789((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_180, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_790((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_179, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_791((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_178, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_792((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_177, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_793((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_176, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_794((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_175, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_795((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_174, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_796((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_22, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_797((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_21, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_798((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_20, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_799((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_19, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_800((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_18, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_801((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_173, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_802((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_172, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_803((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_171, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_804((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_17, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_805((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_16, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_806((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_15, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_807((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_14, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_808((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_13, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_809((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_12, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_810((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_11, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_811((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_10, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_812((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_9, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_813((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_8, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_814((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_7, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_815((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_170, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_816((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_169, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_817((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_6, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_818((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_168, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_819((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_167, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_820((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_166, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_821((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_165, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_822((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_164, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_823((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_163, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_824((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_162, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_825((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_161, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_826((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_160, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_827((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_159, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_828((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_158, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_829((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_157, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_830((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_156, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_831((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_155, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_832((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_154, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_833((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_5, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_834((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_153, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_835((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_152, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_836((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_151, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_837((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_150, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_838((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_149, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_839((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_148, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_840((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_147, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_841((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_146, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_842((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_4, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_843((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_145, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_844((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_144, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_845((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_143, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_846((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_142, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_847((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_141, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_848((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_3, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_849((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_140, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_850((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_139, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_851((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_2, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_852((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_138, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_853((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_137, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_854((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_136, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_855((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_135, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_856((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_134, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_857((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_133, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_858((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_132, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_859((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_131, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_860((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_130, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_861((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_129, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_862((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_128, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_863((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_127, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_864((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_126, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_865((ANY_OBJECT*)&radical_highway_sdk_scene_assets_geometry_object_1, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_866((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_1, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_867((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_210, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_868((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_211, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_869((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_212, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_870((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_213, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_871((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_214, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_872((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_2, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_873((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_215, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_874((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_3, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_875((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_216, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_876((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_4, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_877((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_5, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_878((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_217, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_879((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_218, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_880((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_219, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_881((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_6, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_882((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_220, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_883((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_7, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_884((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_8, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_885((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_9, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_886((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_10, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_887((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_11, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_888((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_12, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_889((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_13, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_890((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_14, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_891((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_15, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_892((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_221, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_893((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_16, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_894((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_17, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_895((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_18, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_896((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_19, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_897((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_20, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_898((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_21, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_899((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_22, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_900((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_23, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_901((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_222, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_902((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_223, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_903((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_224, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_904((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_225, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_905((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_226, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_906((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_227, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_907((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_228, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_908((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_229, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_909((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_230, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_910((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_24, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_911((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_25, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_912((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_26, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_913((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_231, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_914((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_232, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_915((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_233, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_916((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_234, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_917((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_235, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_918((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_236, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_919((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_27, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_920((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_237, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_921((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_238, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_922((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_239, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_923((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_240, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_924((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_28, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_925((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_241, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_926((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_242, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_927((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_243, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_928((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_244, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_929((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_245, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_930((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_29, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_931((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_246, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_932((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_247, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_933((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_248, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_934((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_249, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_935((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_30, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_936((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_31, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_937((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_32, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_938((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_33, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_939((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_34, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_940((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_250, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_941((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_35, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_942((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_251, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_943((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_36, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_944((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_37, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_945((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_38, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_946((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_39, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_947((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_40, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_948((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_41, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_949((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_42, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_950((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_43, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_951((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_252, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_952((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_44, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_953((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_45, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_954((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_46, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_955((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_253, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_956((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_254, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_957((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_47, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_958((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_255, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_959((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_48, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_960((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_256, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_961((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_257, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_962((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_49, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_963((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_258, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_964((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_50, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_965((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_51, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_966((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_52, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_967((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_53, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_968((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_259, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_969((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_260, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_970((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_261, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_971((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_54, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_972((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_55, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_973((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_262, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_974((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_56, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_975((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_263, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_976((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_264, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_977((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_57, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_978((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_265, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_979((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_58, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_980((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_266, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_981((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_59, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_982((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_60, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_983((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_267, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_984((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_61, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_985((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_268, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_986((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_62, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_987((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_63, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_988((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_64, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_989((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_65, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_990((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_269, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_991((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_66, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_992((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_67, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_993((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_68, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_994((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_270, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_995((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_271, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_996((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_272, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_997((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_273, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_998((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_274, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_999((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_69, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1000((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_275, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1001((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_276, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1002((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_277, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1003((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_70, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1004((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_278, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1005((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_71, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1006((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_279, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1007((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_280, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1008((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_72, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1009((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_281, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1010((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_282, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1011((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_73, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1012((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_74, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1013((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_75, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1014((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_283, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1015((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_76, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1016((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_77, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1017((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_78, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1018((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_79, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1019((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_284, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1020((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_80, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1021((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_81, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1022((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_82, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1023((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_285, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1024((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_83, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1025((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_84, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1026((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_85, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1027((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_286, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1028((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_287, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1029((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_288, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1030((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_289, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1031((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_290, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1032((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_291, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1033((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_292, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1034((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_86, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1035((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_293, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1036((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_87, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1037((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_294, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1038((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_295, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1039((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_296, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1040((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_297, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1041((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_298, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1042((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_299, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1043((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_300, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1044((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_301, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1045((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_302, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1046((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_88, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1047((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_303, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1048((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_89, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1049((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_304, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1050((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_305, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1051((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_306, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1052((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_307, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1053((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_308, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1054((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_309, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1055((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_310, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1056((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_311, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1057((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_312, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1058((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_90, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1059((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_91, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1060((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_92, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1061((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_313, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1062((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_93, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1063((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_94, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1064((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_95, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1065((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_96, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1066((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_97, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1067((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_98, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1068((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_99, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1069((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_100, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1070((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_101, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1071((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_102, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1072((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_103, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1073((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_104, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1074((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_314, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1075((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_315, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1076((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_105, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1077((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_106, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1078((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_316, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1079((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_317, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1080((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_318, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1081((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_319, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1082((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_320, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1083((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_321, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1084((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_107, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1085((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_322, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1086((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_323, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1087((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_108, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1088((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_324, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1089((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_109, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1090((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_325, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1091((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_326, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1092((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_327, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1093((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_328, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1094((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_110, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1095((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_329, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1096((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_330, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1097((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_331, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1098((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_332, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1099((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_333, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1100((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_111, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1101((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_112, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1102((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_113, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1103((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_114, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1104((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_115, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1105((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_116, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1106((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_334, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1107((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_335, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1108((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_117, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1109((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_336, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1110((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_337, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1111((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_338, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1112((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_339, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1113((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_340, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1114((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_341, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1115((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_118, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1116((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_342, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1117((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_119, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1118((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_120, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1119((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_343, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1120((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_344, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1121((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_345, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1122((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_346, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1123((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_347, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1124((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_348, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1125((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_349, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1126((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_350, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1127((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_351, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1128((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_352, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1129((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_353, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1130((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_354, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1131((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_355, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1132((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_356, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1133((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_357, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1134((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_121, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1135((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_358, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1136((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_122, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1137((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_123, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1138((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_359, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1139((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_360, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1140((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_124, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1141((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_125, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1142((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_361, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1143((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_126, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1144((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_127, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1145((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_128, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1146((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_129, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1147((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_130, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1148((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_362, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1149((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_131, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1150((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_132, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1151((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_133, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1152((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_134, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1153((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_363, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1154((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_364, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1155((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_135, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1156((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_136, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1157((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_137, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1158((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_138, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1159((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_139, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1160((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_140, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1161((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_141, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1162((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_365, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1163((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_142, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1164((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_143, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1165((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_366, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1166((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_367, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1167((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_368, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1168((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_144, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1169((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_145, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1170((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_146, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1171((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_147, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1172((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_148, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1173((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_149, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1174((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_150, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1175((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_151, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1176((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_152, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1177((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_153, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1178((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_154, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1179((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_369, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1180((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_155, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1181((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_370, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1182((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_371, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1183((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_372, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1184((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_156, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1185((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_373, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1186((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_374, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1187((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_157, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1188((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_375, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1189((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_158, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1190((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_376, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1191((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_159, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1192((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_377, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1193((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_160, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1194((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_378, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1195((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_161, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1196((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_162, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1197((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_163, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1198((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_379, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1199((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_164, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1200((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_380, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1201((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_381, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1202((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_382, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1203((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_383, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1204((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_165, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1205((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_166, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1206((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_384, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1207((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_167, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1208((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_385, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1209((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_168, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1210((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_386, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1211((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_387, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1212((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_388, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1213((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_389, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1214((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_390, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1215((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_391, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1216((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_392, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1217((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_393, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1218((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_169, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1219((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_394, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1220((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_170, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1221((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_395, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1222((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_171, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1223((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_172, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1224((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_173, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1225((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_174, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1226((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_175, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1227((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_176, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1228((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_177, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1229((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_178, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1230((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_179, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1231((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_180, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1232((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_396, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1233((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_181, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1234((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_397, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1235((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_398, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1236((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_399, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1237((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_400, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1238((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_401, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1239((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_182, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1240((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_183, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1241((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_402, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1242((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_403, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1243((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_404, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1244((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_184, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1245((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_405, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1246((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_185, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1247((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_406, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1248((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_407, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1249((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_186, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1250((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_408, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1251((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_409, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1252((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_187, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1253((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_188, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1254((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_189, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1255((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_410, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1256((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_190, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1257((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_191, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1258((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_192, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1259((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_411, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1260((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_412, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1261((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_193, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1262((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_413, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1263((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_414, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1264((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_415, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1265((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_416, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1266((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_417, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1267((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_194, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1268((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_195, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1269((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_418, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1270((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_196, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1271((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_197, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1272((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_419, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1273((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_198, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1274((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_199, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1275((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_200, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1276((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_201, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1277((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_202, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1278((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_203, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1279((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_204, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1280((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_205, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1281((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_206, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1282((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_207, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1283((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_208, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1284((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_420, NULL) },
    { radical_highway_sdk_scene_assets_land_entries_fields_1285((ANY_OBJECT*)&radical_highway_sdk_scene_assets_object_209, NULL) },
};

char radical_highway_landtx14_label[9] __attribute__((aligned(4))) = "landtx14";

OBJ_LANDTABLE radical_highway_sdk_scene_assets_land_table = {
#include "assets/stg14D/radical_highway_sdk_scene_assets_land_table.inc"
    radical_highway_sdk_scene_assets_land_table_fields_0(radical_highway_sdk_scene_assets_land_entries, NULL, radical_highway_landtx14_label, &radical_highway_sdk_scene_assets_texture_list)
};
