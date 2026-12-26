/* 80171b94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Ent_CHARACTER_GROUPFv */
/* Class table 8032c214: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_CHARACTER;
struct SpawnPointArray {
    Ent_CHARACTER * *data;
    int count;
    void Free();    /* 0x80174508 */
    ~SpawnPointArray() { Free(); }
};
struct Ent_CHARACTER_GROUP : EntityInterface {    /* vtable 0x8032C214 */
    virtual ~Ent_CHARACTER_GROUP();
    SpawnPointArray points;

};
Ent_CHARACTER_GROUP::~Ent_CHARACTER_GROUP() { points.Free(); }
