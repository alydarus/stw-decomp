/* 800d163c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ListsFv */
//CPP
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* Free = 0x800746a8 */
struct PageArray {
    void *data;
    int count;
    void Free();
    ~PageArray() { Free(); }
};
/* Free = 0x8005dd68 */
struct EffectArray {
    void *data;
    int count;
    void Free();
    ~EffectArray() { Free(); }
};
struct Lists {
    PageArray a;
    EffectArray b;
    ~Lists();
};
Lists::~Lists() {}
