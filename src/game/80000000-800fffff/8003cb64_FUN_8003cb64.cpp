/* 8003cb64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__3ObjFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
/* owned array: pointer and element count (same class as in 8003c974) */
template <class T> struct Array {
    T *p;
    int n;
    ~Array() {
        if (p) delete[] p;
        p = 0;
        n = 0;
    }
};
/* class of the object at 0x8034df78; its constructor is in 8003c974 */
struct Obj {
    int x0, x4, x8, xc;
    Array<int> x10;
    Array<u8> x18;
    ~Obj();
};
Obj::~Obj() {}
