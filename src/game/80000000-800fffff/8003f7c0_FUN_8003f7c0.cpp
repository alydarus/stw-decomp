/* 8003f7c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5OwnerFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* owns one block of memory */
struct Owner {
    int *p;
    ~Owner();
};
Owner::~Owner() {
    if (p) {
        delete[] p;
        p = 0;
    }
}
