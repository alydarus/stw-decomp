/* 800d163c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ListsFv */
//CPP
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* Free = 0x800746a8 */
struct ListA {
    void *data;
    int count;
    void Free();
    ~ListA() { Free(); }
};
/* Free = 0x8005dd68 */
struct ListB {
    void *data;
    int count;
    void Free();
    ~ListB() { Free(); }
};
struct Lists {
    ListA a;
    ListB b;
    ~Lists();
};
Lists::~Lists() {}
