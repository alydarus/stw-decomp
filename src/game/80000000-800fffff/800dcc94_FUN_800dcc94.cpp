/* 800dcc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5TableFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct CollisionModel { int x0; ~CollisionModel(); };    /* destructor 8006c8bc */
struct Array {
    CollisionModel *p;
    int n;
    ~Array() {
        if (p) delete[] p;
        p = 0;
        n = 0;
    }
};
struct Table : Array { ~Table(); };
Table::~Table() {}
