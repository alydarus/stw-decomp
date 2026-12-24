/* 800640a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19StaticModelInstanceFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
/* vtables 0x80316cc4 (StaticModel, destructor 800641cc, named as in its source) and 0x80316cd0 (this class); constructor 80064100 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {
    char pc[0x48];    /* 0x54 bytes in all, see the array new 80063b68 */
    ~StaticModelInstance();
};
StaticModelInstance::~StaticModelInstance() {}
