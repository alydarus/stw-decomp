/* 8022a320 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14HittableObjectFv */
//CPP
/* Class table 8033aa88: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/hittable_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct HitEffect { virtual ~HitEffect(); };
HittableObject::~HittableObject() {
    if (effect) {
        delete effect;
        effect = 0;
    }
}
