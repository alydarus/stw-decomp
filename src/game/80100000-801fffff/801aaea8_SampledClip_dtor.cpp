/* 801aaea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11SampledClipFv */
//CPP
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);    /* frees memory */
inline void operator delete(void *p) { fn_80268d78(p); }
inline void operator delete[](void *p) { fn_80268d78(p); }
struct Sample { int x0; Sample(); };
struct SampledClip {
    char p0[0x40];
    Sample *item;
    ~SampledClip();
};
SampledClip::~SampledClip() {
    if (item) {
        delete[] item;
        item = 0;
    }
}
