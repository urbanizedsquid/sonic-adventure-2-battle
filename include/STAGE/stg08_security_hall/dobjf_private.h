#ifndef STG08_DOBJF_PRIVATE_H
#define STG08_DOBJF_PRIVATE_H

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

typedef NJS_POINT3 Vec;

typedef struct {
    int x;
    int y;
    int z;
} Angles;

typedef struct {
    char prefix[24];
    Vec center;
    float radius;
} Model;

typedef struct Object Object;
struct Object {
    unsigned flags;
    Model *model;
    Vec position;
    Angles angles;
    Vec scale;
    Object *child;
    Object *next;
    float radius;
};

typedef struct {
    Object object;
    Vec center;
} Instance;

typedef struct {
    int shape;
    unsigned flags;
    char data[40];
} Collision;

typedef struct {
    char prefix[12];
    Collision *entries;
} CollisionLink;

typedef struct {
    unsigned char mode[4];
    short flags;
    unsigned short timer;
    Angles angles;
    Vec position;
    Vec scale;
    CollisionLink *collision;
} Work;

typedef struct Task Task;
typedef struct Entry Entry;

struct Entry {
    int flags;
    NJS_TEXLIST *textures;
    GJS_OBJECT *drawObject;
    Object *object;
    void *collision;
    int count;
    void (*display)(Task *);
    void (*exec)(Task *, Work *, Entry *);
    char tail[12];
};

typedef struct {
    Entry *entries;
    int count;
} Resource;

struct Task {
    char prefix[16];
    void (*exec)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    char middle[20];
    void *condition;
    Work *work;
    Resource *resource;
    void *unknown;
    Instance *instance;
};

size_assert(Entry, 0x2C);
size_assert(Instance, 0x44);

#endif
