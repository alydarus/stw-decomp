/* 800d163c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ListsFv */
//CPP
#include "match/ctx.h"

void operator delete(void *);    /* 0x80268d78 */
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
