#ifndef CART_WORK_GC_SOURCE_PROPOSAL_H
#define CART_WORK_GC_SOURCE_PROPOSAL_H
#include <samt/core.h>
#include <MAIN/camera_system_local.h>
#include <samt/sonic/task.h>
#include <samt/sonic/cartcar.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/GX/GXTexture.h>
#include <stl/stddef.h>

/* Actual fn_81_1968 allocates one 0x2F8-byte object and stores it at task.mwp.
 * This is a Cart-specific work object, not the SDK motionwk layout.
 * Unidentified ranges are actual unclassified record storage, not padding or
 * stack reserves. No local instance or new allocation is introduced here. */
typedef struct CartConfigurationGC {
    s32 mode;
    s32 asset;
    s32 character;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
} CartConfigurationGC;

typedef struct CartTarget {
    s32 gate;
    s32 corner;
} CartTarget;

size_assert(CartTarget, 8);

typedef struct CartWorkGC {
    /* fn_81_2154 copies all 48 bytes from task.twp before its whole-work copy. */
    taskwk previous;
    s32 mode30;
    NJS_CNK_OBJECT *carObject;
    NJS_CNK_OBJECT *carFarObject;
    NJS_TEXLIST *textures;
    s32 effectFlags;
    CartConfigurationGC configuration;
    s32 angle68;
    u8 unidentified6C[4];
    s32 target70;
    s32 grounded74;
    s32 character78;
    NJS_VECTOR velocity;
    u8 unidentified88[0x10];
    NJS_VECTOR impulse;
    s32 turnIndexA4;
    s32 turnDirectionA8;
    NJS_VECTOR localVelocityAC; /* Original399C transforms AC/B0/B4. */
    Angle angularVelocity;
    s32 sectionBC;
    s32 placeC0;
    s32 lapC4;
    s32 maximumLapC8;
    s32 stateCC;
    u8 unidentifiedD0[4];
    Angle wheelAngleD4;
    s32 stateD8;
    s32 stateDC;
    u8 unidentifiedE0[12];
    task *linkedTaskEC;
    s32 stateF0;
    s32 stateF4;
    s32 stateF8;
    /* XYZ angle addends consumed by njRotateX/Y/Z, updated by AdjustAngle. */
    NJS_ANGLE3 angleOffsetFC;
    s32 state108;
    s32 flag10C;
    s32 input110;
    s32 input114;
    CameraCollisionQuery collision;
    CartTarget targets[2];
    f32 value264;
    NJS_POINT3 safePosition268; /* Original42C8 stores the current position. */
    s32 angle274;
    u8 unidentified278[0xC];
    s32 inTunnel;
    s32 countdown288;
    s32 state28C;
    s32 state290;
    s32 state294;
    s32 firstPlaceTimer298;
    s32 lastPlaceTimer29C;
    s32 rankSpeechTimer2A0;
    GXTexObj texture;
    void *textureBuffer;
    NJS_MATRIX captureMatrix;
} CartWorkGC;
static_assert(offsetof(CartWorkGC, targets[0].gate) == 0x254);
static_assert(offsetof(CartWorkGC, targets[0].corner) == 0x258);
static_assert(offsetof(CartWorkGC, targets[1].gate) == 0x25C);
static_assert(offsetof(CartWorkGC, targets[1].corner) == 0x260);
static_assert(offsetof(CartWorkGC, angularVelocity) == 0xB8);

/* Original indexed accesses have 32-byte stride. The scalar roles below are
 * established by the crossing test and distance/ranking expressions. Complete
 * original writer closure remains a separate gate before provider adoption. */
typedef struct CartTrackSectionGC {
    f32 leftX;
    f32 leftZ;
    f32 centerX;
    f32 centerZ;
    f32 planeX;
    f32 planeZ;
    f32 rightX;
    f32 rightZ;
} CartTrackSectionGC;

typedef char cart_taskwk48[(sizeof(taskwk)==0x30)?1:-1];
typedef char cart_configuration36[(sizeof(CartConfigurationGC)==36)?1:-1];
typedef char cart_work760[(sizeof(CartWorkGC)==0x2F8)?1:-1];
typedef char cart_work_position14[(offsetof(CartWorkGC,previous.pos)==0x14)?1:-1];
typedef char cart_work_sectionBC[(offsetof(CartWorkGC,sectionBC)==0xBC)?1:-1];
typedef char cart_work_lapC4[(offsetof(CartWorkGC,lapC4)==0xC4)?1:-1];
typedef char cart_work_texture2A4[(offsetof(CartWorkGC,texture)==0x2A4)?1:-1];
typedef char cart_work_buffer2C4[(offsetof(CartWorkGC,textureBuffer)==0x2C4)?1:-1];
typedef char cart_work_matrix2C8[(offsetof(CartWorkGC,captureMatrix)==0x2C8)?1:-1];
typedef char cart_legacy_track_section32[(sizeof(CartTrackSectionGC)==32)?1:-1];
typedef char cart_work_angleFC[(offsetof(CartWorkGC,angleOffsetFC)==0xFC)?1:-1];
typedef char cart_work_angle100[(offsetof(CartWorkGC,angleOffsetFC.y)==0x100)?1:-1];
typedef char cart_work_angle104[(offsetof(CartWorkGC,angleOffsetFC.z)==0x104)?1:-1];
typedef char cart_work_input110[(offsetof(CartWorkGC,input110)==0x110)?1:-1];
typedef char cart_work_input114[(offsetof(CartWorkGC,input114)==0x114)?1:-1];
typedef char cart_work_linkedEC[(offsetof(CartWorkGC,linkedTaskEC)==0xEC)?1:-1];
typedef char cart_impulse98[(offsetof(CartWorkGC,impulse)==0x98)?1:-1];
typedef char cart_in_tunnel284[(offsetof(CartWorkGC,inTunnel)==0x284)?1:-1];
typedef char cart_localAC[(offsetof(CartWorkGC,localVelocityAC)==0xAC)?1:-1];
typedef char cart_safe268[(offsetof(CartWorkGC,safePosition268)==0x268)?1:-1];
typedef char cart_wheelD4[(offsetof(CartWorkGC,wheelAngleD4)==0xD4)?1:-1];
#endif
