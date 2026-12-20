/* 801aaea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7SamplesFv */
//CPP
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);    /* frees memory */
inline void operator delete(void *p) { fn_80268d78(p); }
inline void operator delete[](void *p) { fn_80268d78(p); }
struct Sample { int x0; Sample(); };
struct Samples {
    char p0[0x40];
    Sample *item;
    ~Samples();
};
Samples::~Samples() {
    if (item) {
        delete[] item;
        item = 0;
    }
}
