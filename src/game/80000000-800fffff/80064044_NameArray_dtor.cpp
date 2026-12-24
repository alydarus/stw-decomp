/* 80064044 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9NameArrayFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct NameArray {
    int *p;
    int n;
    ~NameArray();
};
NameArray::~NameArray() {
    if (p) delete[] p;
    p = 0;
    n = 0;
}
