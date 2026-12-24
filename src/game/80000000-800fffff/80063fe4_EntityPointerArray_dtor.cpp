/* 80063fe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18EntityPointerArrayFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityPointerArray {
    int *p;
    int n;
    ~EntityPointerArray();
};
EntityPointerArray::~EntityPointerArray() {
    if (p) delete[] p;
    p = 0;
    n = 0;
}
