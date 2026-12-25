/* 80171b94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Ent_CHARACTER_GROUPFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    u16 id, x6;
    void *x8, *xc;
    u16 activatorId;
    u8 x12;
};
struct Ent_CHARACTER;
struct SpawnPointArray {
    Ent_CHARACTER * *data;
    int count;
    void Free();    /* 0x80174508 */
    ~SpawnPointArray() { Free(); }
};
struct Ent_CHARACTER_GROUP : EntityInterface {    /* vtable 0x8032C214 */
    SpawnPointArray points;
    virtual ~Ent_CHARACTER_GROUP();
};
Ent_CHARACTER_GROUP::~Ent_CHARACTER_GROUP() { points.Free(); }
