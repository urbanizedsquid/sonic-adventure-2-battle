#ifndef SA2B_GOLEM_BOSS252_OWNER_H
#define SA2B_GOLEM_BOSS252_OWNER_H

#include <samt/core.h>
#include <stddef.h>
#include <samt/ninja/njcommon.h>

/* One actual 0xFC-byte boss allocation. Unknown spans retain their bytes;
 * named scalar members below are existing consumed word/float fields. */
typedef struct Boss {
    int mode;
    int state;
    int nextState;
    unsigned long attackState;
    int timer;
    float health;
    float maxHealth;
    float phaseThreshold;
    int opaqueWordBeforeNextCameraMode;
    union {
        int jointsActive;
        int cameraMode;
    };
    int nextCameraMode;
    int previousCameraMode;
    NJS_POINT3 cameraTarget;
    Angle cameraYaw;
    int behavior;
    char gap44[4];
    int elapsed;
    int bounceTimer;
    /* Eggman Golem uses these existing words for damage-flash state. */
    union { char gap50[44]; struct {
        int impactActive;
        union {
            int cameraOverride;
            int springActive;
        };
        int springStateResetWord;
        int damageFlash;
        int damageFlashTicks;
        int springTimer;
        int springDuration;
        int springInputTime;
        NJS_VECTOR springVelocity;
    }; };
    int yaw;
    int targetYaw;
    int sector;
    union {
        int sectorHeights[2];
        char gap88[12];
        struct { char bytes88[8]; union { int activeDebris; unsigned int activeDebrisWord; }; };
    };
    float bounce;
    float bounceSpeed;
    union {
        char gap9C[0x18];
        struct {
            float playerGroundHeight;
            float cameraGroundHeight;
        };
    };
    struct njobj *mobileObjects[9];
    int cameraConfigured;
    NJS_POINT3 explosionPosition;
    int opaqueWordBeforeSpecialMotionIndex;
    int specialMotionIndex;
    int attackTimer;
    int attackInterval;
    int groundTimer;
} Boss;

typedef char GolemOwnerInt4[sizeof(int)==4?1:-1];
typedef char GolemOwnerUnsignedLong4[sizeof(unsigned long)==4?1:-1];
typedef char GolemOwnerFloat4[sizeof(float)==4?1:-1];
typedef char GolemOwnerPointer4[sizeof(Boss*)==4?1:-1];
typedef char GolemOwner252[sizeof(Boss)==0xFC?1:-1];

static_assert(offsetof(Boss, jointsActive) == 0x24);
static_assert(offsetof(Boss, nextCameraMode) == 0x28);
static_assert(offsetof(Boss, previousCameraMode) == 0x2C);
static_assert(offsetof(Boss, cameraTarget) == 0x30);
static_assert(offsetof(Boss, cameraYaw) == 0x3C);
static_assert(offsetof(Boss, springVelocity) == 0x70);
static_assert(offsetof(Boss, cameraOverride) == 0x54);
static_assert(offsetof(Boss, playerGroundHeight) == 0x9C);
static_assert(offsetof(Boss, cameraGroundHeight) == 0xA0);
static_assert(offsetof(Boss, cameraConfigured) == 0xD8);
static_assert(offsetof(Boss, mobileObjects) == 0xB4);

#endif
